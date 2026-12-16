// 功能：实现 operator<<：处理相关业务逻辑；调用 std::ostream::TEMPNAMEPLACEHOLDERVALUE、_M_insert<long_long>。
// 名称：operator<<
// 地址：0x41cfeea4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(long long) */

void __thiscall std::ostream::operator<<(ostream *this,longlong param_1)

{
  undefined4 in_r1;

  _M_insert<long_long>(CONCAT44(in_r1,this));
  return;
}
