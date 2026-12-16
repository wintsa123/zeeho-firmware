// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002192e、QAbstractItemView::model、FUN_00021e9e、operator_new、FUN_000240d0，使用字符串 "28QAccessibleTableCornerButton"，并访问全局量 PTR_FUN_000242e0_1_00037b78，根据条件分支处理。
// 名称：FUN_00023ba0
// 地址：0x23ba0
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleInterface * FUN_00023ba0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QAccessibleInterface *pQVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  char cVar6;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (-1 < param_2) {
    FUN_0002192e();
    iVar1 = QAbstractItemView::model();
    if (iVar1 == 0) {
      return (QAccessibleInterface *)0x0;
    }
    FUN_0002192e(param_1);
    piVar2 = (int *)QAbstractItemView::model();
    local_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    local_28 = 0;
    uStack_24 = 0;
    iVar1 = (**(code **)(*piVar2 + 0x40))(piVar2,&local_30);
    if (iVar1 == 0) {
      return (QAccessibleInterface *)0x0;
    }
    iVar1 = FUN_00021e9e(param_1);
    if (iVar1 != 0) {
      FUN_0002192e(param_1);
      piVar2 = (int *)QAbstractItemView::model();
      local_30 = 0xffffffff;
      uStack_2c = 0xffffffff;
      local_28 = 0;
      uStack_24 = 0;
      iVar1 = (**(code **)(*piVar2 + 0x40))(piVar2,&local_30);
      if (param_2 < iVar1) {
        uVar3 = FUN_0002192e(param_1);
        pQVar4 = operator_new(0x14);
        *(undefined ***)pQVar4 = &PTR_FUN_000242e0_1_00037b78;
        FUN_000240d0(pQVar4 + 4,uVar3);
        *(int *)(pQVar4 + 0xc) = param_2;
        *(undefined4 *)(pQVar4 + 0x10) = 1;
        goto LAB_00023c34;
      }
      FUN_0002192e(param_1);
      piVar2 = (int *)QAbstractItemView::model();
      local_30 = 0xffffffff;
      uStack_2c = 0xffffffff;
      local_28 = 0;
      uStack_24 = 0;
      iVar1 = (**(code **)(*piVar2 + 0x40))(piVar2,&local_30);
      param_2 = param_2 - iVar1;
    }
    FUN_0002192e(param_1);
    cVar6 = '\0';
    piVar2 = (int *)QAbstractItemView::model();
    local_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    local_28 = 0;
    uStack_24 = 0;
    uVar3 = (**(code **)(*piVar2 + 0x40))(piVar2,&local_30);
    uVar3 = __aeabi_idiv(param_2,uVar3);
    FUN_0002192e(param_1);
    piVar2 = (int *)QAbstractItemView::model();
    local_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    local_28 = 0;
    uStack_24 = 0;
    uVar5 = (**(code **)(*piVar2 + 0x40))(piVar2,&local_30);
    __aeabi_idivmod(param_2,uVar5);
    FUN_00023682(&local_30,param_1,uVar3,extraout_r1);
    iVar1 = FUN_00024048(&local_30);
    if (iVar1 != 0) {
      uVar3 = FUN_0002192e(param_1);
      if (*(int *)(param_1 + 0x10) - 0x18U < 0xc) {
        cVar6 = "28QAccessibleTableCornerButton"[*(int *)(param_1 + 0x10) + 0x19];
      }
      pQVar4 = operator_new(0x28);
      FUN_00023ae8(pQVar4,uVar3,&local_30,cVar6);
LAB_00023c34:
      QAccessible::registerAccessibleInterface(pQVar4);
      return pQVar4;
    }
  }
  return (QAccessibleInterface *)0x0;
}
