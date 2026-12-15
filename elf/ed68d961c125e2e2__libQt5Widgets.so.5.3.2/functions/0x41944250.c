// 功能：QItemDelegate：绘制 Check。
// 名称：drawCheck
// 地址：0x41944250
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::drawCheck(QPainter*, QStyleOptionViewItem const&, QRect const&, Qt::CheckState)
   const */

void __thiscall
QItemDelegate::drawCheck
          (undefined4 param_1_00,undefined4 param_1,int param_2,undefined4 *param_3,int param_5)

{
  int iVar1;
  int *piVar2;
  QWidget *this;
  undefined1 auStack_9c [8];
  uint local_94;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;

  iVar1 = FUN_4188a94c(param_3);
  if (iVar1 != 0) {
    FUN_418a7b48(auStack_9c,param_2);
    local_8c = *param_3;
    uStack_88 = param_3[1];
    uStack_84 = param_3[2];
    uStack_80 = param_3[3];
    local_94 = local_94 & 0xfffffeff;
    if (param_5 == 1) {
      local_94 = local_94 | 0x10;
    }
    else if (param_5 == 2) {
      local_94 = local_94 | 0x20;
    }
    else if (param_5 == 0) {
      local_94 = local_94 | 8;
    }
    this = *(QWidget **)(param_2 + 0x5c);
    if (this == (QWidget *)0x0) {
      piVar2 = (int *)QApplication::style();
    }
    else {
      piVar2 = (int *)QWidget::style(this);
    }
    (**(code **)(*piVar2 + 0x58))(piVar2,0x19,auStack_9c,param_1,this);
    FUN_418a7cdc(auStack_9c);
  }
  return;
}
