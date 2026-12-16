// 功能：析构 OTAListener 对象。
// 名称：~OTAListener
// 地址：0x27dd8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* OTAListener::~OTAListener() */

OTAListener * __thiscall OTAListener::~OTAListener(OTAListener *this)

{
  ~OTAListener(this);
  operator_delete(this);
  return this;
}
