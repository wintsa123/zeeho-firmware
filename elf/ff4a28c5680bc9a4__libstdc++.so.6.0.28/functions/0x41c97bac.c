// 功能：通过过程链接表转发对 std::numpunct::~numpunct 的调用。
// 名称：~numpunct
// 地址：0x41c97bac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::numpunct<char>::~numpunct(numpunct<char> *this)

{
  ~numpunct(this);
  return;
}
