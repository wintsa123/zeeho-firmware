// 功能：QToolButton：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41904eb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::mousePressEvent(QMouseEvent*) */

void __thiscall QToolButton::mousePressEvent(QToolButton *this,QMouseEvent *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_9c;
  undefined4 uStack_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  QStyleOptionToolButton aQStack_84 [100];

  iVar4 = *(int *)(this + 4);
  QStyleOptionToolButton::QStyleOptionToolButton(aQStack_84);
  initStyleOption(this,aQStack_84);
  if ((*(int *)(param_1 + 0x2c) == 1) && (*(int *)(iVar4 + 0x160) == 1)) {
    piVar1 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar1 + 0x6c))((QPoint *)&local_94,piVar1,4,aQStack_84,2,this);
    if (local_94 <= local_8c) {
      if (local_90 <= local_88) {
        uVar2 = FUN_4187385a(*(undefined4 *)(param_1 + 0x14));
        uStack_98 = FUN_4187385a(*(undefined4 *)(param_1 + 0x18));
        local_9c = uVar2;
        iVar3 = QRect::contains((QPoint *)&local_94,SUB41(&local_9c,0));
        if (iVar3 != 0) {
          *(byte *)(iVar4 + 0x164) = *(byte *)(iVar4 + 0x164) & 0xfc | 1;
          showMenu(this);
          goto LAB_41904f44;
        }
      }
    }
  }
  *(byte *)(iVar4 + 0x164) = *(byte *)(iVar4 + 0x164) & 0xfc | 2;
  QAbstractButton::mousePressEvent((QMouseEvent *)this);
LAB_41904f44:
  FUN_418a7ec0(aQStack_84);
  return;
}
