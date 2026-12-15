// 功能：QWidgetTextControl：设置 TextInteractionFlags。
// 名称：setTextInteractionFlags
// 地址：0x4190a454
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setTextInteractionFlags(QFlags<Qt::TextInteractionFlag>) */

void __thiscall QWidgetTextControl::setTextInteractionFlags(QWidgetTextControl *this,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (param_2 != *(uint *)(iVar1 + 0x5c)) {
    *(uint *)(iVar1 + 0x5c) = param_2;
    if (*(char *)(iVar1 + 0xb0) != '\0') {
      FUN_4190a418(iVar1,(param_2 & 0x1f) >> 4);
      return;
    }
  }
  return;
}
