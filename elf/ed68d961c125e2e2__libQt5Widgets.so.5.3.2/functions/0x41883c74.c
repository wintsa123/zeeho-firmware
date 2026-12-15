// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41883c40、FUN_41876bae、FUN_4188a9ce、FUN_4188acf2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41883c74
// 地址：0x41883c74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41883c74(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r1;
  undefined4 uVar3;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_14;

  local_20 = param_1;
  local_1c = param_2;
  local_18 = (undefined4 *)param_3;
  local_14 = (undefined4 *)param_4;
  FUN_41883c40();
  FUN_41876bae(&local_20,*(int *)(param_2 + 4) + 0xc);
  local_14 = (undefined4 *)(local_20 + 0x10 + *(int *)(local_20 + 0xc) * 4);
  puVar2 = (undefined4 *)(local_20 + 0x10 + *(int *)(local_20 + 8) * 4);
  for (local_18 = puVar2; local_1c = 1, local_18 != local_14; local_18 = local_18 + 1) {
    uVar3 = *local_18;
    local_1c = 1;
    do {
      iVar1 = FUN_4188a9ce(uVar3);
      puVar2 = (undefined4 *)0x0;
      if (iVar1 != 0) {
        FUN_41883c74(param_1);
        puVar2 = extraout_r1;
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  FUN_4188acf2(&local_20,puVar2);
  return;
}
