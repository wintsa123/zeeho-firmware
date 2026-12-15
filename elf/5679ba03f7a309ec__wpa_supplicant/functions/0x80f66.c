// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007f2a0、FUN_0007ed9c、FUN_000824f0、FUN_0007e826、FUN_0007e83e，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00080f66
// 地址：0x80f66
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00080f66(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *extraout_r3;
  undefined4 *extraout_r3_00;
  undefined4 *puVar5;
  undefined4 *puVar6;

  iVar1 = FUN_0007f2a0();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    for (puVar4 = *(undefined4 **)(iVar1 + 0xec); puVar4 != (undefined4 *)(iVar1 + 0xec);
        puVar4 = (undefined4 *)*puVar4) {
      puVar5 = puVar4;
      for (puVar6 = (undefined4 *)puVar4[2]; puVar6 != puVar4 + 2; puVar6 = (undefined4 *)*puVar6) {
        iVar3 = FUN_0007ed9c(puVar6[-2] + 8,param_2,puVar6,puVar5,param_4);
        puVar5 = extraout_r3;
        if (iVar3 != 0) {
          *(undefined1 *)((int)puVar6 + -0x1f) = 1;
          FUN_000824f0(param_1,puVar6 + -8);
          FUN_0007e826(*(undefined4 *)(*(int *)(iVar1 + 0x138) + 0x9c),1);
          FUN_0007e83e(*(undefined4 *)(*(int *)(iVar1 + 0x138) + 0x9c));
          puVar5 = extraout_r3_00;
        }
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
