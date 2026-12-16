// 功能：析构 QWidgetAction 对象。
// 名称：~QWidgetAction
// 地址：0x4188b628
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetAction::~QWidgetAction() */

QWidgetAction * __thiscall QWidgetAction::~QWidgetAction(QWidgetAction *this)

{
  ~QWidgetAction(this);
  operator_delete(this);
  return this;
}
