// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、__pthread_unwind，操作全局量 LAB_420fda00、LAB_420fda36，根据条件分支处理，包含循环遍历。
// 名称：FUN_420fd9d0
// 地址：0x420fd9d0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_420fd9d0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar4 = (uint *)(iVar3 + -0x43c);
  uVar2 = *(uint *)(iVar3 + -0x43c);
  do {
    uVar1 = uVar2 | 2;
    if (uVar2 == uVar1) {
      return uVar1;
    }
    do {
      ExclusiveAccess(puVar4);
      uVar5 = *puVar4;
      if (uVar5 != uVar2) goto LAB_420fda00;
      bVar6 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar6);
    *puVar4 = uVar1;
    DataMemoryBarrier(0x1b);
LAB_420fda00:
    if (uVar2 == uVar5) {
      if ((uVar2 & 0xffffffbb | 2) != 10) {
        return uVar5;
      }
      *(undefined4 *)(iVar3 + -0x2a0) = 0xffffffff;
      do {
        do {
          ExclusiveAccess(puVar4);
          bVar6 = *puVar4 == *puVar4;
          if (!bVar6) goto LAB_420fda36;
          bVar6 = (bool)hasExclusiveAccess(puVar4);
        } while (!bVar6);
        *puVar4 = *puVar4 | 0x10;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_420fda36:
        if (bVar6) {
                    /* WARNING: Subroutine does not return */
          __pthread_unwind(*(undefined4 *)(iVar3 + -0x440));
        }
      } while( true );
    }
    uVar2 = uVar5;
  } while( true );
}
