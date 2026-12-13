// 功能：ActivityProperty：设置 UiObj。
// 名称：setUiObj
// 地址：0x41fa28fa
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityProperty::setUiObj(QWidget*) */

void __thiscall spappframework::ActivityProperty::setUiObj(ActivityProperty *this,QWidget *param_1)

{
  *(QWidget **)(this + 0x24) = param_1;
  return;
}
