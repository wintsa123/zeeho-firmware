// 功能：通过过程链接表转发对 std::ostream::_M_insert 的调用。
// 名称：_M_insert<unsigned_long_long>
// 地址：0x2b8cc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ostream * std::ostream::_M_insert<unsigned_long_long>(ulonglong param_1)

{
  ostream *poVar1;

  poVar1 = _M_insert<unsigned_long_long>(param_1);
  return poVar1;
}
