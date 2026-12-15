// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091720、FUN_0008f50c、SBORROW4、FUN_0009ce5c、FUN_0008f540，操作全局量 DAT_000d9a98、LAB_000a7fe0_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028cd4
// 地址：0x28cd4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00028cd4(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  uint local_38;
  int iStack_34;

  puVar1 = (uint *)(param_2 + (param_3 + 0x1fffffff) * 8);
  do {
    if (param_4 < param_3) {
      return;
    }
    FUN_00091720(param_1,param_2,*puVar1,puVar1[1]);
    FUN_0008f50c(param_5);
    param_2 = DAT_000d9a98 << 0x14;
    if (param_2 < 0) {
      FUN_0008f50c(9);
      param_2 = extraout_r1;
    }
    uVar4 = 0;
    local_38 = 0;
    iStack_34 = 0;
    while( true ) {
      iVar3 = (puVar1[3] - puVar1[1]) - (uint)(puVar1[2] < *puVar1);
      bVar5 = local_38 < puVar1[2] - *puVar1;
      if ((int)((iStack_34 - iVar3) - (uint)bVar5) < 0 ==
          (SBORROW4(iStack_34,iVar3) != SBORROW4(iStack_34 - iVar3,(uint)bVar5))) break;
      iVar3 = FUN_0009ce5c(*param_1);
      if (iVar3 == -1) {
        FUN_0008f540(&LAB_000a7fe0_1);
        return;
      }
      uVar2 = param_1[2];
      param_1[2] = uVar2 + 1;
      param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar2);
      if ((iVar3 == 9) && (DAT_000d9a98 << 0x15 < 0)) {
        do {
          uVar4 = uVar4 + 1;
          FUN_0008f50c(0x20);
          param_2 = extraout_r1_00;
        } while ((uVar4 & 7) != 0);
      }
      else {
        uVar4 = uVar4 + 1;
        FUN_0008f50c();
        param_2 = extraout_r1_01;
      }
      bVar5 = 0xfffffffe < local_38;
      local_38 = local_38 + 1;
      iStack_34 = iStack_34 + (uint)bVar5;
    }
    param_3 = param_3 + 1;
    puVar1 = puVar1 + 2;
  } while( true );
}
