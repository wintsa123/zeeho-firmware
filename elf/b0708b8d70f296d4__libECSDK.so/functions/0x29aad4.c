// 功能：将调用转交给 fileno。
// 名称：fd
// 地址：0x29aad4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::fd() */

void __thiscall std::__basic_file<char>::fd(__basic_file<char> *this)

{
  fileno(*(FILE **)this);
  return;
}
