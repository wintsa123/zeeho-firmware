// 功能：析构 QTextFrame 对象。
// 名称：~QTextFrame
// 地址：0x41b261b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::~QTextFrame() */

QTextFrame * __thiscall QTextFrame::~QTextFrame(QTextFrame *this)

{
  ~QTextFrame(this);
  operator_delete(this);
  return this;
}
