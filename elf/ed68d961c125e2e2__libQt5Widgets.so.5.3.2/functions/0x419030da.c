// 功能：析构 QToolBox 对象。
// 名称：~QToolBox
// 地址：0x419030da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::~QToolBox() */

QToolBox * __thiscall QToolBox::~QToolBox(QToolBox *this)

{
  ~QToolBox(this);
  operator_delete(this);
  return this;
}
