// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4191c288、FUN_4191c044、FUN_4191ccc8、FUN_41920770、FUN_4191ff00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4191e8d4
// 地址：0x4191e8d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191e8d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *local_44;
  int local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int iStack_34;

  iVar1 = FUN_4191c288(param_1,param_3);
  if (*(int *)(*(int *)(iVar1 + 8) + 0xc) != 0) {
    piVar7 = *(int **)(param_1 + 4);
    iVar5 = 0;
    local_40 = 0;
    local_44 = &QListData::shared_null;
    local_40 = FUN_4191c044();
    while( true ) {
      if (local_40 == *(int *)(iVar1 + 8)) break;
      iVar2 = FUN_4191ccc8(param_1,*(undefined4 *)(local_40 + 0xc));
      if (iVar2 == 0) {
        *(undefined1 *)((int)*(undefined4 **)(local_40 + 0xc) + 5) = 0;
      }
      else {
        local_38 = *(undefined4 **)(local_40 + 0xc);
        iStack_34 = iVar5;
        FUN_41920770(&local_44,&local_38);
      }
      iVar5 = iVar5 + 1;
      FUN_4191ff00(&local_40);
    }
    FUN_419207a2(&local_44);
    puVar3 = local_44 + local_44[2] + 4;
    FUN_419207a2(&local_44);
    puVar8 = local_44 + local_44[3] + 4;
    if (puVar8 != puVar3) {
      local_3c = puVar8;
      local_38 = puVar3;
      FUN_419214a4(&local_38,&local_3c,(0x1f - LZCOUNT((int)puVar8 - (int)puVar3 >> 2)) * 2,param_2)
      ;
      if ((int)puVar8 - (int)puVar3 < 0x41) {
        local_3c = puVar8;
        local_38 = puVar3;
        FUN_419212ca(&local_38,&local_3c,param_2);
      }
      else {
        puVar6 = puVar3 + 0x10;
        local_3c = puVar6;
        local_38 = puVar3;
        FUN_419212ca(&local_38,&local_3c,param_2);
        for (; puVar8 != puVar6; puVar6 = puVar6 + 1) {
          local_38 = puVar6;
          FUN_41921284(&local_38,param_2);
        }
      }
    }
    local_38 = *(undefined4 **)(iVar1 + 0xc);
    *(undefined4 **)(iVar1 + 0xc) = &QListData::shared_null;
    FUN_41873d40(&local_38);
    *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
    iVar5 = 0;
    while( true ) {
      if ((int)(local_44[3] - local_44[2]) <= iVar5) break;
      puVar3 = (undefined4 *)FUN_41920020(&local_44,iVar5);
      FUN_41898f30(iVar1 + 0xc,*puVar3);
      piVar4 = (int *)FUN_41920020(&local_44,iVar5);
      *(undefined1 *)(*piVar4 + 5) = 1;
      iVar5 = iVar5 + 1;
    }
    iVar1 = 0;
    if (*(char *)(param_1 + 0xb9) == '\0') {
      for (; iVar5 = (**(code **)(*piVar7 + 0x3c))(piVar7,param_3), iVar1 < iVar5; iVar1 = iVar1 + 1
          ) {
        (**(code **)(*piVar7 + 0x30))(&local_38,piVar7,iVar1,0,param_3);
        iVar5 = FUN_4191c288(param_1,&local_38);
        if (*(char *)(iVar5 + 5) != '\0') {
          FUN_4191e8d4(param_1,param_2,&local_38);
        }
      }
    }
    FUN_4192000a(&local_44);
  }
  return;
}
