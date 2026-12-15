// 功能：析构 GraphicsRoundRect 对象。
// 名称：~GraphicsRoundRect
// 地址：0x5019c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* GraphicsRoundRect::~GraphicsRoundRect() */

GraphicsRoundRect * __thiscall GraphicsRoundRect::~GraphicsRoundRect(GraphicsRoundRect *this)

{
  ~GraphicsRoundRect(this);
  operator_delete(this);
  return this;
}
