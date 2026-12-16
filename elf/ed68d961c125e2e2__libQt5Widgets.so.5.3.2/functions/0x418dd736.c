// 功能：析构 QFrame 对象。
// 名称：~QFrame
// 地址：0x418dd736
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::~QFrame() */

QFrame * __thiscall QFrame::~QFrame(QFrame *this)

{
  ~QFrame(this);
  operator_delete(this);
  return this;
}
