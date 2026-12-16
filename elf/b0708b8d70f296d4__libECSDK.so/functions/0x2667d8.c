// 功能：实现 operator>>：处理相关业务逻辑；调用 std::istream::TEMPNAMEPLACEHOLDERVALUE、_M_extract<long>。
// 名称：operator>>
// 地址：0x2667d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::TEMPNAMEPLACEHOLDERVALUE(long&) */

void __thiscall std::istream::operator>>(istream *this,long *param_1)

{
  _M_extract<long>(this,param_1);
  return;
}
