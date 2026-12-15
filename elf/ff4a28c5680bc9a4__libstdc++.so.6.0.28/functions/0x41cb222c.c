// 功能：析构 numpunct 对象。
// 名称：~numpunct
// 地址：0x41cb222c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<char>::~numpunct() */

numpunct<char> * __thiscall std::numpunct<char>::~numpunct(numpunct<char> *this)

{
  ~numpunct(this);
  operator_delete(this);
  return this;
}
