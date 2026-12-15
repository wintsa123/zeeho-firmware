// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00012684、file、underflow、FUN_00011ba8、FUN_00011b3c，使用字符串 "zero difference passed"，并访问全局量 LAB_00011c16，根据条件分支处理。
// 名称：FUN_00011bec
// 地址：0x11bec
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_00011bec(int param_1,int param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("zero difference passed");
  }
  uVar5 = *(uint *)(param_2 + 0x28);
  if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("unable to shrink empty file (%u clusters)",param_3);
  }
  if (param_3 < param_4) {
    pcVar1 = "file underflow (%u < %u)";
LAB_00011c16:
                    /* WARNING: Subroutine does not return */
    FUN_00012684(pcVar1,param_3,param_4);
  }
  if (param_4 < param_3) {
    param_3 = FUN_00011ba8(param_1,param_2,(param_3 - 1) - param_4);
    if ((param_3 < 2) || (*(uint *)(*(int *)(param_1 + 4) + 0x5c) <= param_3 - 2)) {
      pcVar1 = "invalid cluster 0x%x while shrinking";
      goto LAB_00011c38;
    }
    uVar5 = FUN_00011b3c(param_1,param_2,param_3);
    if ((-1 < (int)((uint)*(byte *)(param_2 + 0x2f) << 0x1f)) &&
       (iVar2 = FUN_00011ab0(param_1,param_3,0xffffffff), iVar2 == 0)) {
      return 0xfffffffb;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(byte *)(param_2 + 0x2f) = *(byte *)(param_2 + 0x2f) | 4;
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x28);
  uVar4 = param_4;
  param_3 = uVar5;
  while ((1 < param_3 && (uVar5 = param_3 - 2, uVar5 < *(uint *)(*(int *)(param_1 + 4) + 0x5c)))) {
    uVar3 = FUN_00011b3c(param_1,param_2,param_3);
    if (((*(byte *)(param_2 + 0x2f) & 1) == 0) &&
       (iVar2 = FUN_00011ab0(param_1,param_3), iVar2 == 0)) {
      return 0xfffffffb;
    }
    param_4 = *(uint *)(param_1 + 0x14);
    uVar4 = uVar4 - 1;
    if (param_4 <= uVar5) {
      pcVar1 = "caller must check cluster validity (%#x, %#x)";
      goto LAB_00011c16;
    }
    *(uint *)(*(int *)(param_1 + 0x18) + (uVar5 >> 5) * 4) =
         *(uint *)(*(int *)(param_1 + 0x18) + (uVar5 >> 5) * 4) & ~(1 << (uVar5 & 0x1f));
    *(undefined1 *)(param_1 + 0x20) = 1;
    if (uVar4 == 0) {
      return 0;
    }
    param_3 = uVar3;
  }
  pcVar1 = "invalid cluster 0x%x while freeing after shrink";
LAB_00011c38:
  FUN_000126dc(pcVar1,param_3);
  return 0xfffffffb;
}
