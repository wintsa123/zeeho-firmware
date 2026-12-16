// 功能：通过过程链接表转发对 std::pair::~pair 的调用。
// 名称：~pair
// 地址：0xe7030
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::__cxx11::string,CarbitECSDK::AEvent::Item>::~pair
          (pair<std::__cxx11::string,CarbitECSDK::AEvent::Item> *this)

{
  ~pair(this);
  return;
}
