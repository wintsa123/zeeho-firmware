// 功能：析构 SDKListener 对象。
// 名称：~SDKListener
// 地址：0x26a90
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* SDKListener::~SDKListener() */

SDKListener * __thiscall SDKListener::~SDKListener(SDKListener *this)

{
  ~SDKListener(this);
  operator_delete(this);
  return this;
}
