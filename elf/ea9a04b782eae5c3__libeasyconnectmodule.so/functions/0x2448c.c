// 功能：通过过程链接表转发对 SDKListener::~SDKListener 的调用。
// 名称：~SDKListener
// 地址：0x2448c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void __thiscall SDKListener::~SDKListener(SDKListener *this)

{
  ~SDKListener(this);
  return;
}
