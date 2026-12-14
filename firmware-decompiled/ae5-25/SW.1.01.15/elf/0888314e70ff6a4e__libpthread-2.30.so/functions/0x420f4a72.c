// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 __getpid、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_420f4ab0、LAB_420f4ae6，根据条件分支处理，包含循环遍历。
// 名称：FUN_420f4a72
// 地址：0x420f4a72
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420f4a72(undefined4 param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = *(int *)(param_2 + 0xc);
  iVar1 = __getpid();
  if ((iVar5 != iVar1) || (*(int *)(param_2 + 8) != -6)) {
    return;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = (uint *)(iVar1 + -0x43c);
  uVar4 = *(uint *)(iVar1 + -0x43c);
  do {
    if (uVar4 == (uVar4 | 0xc)) {
      return;
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      return;
    }
    do {
      ExclusiveAccess(puVar2);
      uVar3 = *puVar2;
      if (uVar3 != uVar4) goto LAB_420f4ab0;
      bVar6 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar6);
    *puVar2 = uVar4 | 0xc;
    DataMemoryBarrier(0x1b);
LAB_420f4ab0:
    if (uVar4 == uVar3) {
      *(undefined4 *)(iVar1 + -0x2a0) = 0xffffffff;
      if (-1 < (int)(uVar4 << 0x1e)) {
        return;
      }
      do {
        do {
          ExclusiveAccess(puVar2);
          bVar6 = *puVar2 == *puVar2;
          if (!bVar6) goto LAB_420f4ae6;
          bVar6 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar6);
        *puVar2 = *puVar2 | 0x10;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_420f4ae6:
        if (bVar6) {
                    /* WARNING: Subroutine does not return */
          __pthread_unwind(*(undefined4 *)(iVar1 + -0x440));
        }
      } while( true );
    }
    uVar4 = uVar3;
  } while( true );
}
