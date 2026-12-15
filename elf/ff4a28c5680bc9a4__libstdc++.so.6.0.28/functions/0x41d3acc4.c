// 功能：实现 operator<<：处理相关业务逻辑；调用 std::wostream::TEMPNAMEPLACEHOLDERVALUE、decltype，使用字符串 "nullptr"，并访问全局量 LAB_41c98980。
// 名称：operator<<
// 地址：0x41d3acc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(decltype(nullptr)) */

void __thiscall std::wostream::operator<<(wostream *this,_func_decltype_nullptr *param_1)

{
  (*(code *)&LAB_41c98980)(this,"nullptr");
  return;
}
