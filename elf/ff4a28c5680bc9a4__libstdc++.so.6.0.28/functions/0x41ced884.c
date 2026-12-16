// 功能：实现 operator>>：处理相关业务逻辑；调用 std::istream::TEMPNAMEPLACEHOLDERVALUE、_M_extract<unsigned_short>。
// 名称：operator>>
// 地址：0x41ced884
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::TEMPNAMEPLACEHOLDERVALUE(unsigned short&) */

void __thiscall std::istream::operator>>(istream *this,ushort *param_1)

{
  _M_extract<unsigned_short>(this,param_1);
  return;
}
