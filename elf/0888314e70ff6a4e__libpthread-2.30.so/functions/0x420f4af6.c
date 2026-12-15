// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __getpid、FUN_420ffc30、FUN_420f55e0、coprocessor_movefromRt、ExclusiveAccess，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 DAT_42114324，根据条件分支处理。
// 名称：FUN_420f4af6
// 地址：0x420f4af6
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420f4af6(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar6 = *(int *)(param_2 + 0xc);
  iVar1 = __getpid();
  if ((iVar6 != iVar1) || (*(int *)(param_2 + 8) != -6)) {
    return;
  }
  uVar2 = FUN_420ffc30(*(undefined4 *)(DAT_42114324 + 4),*(undefined4 *)(DAT_42114324 + 8),
                       *(undefined4 *)(DAT_42114324 + 0xc));
  if (uVar2 < 0xfffff001) {
    iVar1 = 0;
  }
  else {
    iVar1 = -uVar2;
  }
  FUN_420f55e0(DAT_42114324,iVar1);
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar4 = (uint *)(iVar1 + -0x43c);
  do {
    uVar2 = *(uint *)(iVar1 + -0x43c);
    do {
      ExclusiveAccess(puVar4);
      uVar3 = *puVar4;
      if (uVar3 != uVar2) goto LAB_420f4b60;
      bVar7 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar7);
    *puVar4 = uVar2 & 0xffffffbf;
    DataMemoryBarrier(0x1b);
LAB_420f4b60:
  } while (uVar2 != uVar3);
  *(undefined4 *)(iVar1 + -0x2a8) = 1;
  uVar2 = FUN_420ffc30(iVar1 + -0x2a8,0x81,1,0);
  iVar1 = DAT_42114324;
  if ((uVar2 < 0xfffff001) || ((uVar2 + 0x16 & 0xfffffff7) == 0)) {
    piVar5 = (int *)(DAT_42114324 + 0x10);
    do {
      iVar6 = *(int *)(iVar1 + 0x10);
      do {
        ExclusiveAccess(piVar5);
        bVar7 = *piVar5 == iVar6;
        if (!bVar7) goto LAB_420f4bb8;
        bVar7 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar7);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_420f4bb8:
    } while (!bVar7);
    if (iVar6 != 1) {
      return;
    }
    uVar2 = FUN_420ffc30(DAT_42114324 + 0x10,0x81,1,0);
    if (uVar2 < 0xfffff001) {
      return;
    }
    if ((uVar2 + 0x16 & 0xfffffff7) == 0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __libc_fatal("The futex facility returned an unexpected error code.\n");
}
