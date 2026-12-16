// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419352d0、FUN_4192a35c、FUN_419352fc、FUN_4187c7ce、FUN_41935346，操作全局量 LAB_41931a48、LAB_41931a78，根据条件分支处理，包含循环遍历。
// 名称：FUN_41931a0e
// 地址：0x41931a0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41931a0e(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_34;
  undefined4 *local_30;
  int local_2c;
  int *local_28;
  int *local_24;

  local_34 = &QArrayData::shared_null;
  if (param_4 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x1c) + 4) == 0) goto LAB_41931a48;
    FUN_419352d0(&local_34,*(undefined4 *)(*(int *)(param_1 + 0x2c) + 4));
    FUN_4192a35c(&local_30,(int *)(param_1 + 0x2c));
    local_24 = (int *)((int)local_30 + local_30[3] + local_30[1] * 4);
    for (local_28 = (int *)((int)local_30 + local_30[3]); local_2c = 1, local_28 != local_24;
        local_28 = local_28 + 1) {
      iVar4 = *local_28;
      local_2c = 1;
      do {
        FUN_419352fc(&local_34,
                     *(int *)(param_1 + 0x1c) + *(int *)(*(int *)(param_1 + 0x1c) + 0xc) + iVar4 * 4
                    );
        local_2c = local_2c + -1;
      } while (local_2c != 0);
    }
  }
  else {
    if (*(undefined4 **)(param_1 + 0x20) == &QArrayData::shared_null) goto LAB_41931a48;
    FUN_4192a35c(&local_30,param_1 + 0x20);
    puVar1 = local_34;
    local_34 = local_30;
    local_30 = puVar1;
  }
  FUN_4187c7ce(&local_30);
LAB_41931a48:
  iVar4 = local_34[1];
  if ((iVar4 != 0) && (param_2 < param_3)) {
    if (*(char *)(*(int *)(param_1 + 4) + 0x2e4) == '\0') {
      iVar3 = iVar4 + -1;
      piVar2 = (int *)FUN_41935346(&local_34);
      param_2 = param_2 - (param_3 - *piVar2);
      iVar4 = 0;
      while ((-1 < param_2 && (0 < iVar3))) {
        iVar5 = iVar3 + -1;
        param_2 = param_2 - (*(int *)((int)local_34 + local_34[3] + iVar3 * 4) -
                            *(int *)((int)local_34 + local_34[3] + iVar3 * 4 + -4));
        iVar3 = iVar5;
        if (-1 < param_2) {
          iVar4 = iVar4 + 1;
        }
      }
      if (iVar4 < 1) {
        iVar4 = 1;
      }
    }
    else {
      for (iVar3 = 1; iVar3 < iVar4; iVar3 = iVar3 + 1) {
        if (0 < *(int *)((int)local_34 + local_34[3] + iVar3 * 4)) {
          iVar4 = __aeabi_idiv(param_2);
          goto LAB_41931a78;
        }
      }
      iVar4 = 0;
    }
  }
LAB_41931a78:
  FUN_4187c7ce(&local_34);
  return iVar4;
}
