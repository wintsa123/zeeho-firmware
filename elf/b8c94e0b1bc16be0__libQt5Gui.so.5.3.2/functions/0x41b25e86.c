// 功能：析构 QTextFrameLayoutData 对象。
// 名称：~QTextFrameLayoutData
// 地址：0x41b25e86
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrameLayoutData::~QTextFrameLayoutData() */

QTextFrameLayoutData * __thiscall
QTextFrameLayoutData::~QTextFrameLayoutData(QTextFrameLayoutData *this)

{
  ~QTextFrameLayoutData(this);
  operator_delete(this);
  return this;
}
