// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008f78、FUN_0000a172、FUN_0000a2b6，操作全局量 DAT_0003ef08、DAT_0003ef30，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ff14
// 地址：0x1ff14
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ff14(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int local_40;
  undefined4 uStack_38;
  int local_34;
  undefined4 uStack_2c;

  FUN_00008f78(&local_50,0,0x28);
  uVar3 = 0;
  FUN_0000a172(&DAT_0003ef08);
  while( true ) {
    if (DAT_0003ef30 <= uVar3) break;
    iVar1 = *(int *)(DAT_0003ef04 + uVar3 * 4);
    if (iVar1 != 0) {
      FUN_0000a172(iVar1 + 8);
      iVar1 = *(int *)(DAT_0003ef04 + uVar3 * 4);
      local_40 = *(int *)(iVar1 + 0x10) + local_40;
      local_34 = *(int *)(iVar1 + 0x50) + *(int *)(iVar1 + 0x30) + local_34;
      FUN_0000a2b6();
      iVar1 = 0;
      do {
        iVar2 = *(int *)(DAT_0003ef04 + uVar3 * 4) + iVar1 * 0x60 + 0xe0;
        FUN_0000a172(iVar2);
        local_34 = *(int *)(iVar2 + 0x18) + local_34;
        FUN_0000a2b6(iVar2);
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0x1f);
    }
    uVar3 = uVar3 + 1;
  }
  FUN_0000a2b6(&DAT_0003ef08);
  *param_1 = local_50;
  param_1[1] = uStack_4c;
  param_1[2] = uStack_48;
  param_1[3] = uStack_44;
  param_1[4] = local_40;
  param_1[5] = local_34;
  param_1[6] = uStack_38;
  param_1[7] = local_34;
  param_1[8] = local_40 - local_34;
  param_1[9] = uStack_2c;
  return param_1;
}
