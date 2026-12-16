// 功能：通过过程链接表转发对 std::ctype::~ctype 的调用。
// 名称：~ctype
// 地址：0xe9efc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::ctype<wchar_t>::~ctype(ctype<wchar_t> *this)

{
  ~ctype(this);
  return;
}
