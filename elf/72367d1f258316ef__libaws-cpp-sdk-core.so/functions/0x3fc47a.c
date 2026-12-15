// 功能：future_error 异常的析构 thunk：exception_ptr 销毁时调用 future_error::~future_error。
// 名称：__dest_thunk<std::future_error>
// 地址：0x3fc47a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::__exception_ptr::__dest_thunk<std::future_error>(void*) */

void std::__exception_ptr::__dest_thunk<std::future_error>(void *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
