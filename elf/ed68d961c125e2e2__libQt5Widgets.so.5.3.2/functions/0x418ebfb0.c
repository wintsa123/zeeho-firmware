// 功能：QMenu：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418ebfb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::mousePressEvent(QMouseEvent*) */

void __thiscall QMenu::mousePressEvent(QMenu *this,QMouseEvent *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int local_48;
  int local_44;
  undefined1 auStack_40 [8];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar4 = *(int *)(this + 4);
  if ((-1 < (int)((uint)*(byte *)(iVar4 + 0x120) << 0x1e)) &&
     (local_38 = FUN_418ebc8a(iVar4), local_38 == 0)) {
    iVar3 = *(int *)(this + 0x14);
    local_30 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
    local_2c = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
    local_34 = local_38;
    FUN_4187399e(auStack_40,param_1 + 0x14);
    bVar2 = SUB41(auStack_40,0);
    iVar3 = QRect::contains((QPoint *)&local_38,bVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_4186e0fe(iVar4 + 0x1a0);
      uVar1 = 0;
      if (iVar3 != 0) {
        QWidget::mapToGlobal((QPoint *)&local_48);
        iVar3 = FUN_4186e0fe(iVar4 + 0x1a0);
        iVar3 = *(int *)(iVar3 + 0x14);
        local_38 = local_48;
        local_30 = local_48 + (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10));
        local_34 = local_44;
        local_2c = local_44 + (*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14));
        FUN_4187399e(auStack_40,param_1 + 0x24);
        uVar5 = QRect::contains((QPoint *)&local_38,bVar2);
        uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if ((int)uVar5 != 0) {
          QWidget::setAttribute(this,0x36,1);
          uVar1 = extraout_r1;
        }
      }
      if (*(int *)(iVar4 + 0x134) != 0) {
        FUN_4186e10c(iVar4 + 0x138,0);
        uVar1 = extraout_r1_00;
      }
      FUN_418ea7d0(iVar4,uVar1);
    }
    else {
      DAT_41a3a628 = this;
      FUN_4187399e((QPoint *)&local_38,param_1 + 0x14);
      uVar1 = FUN_418e7fb4(iVar4,local_38,local_34);
      FUN_418ea630(iVar4,uVar1,0x14,1,0);
      QWidget::update((QWidget *)this);
    }
  }
  return;
}
