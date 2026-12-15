// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc284、FUN_418dc276、FUN_418d7166、FUN_418dc2e8、FUN_418dc4dc，操作全局量 LAB_418d9244，根据条件分支处理，包含循环遍历。
// 名称：FUN_418d91b0
// 地址：0x418d91b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418d91b0(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 **ppuVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  int local_40;
  undefined4 *local_3c;
  undefined4 *local_38 [5];

  if (*(char *)(param_2 + 10) == '\0') {
    puVar5 = param_2 + 9;
    local_40 = 0;
    puVar3 = param_2;
    if (param_2[3] == 1) {
      iVar6 = *param_3;
    }
    else {
      iVar6 = param_3[1];
    }
    while (iVar1 = FUN_418dc284(puVar5,puVar3), local_40 < iVar1) {
      iVar1 = FUN_418dc276(puVar5);
      uVar7 = FUN_418d7166();
      puVar3 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
      if (((int)uVar7 == 0) &&
         (puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) << 0x1f), -1 < (int)puVar3)) {
        if ((iVar6 < *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x10)) && (*(int *)(iVar1 + 4) != 0))
        {
          ppuVar4 = local_38;
          FUN_418d91b0(ppuVar4,*(int *)(iVar1 + 4),param_3);
          iVar6 = FUN_418dc2e8(ppuVar4);
          if (iVar6 == 0) {
            FUN_418dc4dc(ppuVar4,&local_40);
            puVar3 = local_38[0];
            local_38[0] = &QListData::shared_null;
            *param_1 = puVar3;
          }
          else {
            *param_1 = &QListData::shared_null;
          }
LAB_418d9244:
          FUN_4189290c(ppuVar4);
          return param_1;
        }
        puVar3 = (undefined4 *)FUN_418d73c8(param_2,local_40);
        if (puVar3 != (undefined4 *)0xffffffff) {
          uVar7 = FUN_418dc276(puVar5);
          puVar3 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
          if (-1 < *(int *)((int)uVar7 + 0x14) << 0x1f) {
            FUN_418d7234((QPoint *)local_38,param_2,local_40);
            iVar2 = FUN_418d6bc2((QPoint *)local_38);
            if ((iVar2 == 0) && (*(int *)*param_2 == 1)) {
              FUN_418a77c0((QPoint *)local_38,0xfffffffe,0xfffffffe,2,2);
            }
            uVar7 = QRect::contains((QPoint *)local_38,SUB41(param_3,0));
            puVar3 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
            if ((int)uVar7 != 0) {
              uVar7 = FUN_418d9180(iVar1,param_2[3]);
              puVar3 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
              if ((int)uVar7 == 0) {
                ppuVar4 = &local_3c;
                local_3c = &QListData::shared_null;
                FUN_418dc500(ppuVar4,&local_40);
                FUN_41892a76(param_1,ppuVar4);
                goto LAB_418d9244;
              }
            }
          }
        }
      }
      local_40 = local_40 + 1;
    }
  }
  *param_1 = &QListData::shared_null;
  return param_1;
}
