// 功能：通过过程链接表转发对 std::string::_Rep::_M_destroy 的调用。
// 名称：_M_destroy
// 地址：0x1d080
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::string::_Rep::_M_destroy(allocator *param_1)

{
  _M_destroy(param_1);
  return;
}
