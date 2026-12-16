// 功能：将调用转交给 clear。
// 名称：setstate
// 地址：0x41cea900
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::setstate(std::_Ios_Iostate) */

void __thiscall std::ios::setstate(ios *this,uint param_2)

{
  clear(this,param_2 | *(uint *)(this + 0x14));
  return;
}
