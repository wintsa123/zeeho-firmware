// 功能：实现 operator>>：处理相关业务逻辑；调用 std::wistream::TEMPNAMEPLACEHOLDERVALUE、_M_extract<bool>。
// 名称：operator>>
// 地址：0x268a78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::TEMPNAMEPLACEHOLDERVALUE(bool&) */

void __thiscall std::wistream::operator>>(wistream *this,bool *param_1)

{
  _M_extract<bool>(this,param_1);
  return;
}
