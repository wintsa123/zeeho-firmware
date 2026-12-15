// 功能：实现 _M_is_ecma：检查条件或比较数据并返回判断结果；调用 std::__detail::_ScannerBase::_M_is_ecma，返回处理结果。
// 名称：_M_is_ecma
// 地址：0x22e51e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_ScannerBase::_M_is_ecma() const */

bool __thiscall std::__detail::_ScannerBase::_M_is_ecma(_ScannerBase *this)

{
  int iVar1;

  iVar1 = regex_constants::operator&(*(undefined4 *)(this + 0x80),0x10);
  return iVar1 != 0;
}
