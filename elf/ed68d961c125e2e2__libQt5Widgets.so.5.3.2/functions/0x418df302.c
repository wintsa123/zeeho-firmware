// 功能：析构 QLabel 对象。
// 名称：~QLabel
// 地址：0x418df302
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::~QLabel() */

QLabel * __thiscall QLabel::~QLabel(QLabel *this)

{
  ~QLabel(this);
  operator_delete(this);
  return this;
}
