// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4193505c、FUN_4192fdf4、FUN_418cd85a、QItemSelection::select、FUN_418cdba8，操作全局量 LAB_41930f64、LAB_41930fbe，根据条件分支处理，包含循环遍历。
// 名称：FUN_41930efc
// 地址：0x41930efc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QModelIndex * FUN_41930efc(QModelIndex *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  QModelIndex *pQVar3;
  int *piVar4;
  int iVar5;
  int local_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  pQVar3 = (QModelIndex *)&local_48;
  *(undefined4 **)param_1 = &QListData::shared_null;
  local_48 = -1;
  uStack_44 = 0xffffffff;
  uStack_40 = 0;
  uStack_3c = 0;
  local_38 = -1;
  uStack_34 = 0xffffffff;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_4193505c(&local_4c,param_2,param_3,1);
  iVar5 = local_4c + *(int *)(local_4c + 0xc) + 0x10;
  while( true ) {
    piVar4 = (int *)(iVar5 + -0x10);
    piVar1 = (int *)FUN_4192fdf4(local_4c);
    iVar2 = FUN_418cd85a(pQVar3);
    if (piVar1 == piVar4) break;
    if ((iVar2 == 0) && (iVar2 = FUN_418cd85a((QModelIndex *)&local_38), iVar2 == 0)) {
LAB_41930f64:
      local_48 = *piVar4;
      uStack_44 = *(undefined4 *)(iVar5 + -0xc);
      uStack_40 = *(undefined4 *)(iVar5 + -8);
      uStack_3c = *(undefined4 *)(iVar5 + -4);
      local_38 = local_48;
      uStack_34 = uStack_44;
      uStack_30 = uStack_40;
      uStack_2c = uStack_3c;
    }
    else if (local_48 + -1 == *(int *)(iVar5 + -0x10)) {
      local_48 = *piVar4;
      uStack_44 = *(undefined4 *)(iVar5 + -0xc);
      uStack_40 = *(undefined4 *)(iVar5 + -8);
      uStack_3c = *(undefined4 *)(iVar5 + -4);
    }
    else {
      if (local_38 + 1 != *(int *)(iVar5 + -0x10)) {
        QItemSelection::select(param_1,pQVar3);
        goto LAB_41930f64;
      }
      local_38 = *piVar4;
      uStack_34 = *(undefined4 *)(iVar5 + -0xc);
      uStack_30 = *(undefined4 *)(iVar5 + -8);
      uStack_2c = *(undefined4 *)(iVar5 + -4);
    }
    iVar5 = iVar5 + 0x10;
  }
  iVar5 = FUN_418cd85a((QModelIndex *)&local_38);
  if (iVar2 == 0) {
    if (iVar5 == 0) goto LAB_41930fbe;
    pQVar3 = (QModelIndex *)&local_38;
  }
  else if (iVar5 == 0) {
  }
  QItemSelection::select(param_1,pQVar3);
LAB_41930fbe:
  FUN_418cdba8(&local_4c);
  return param_1;
}
