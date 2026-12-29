
#pragma once

#include <ou/anomalon/task_group.hpp>

namespace asio = boost::asio;

using executor_type = asio::strand<asio::io_context::executor_type>;

asio::awaitable<void, executor_type>
handle_signals( task_group& task_group );
