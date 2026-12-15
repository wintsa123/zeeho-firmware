// 功能：调用 QDockWidget::topLevelChanged 处理状态变化。
// 名称：FUN_418d5a1a
// 地址：0x418d5a1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d5a1a(int param_1,uint param_2,int param_3,QRect *param_4)

{
  int iVar1;
  int iVar2;
  QDockWidgetLayout *this;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  QWidget *this_00;
  uint uVar6;

  this_00 = *(QWidget **)(param_1 + 4);
  if ((param_2 == 0) && (*(int *)(param_1 + 8) != 0)) {
    FUN_418d6c74(*(undefined4 *)(*(int *)(this_00 + 4) + 8));
    iVar1 = FUN_418e3884();
    if ((iVar1 != 0) && (iVar1 = FUN_418e5e3c(iVar1,this_00), iVar1 == 0)) {
      return;
    }
  }
  uVar5 = *(uint *)(*(int *)(this_00 + 0x14) + 8);
  iVar1 = FUN_418739be(this_00,0x10);
  iVar2 = FUN_418739be(this_00,0xf);
  if (iVar2 != 0) {
    QWidget::hide(this_00);
  }
  if (param_2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0xb;
  }
  this = (QDockWidgetLayout *)FUN_418d6be0(*(undefined4 *)(param_1 + 0x50));
  uVar3 = QDockWidgetLayout::nativeWindowDeco(this,SUB41(param_2,0));
  if (uVar3 == 0) {
    uVar6 = uVar6 | 0x800;
  }
  else {
    if (*(int *)(param_1 + 0x104) << 0x1f < 0) {
      uVar6 = uVar6 | 0xa000000;
    }
    else {
      uVar6 = uVar6 | 0x2000000;
    }
    uVar6 = uVar6 | 0x1000;
  }
  if (param_3 != 0) {
    uVar6 = uVar6 | 0x400;
  }
  QWidget::setWindowFlags(this_00,uVar6);
  iVar2 = FUN_418d6bc2(param_4);
  if (iVar2 == 0) {
    QWidget::setGeometry(this_00,param_4);
  }
  FUN_418d55a0(param_1);
  if (iVar1 == 0) {
    QWidget::show(this_00);
  }
  if ((((uVar5 & 1) != param_2) && (QDockWidget::topLevelChanged(SUB41(this_00,0)), param_2 == 0))
     && (*(int *)(param_1 + 8) != 0)) {
    FUN_418d6c74(*(undefined4 *)(*(int *)(this_00 + 4) + 8));
    iVar1 = FUN_418e3884();
    if (iVar1 != 0) {
      uVar4 = FUN_418e5e3c(iVar1,this_00);
      QDockWidget::dockLocationChanged((QDockWidget *)this_00,uVar4);
    }
  }
  if (param_3 == 0) {
    uVar5 = 0;
    if (param_2 != 0) {
      uVar5 = (uVar3 ^ 1) & 0xff;
    }
  }
  else {
    uVar5 = 0;
  }
  QWidgetResizeHandler::setActive(*(QWidgetResizeHandler **)(param_1 + 0x10c),2,uVar5);
  return;
}
