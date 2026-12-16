// 功能：析构 QActionGroup 对象。
// 名称：~QActionGroup
// 地址：0x4186e174
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionGroup::~QActionGroup() */

QActionGroup * __thiscall QActionGroup::~QActionGroup(QActionGroup *this)

{
  ~QActionGroup(this);
  operator_delete(this);
  return this;
}
