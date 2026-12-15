// 功能：析构 QSplitter 对象。
// 名称：~QSplitter
// 地址：0x418f554e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::~QSplitter() */

QSplitter * __thiscall QSplitter::~QSplitter(QSplitter *this)

{
  ~QSplitter(this);
  operator_delete(this);
  return this;
}
