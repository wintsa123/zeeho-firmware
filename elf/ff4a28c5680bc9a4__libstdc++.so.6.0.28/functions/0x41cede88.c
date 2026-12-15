// 功能：实现 operator>>：处理相关业务逻辑；调用 std::istream::TEMPNAMEPLACEHOLDERVALUE、_M_extract<float>。
// 名称：operator>>
// 地址：0x41cede88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::TEMPNAMEPLACEHOLDERVALUE(float&) */

void __thiscall std::istream::operator>>(istream *this,float *param_1)

{
  _M_extract<float>(this,param_1);
  return;
}
