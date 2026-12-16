// 功能：QDockWidget：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418d551e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::initStyleOption(QStyleOptionDockWidget*) const */

void __thiscall QDockWidget::initStyleOption(QDockWidget *this,QStyleOptionDockWidget *param_1)

{
  QStyleOptionDockWidget QVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  if (param_1 != (QStyleOptionDockWidget *)0x0) {
    iVar6 = *(int *)(this + 4);
    QWidget::layout((QWidget *)this);
    iVar2 = FUN_418d6be0();
    QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
    uVar3 = *(undefined4 *)(iVar2 + 0x1c);
    uVar4 = *(undefined4 *)(iVar2 + 0x20);
    uVar5 = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    QString::operator=((QString *)(param_1 + 0x30),(QString *)(iVar6 + 0x124));
    QVar1 = (QStyleOptionDockWidget)FUN_418d501c(this,1);
    param_1[0x34] = QVar1;
    QVar1 = (QStyleOptionDockWidget)FUN_418d501c(this,2);
    param_1[0x35] = QVar1;
    QVar1 = (QStyleOptionDockWidget)FUN_418d501c(this,4);
    param_1[0x36] = QVar1;
    QWidget::layout((QWidget *)this);
    iVar2 = FUN_418d6be0();
    if ((1 < *(int *)param_1) && (*(int *)(param_1 + 4) == 9)) {
      param_1[0x37] = *(QStyleOptionDockWidget *)(iVar2 + 0x10);
    }
  }
  return;
}
