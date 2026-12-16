// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QRect::contains、FUN_4191132c、FUN_41913442、FUN_418dc500、FUN_4191344c，操作全局量 LAB_4191225a、LAB_419121de，根据条件分支处理，包含循环遍历。
// 名称：FUN_41912168
// 地址：0x41912168
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41912168(undefined4 *param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  QPoint *pQVar3;
  int iVar4;
  undefined4 **ppuVar5;
  int iVar6;
  undefined4 *local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  puVar1 = (undefined4 *)QRect::contains((QPoint *)(param_2 + 4),SUB41(param_3,0));
  if (puVar1 == (undefined4 *)0x0) {
    iVar6 = FUN_4191132c(param_2,param_3);
    if ((-1 < iVar6) && (iVar6 < *param_4)) {
      *param_4 = iVar6;
      ppuVar5 = &local_38;
      local_38 = &QListData::shared_null;
      local_34 = FUN_41913442(param_2);
      FUN_418dc500(ppuVar5,&local_34);
      local_30 = puVar1;
      FUN_418dc500(ppuVar5,&local_30);
      puVar1 = local_38;
      local_38 = &QListData::shared_null;
      *param_1 = puVar1;
      goto LAB_4191225a;
    }
  }
  else {
    if (*(int *)(param_2 + 0x14) == 1) {
      iVar6 = *param_3 - *(int *)(param_2 + 4);
    }
    else {
      iVar6 = param_3[1] - *(int *)(param_2 + 8);
    }
    local_38 = (undefined4 *)0x0;
    while (iVar2 = FUN_41913442(param_2), (int)local_38 < iVar2) {
      pQVar3 = (QPoint *)FUN_4191344c(param_2);
      iVar2 = FUN_419114e0();
      if ((iVar2 == 0) && (iVar2 = QRect::contains(pQVar3,SUB41(param_3,0)), iVar2 != 0)) {
        local_34 = 0;
        goto LAB_419121de;
      }
      local_38 = (undefined4 *)((int)local_38 + 1);
    }
  }
  *param_1 = &QListData::shared_null;
  return param_1;
LAB_419121de:
  iVar2 = FUN_4191342a(pQVar3 + 0x14);
  if (iVar2 <= local_34) goto LAB_41912236;
  iVar2 = FUN_41913434(pQVar3 + 0x14);
  iVar4 = FUN_41911276();
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_2 + 0x14);
    FUN_419112ae(&local_30,iVar2);
    if (iVar4 == 1) {
      puVar1 = local_30;
    }
    else {
      puVar1 = local_2c;
    }
    if ((int)*(undefined4 **)(iVar2 + 8) <= (int)puVar1) {
      puVar1 = *(undefined4 **)(iVar2 + 8);
    }
    if (iVar6 <= (int)puVar1 + *(int *)(iVar2 + 4)) {
      if (*(int *)(iVar2 + 4) + (int)puVar1 / 2 < iVar6) {
        local_34 = local_34 + 1;
      }
      goto LAB_41912236;
    }
  }
  local_34 = local_34 + 1;
  goto LAB_419121de;
LAB_41912236:
  ppuVar5 = &local_30;
  local_30 = &QListData::shared_null;
  FUN_418dc500(ppuVar5,&local_38);
  FUN_418dc500(ppuVar5,&local_34);
  puVar1 = local_30;
  *param_4 = 0;
  local_30 = &QListData::shared_null;
  *param_1 = puVar1;
LAB_4191225a:
  FUN_4189290c(ppuVar5);
  return param_1;
}
