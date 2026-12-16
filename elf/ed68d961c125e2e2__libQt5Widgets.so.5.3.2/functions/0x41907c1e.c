// 功能：析构 QFocusFrame 对象。
// 名称：~QFocusFrame
// 地址：0x41907c1e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFocusFrame::~QFocusFrame() */

QFocusFrame * __thiscall QFocusFrame::~QFocusFrame(QFocusFrame *this)

{
  ~QFocusFrame(this);
  operator_delete(this);
  return this;
}
