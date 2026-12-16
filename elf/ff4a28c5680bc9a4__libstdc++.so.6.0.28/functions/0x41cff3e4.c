// 功能：实现 operator<<：处理相关业务逻辑；调用 std::ostream::TEMPNAMEPLACEHOLDERVALUE、_M_insert<void_const*>。
// 名称：operator<<
// 地址：0x41cff3e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(void const*) */

void __thiscall std::ostream::operator<<(ostream *this,void *param_1)

{
  _M_insert<void_const*>(this,param_1);
  return;
}
