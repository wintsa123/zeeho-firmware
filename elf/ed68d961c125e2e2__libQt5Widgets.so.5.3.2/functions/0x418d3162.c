// 功能：析构 QDial 对象。
// 名称：~QDial
// 地址：0x418d3162
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::~QDial() */

QDial * __thiscall QDial::~QDial(QDial *this)

{
  ~QDial(this);
  operator_delete(this);
  return this;
}
