#pragma once

#include <string>

#include <boost/asio/ssl/context.hpp>

#include <boost/beast/core.hpp>

#include "task_group.hpp"

namespace asio = boost::asio;
namespace ssl = boost::asio::ssl;

using executor_type = asio::strand<asio::io_context::executor_type>;

asio::awaitable<void, executor_type>
listen(
  task_group&,
  ssl::context&,
  asio::ip::tcp::endpoint,
  const std::string& sContentDirectory
);