// 功能：通过过程链接表转发对 std::call_once 的调用。
// 名称：call_once<std::function<void()>const&>
// 地址：0x300624
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::call_once<std::function<void()>const&>(once_flag *param_1,function *param_2)

{
  call_once<std::function<void()>const&>(param_1,param_2);
  return;
}
