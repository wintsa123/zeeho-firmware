// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008cde0、FUN_000a77f8、FUN_000912d6、FUN_000204c8、FUN_000912ec，使用字符串 "Could not disable PrivacyInvoked for interfac…"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_0008a10c
// 地址：0x8a10c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008a10c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;

  FUN_0008cde0();
  *(undefined4 *)(param_1 + 0x8b8) = 0;
  if (*(int *)(param_1 + 0x54c) != 0) {
    FUN_000a77f8();
    *(undefined4 *)(param_1 + 0x54c) = 0;
    if (*(int *)(param_1 + 0x520) != 0) {
      iVar1 = FUN_000912d6(param_1,0);
      if (iVar1 != 0) {
        FUN_000204c8(2,"Could not disable PrivacyInvoked for interface %s",
                     *(undefined4 *)(param_1 + 8));
      }
      if ((*(int *)(param_1 + 0x520) != 0) &&
         (iVar1 = FUN_000912ec(param_1,&DAT_00157976,0,*(int *)(param_1 + 0x520),param_4),
         iVar1 != 0)) {
        FUN_000204c8(2,"Could not remove generic information element from interface %s",
                     *(undefined4 *)(param_1 + 8));
      }
    }
  }
  if ((*(int *)(param_1 + 0x51c) != 0) && (*(int *)(param_1 + 0x520) != 0)) {
    iVar1 = *(int *)(param_1 + 8);
    iVar4 = *(int *)(iVar1 + 100);
    if ((iVar4 != 0) || (iVar4 = *(int *)(iVar1 + 0x178), iVar4 != 0)) {
      FUN_000913c8(param_1,iVar1,0,iVar4,unaff_r4,unaff_lr);
    }
  }
  FUN_0008f64a(*(undefined4 *)(param_1 + 0x550));
  *(undefined4 *)(param_1 + 0x550) = 0;
  while ((piVar2 = *(int **)(param_1 + 0x584), piVar2 != (int *)(param_1 + 0x584) &&
         (piVar2 != (int *)0x0))) {
    iVar1 = *piVar2;
    piVar3 = (int *)piVar2[1];
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    *piVar2 = 0;
    piVar2[1] = 0;
    FUN_000202fa(piVar2,0x98,iVar1,piVar3,unaff_r4,unaff_r5);
  }
  return;
}
