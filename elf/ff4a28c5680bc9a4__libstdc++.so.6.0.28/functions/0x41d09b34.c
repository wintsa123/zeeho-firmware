// 功能：string：调整元素数量。
// 名称：resize
// 地址：0x41d09b34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::resize(unsigned int) */

void __thiscall std::__cxx11::string::resize(string *this,uint param_1)

{
  resize(this,param_1,'\0');
  return;
}
