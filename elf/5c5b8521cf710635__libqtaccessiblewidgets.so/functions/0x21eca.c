// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002192e、QAbstractScrollArea::viewport、QWidget::mapTo、QWidget::mapFromGlobal、FUN_00024048，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021eca
// 地址：0x21eca
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00021eca(int *param_1,int param_2,int param_3)

{
  QPoint *pQVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int local_38;
  int local_34;
  QPoint aQStack_30 [8];
  int local_28;
  int iStack_24;

  FUN_0002192e();
  pQVar1 = (QPoint *)QAbstractScrollArea::viewport();
  FUN_0002192e(param_1);
  local_28 = 0;
  iStack_24 = 0;
  QWidget::mapTo((QWidget *)&local_38,pQVar1);
  FUN_0002192e(param_1);
  local_28 = param_2 - local_38;
  iStack_24 = param_3 - local_34;
  QWidget::mapFromGlobal(aQStack_30);
  piVar2 = (int *)FUN_0002192e(param_1);
  (**(code **)(*piVar2 + 0xec))(&local_28,piVar2,aQStack_30);
  iVar3 = FUN_00024048(&local_28);
  if (iVar3 != 0) {
    pcVar5 = *(code **)(*param_1 + 0x7c);
    uVar4 = FUN_00024128(param_1,&local_28);
    (*pcVar5)(param_1,uVar4);
  }
  return;
}
