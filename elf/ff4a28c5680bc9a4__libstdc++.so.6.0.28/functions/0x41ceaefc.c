// 功能：将调用转交给 clear。
// 名称：setstate
// 地址：0x41ceaefc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::setstate(std::_Ios_Iostate) */

void __thiscall std::wios::setstate(wios *this,uint param_2)

{
  clear(this,param_2 | *(uint *)(this + 0x14));
  return;
}
