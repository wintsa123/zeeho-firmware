// 功能：析构 GraphicsText 对象。
// 名称：~GraphicsText
// 地址：0x4ff2e
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* GraphicsText::~GraphicsText() */

GraphicsText * __thiscall GraphicsText::~GraphicsText(GraphicsText *this)

{
  ~GraphicsText(this);
  operator_delete(this);
  return this;
}
