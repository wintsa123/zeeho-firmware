// 功能：通过过程链接表转发对 std::numpunct::~numpunct 的调用。
// 名称：~numpunct
// 地址：0xe83e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::numpunct<wchar_t>::~numpunct(numpunct<wchar_t> *this)

{
  ~numpunct(this);
  return;
}
