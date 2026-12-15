// 功能：通过过程链接表转发对 std::istream::_M_extract 的调用。
// 名称：_M_extract<unsigned_long_long>
// 地址：0xdeea0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

istream * __thiscall std::istream::_M_extract<unsigned_long_long>(istream *this,ulonglong *param_1)

{
  istream *piVar1;

  piVar1 = _M_extract<unsigned_long_long>(this,param_1);
  return piVar1;
}
