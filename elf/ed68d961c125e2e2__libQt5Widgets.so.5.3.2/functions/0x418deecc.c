// 功能：QLabel：设置 TextInteractionFlags。
// 名称：setTextInteractionFlags
// 地址：0x418deecc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setTextInteractionFlags(QFlags<Qt::TextInteractionFlag>) */

void __thiscall QLabel::setTextInteractionFlags(QLabel *this,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  if (param_2 != *(uint *)(iVar3 + 0x16c)) {
    *(uint *)(iVar3 + 0x16c) = param_2;
    if ((int)(param_2 << 0x1c) < 0) {
      uVar2 = 0xb;
    }
    else {
      uVar2 = 0;
      if ((param_2 & 3) != 0) {
        uVar2 = 2;
      }
    }
    QWidget::setFocusPolicy((QWidget *)this,uVar2);
    iVar1 = FUN_418e0518(iVar3);
    if (iVar1 == 0) {
      if (*(int **)(iVar3 + 0x164) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x164) + 0x10))();
      }
      *(undefined4 *)(iVar3 + 0x164) = 0;
    }
    else {
      FUN_418dedc8(iVar3);
    }
    if (*(QWidgetTextControl **)(iVar3 + 0x164) != (QWidgetTextControl *)0x0) {
      QWidgetTextControl::setTextInteractionFlags
                (*(QWidgetTextControl **)(iVar3 + 0x164),*(undefined4 *)(iVar3 + 0x16c));
      return;
    }
  }
  return;
}
