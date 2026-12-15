// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr
// 地址：0x305bb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::shared_ptr
               (_func_decltype_nullptr *param_1)

{
  shared_ptr(param_1);
  return;
}
