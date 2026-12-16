// 功能：通过过程链接表转发对 std::moneypunct::~moneypunct 的调用。
// 名称：~moneypunct
// 地址：0xde5f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::moneypunct<char,true>::~moneypunct(moneypunct<char,true> *this)

{
  ~moneypunct(this);
  return;
}
