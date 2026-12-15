// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::setAttribute、operator_new、QAction::QAction、FUN_4186e10c、QWidget::style，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e8732
// 地址：0x418e8732
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e8732(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  QAction *this;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 uVar5;
  QObject *this_00;

  this_00 = *(QObject **)(param_1 + 4);
  QWidget::setAttribute(this_00,0x70,1,param_4,param_1,param_2);
  this = operator_new(8);
  QAction::QAction(this,this_00);
  iVar2 = *(int *)(this + 4);
  *(QAction **)(param_1 + 0x184) = this;
  *(QAction **)(param_1 + 0x188) = this;
  FUN_4186e10c(iVar2 + 0x78,this_00);
  piVar3 = (int *)QWidget::style((QWidget *)this_00);
  iVar2 = (**(code **)(*piVar3 + 0x78))(piVar3,0x14,0,this_00,0);
  QWidget::setAttribute(this_00,2,iVar2 != 0);
  piVar3 = (int *)QWidget::style((QWidget *)this_00);
  iVar2 = (**(code **)(*piVar3 + 0x78))(piVar3,0x1e,0,this_00,0);
  if (iVar2 != 0) {
    pbVar4 = operator_new(0xc);
    bVar1 = *pbVar4;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    pbVar4[8] = 0;
    pbVar4[9] = 0;
    pbVar4[10] = 0;
    pbVar4[0xb] = 0;
    *(byte **)(param_1 + 0x130) = pbVar4;
    *pbVar4 = bVar1 & 0xf0;
  }
  uVar5 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0xc))();
  FUN_418e8694(param_1,uVar5);
  return;
}
