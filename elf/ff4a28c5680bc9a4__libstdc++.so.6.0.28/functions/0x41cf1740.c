// 功能：构造 numpunct 对象。
// 名称：numpunct
// 地址：0x41cf1740
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<char>::numpunct(unsigned int) */

numpunct<char> * __thiscall std::numpunct<char>::numpunct(numpunct<char> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__numpunct_41d66010;
  _M_initialize_numpunct((__locale_struct *)this);
  return this;
}
