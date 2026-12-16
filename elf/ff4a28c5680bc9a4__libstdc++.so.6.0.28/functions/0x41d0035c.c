// 功能：实现 operator<<：处理相关业务逻辑；调用 std::wostream::TEMPNAMEPLACEHOLDERVALUE、_M_insert<unsigned_long>。
// 名称：operator<<
// 地址：0x41d0035c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(unsigned short) */

void __thiscall std::wostream::operator<<(wostream *this,ushort param_1)

{
  _M_insert<unsigned_long>(this,(uint)param_1);
  return;
}
