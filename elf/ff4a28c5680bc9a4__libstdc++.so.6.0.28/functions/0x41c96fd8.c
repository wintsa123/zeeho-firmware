// 功能：通过过程链接表转发对 std::moneypunct::~moneypunct 的调用。
// 名称：~moneypunct
// 地址：0x41c96fd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::moneypunct<char,false>::~moneypunct(moneypunct<char,false> *this)

{
  ~moneypunct(this);
  return;
}
