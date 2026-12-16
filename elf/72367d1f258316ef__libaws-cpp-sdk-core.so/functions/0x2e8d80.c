// 功能：通过过程链接表转发对 std::random_device::_M_init 的调用。
// 名称：_M_init
// 地址：0x2e8d80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::random_device::_M_init(string *param_1)

{
  _M_init(param_1);
  return;
}
