// 功能：通知条件变量的等待者。
// 名称：pthread_cond_signal
// 地址：0x420fb54c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_cond_signal(pthread_cond_t *__cond)

{
  void **ppvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int *piVar17;
  bool bVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;

  if ((__cond->__data).__nwaiters >> 3 == 0) {
    return 0;
  }
  ppvVar1 = &(__cond->__data).__mutex;
  pvVar9 = *ppvVar1;
  uVar14 = 0;
  if (((__cond->__data).__nwaiters & 1) != 0) {
    uVar14 = 0x80;
  }
  while (uVar2 = (uint)pvVar9 & 3, uVar2 == 0) {
    do {
      ExclusiveAccess(ppvVar1);
      pvVar6 = *ppvVar1;
      if (pvVar6 != pvVar9) goto LAB_420fb584;
      bVar18 = (bool)hasExclusiveAccess(ppvVar1);
    } while (!bVar18);
    *ppvVar1 = (void *)((uint)pvVar9 | 1);
    DataMemoryBarrier(0x1b);
LAB_420fb584:
    if (pvVar9 == pvVar6) goto LAB_420fb5ea;
    pvVar9 = pvVar6;
  }
  uVar5 = uVar14 ^ 0x80;
LAB_420fb5b6:
  if (uVar2 == 2) {
    pvVar6 = pvVar9;
LAB_420fb5c6:
    uVar20 = FUN_420ffc30(ppvVar1,uVar5,(uint)pvVar6 & 0xfffffffc | 2,0);
    uVar5 = (uint)((ulonglong)uVar20 >> 0x20);
    uVar2 = (uint)uVar20;
    if (((0xfffff000 < uVar2) && (uVar2 != 0xfffffff5)) && (uVar2 != 0xfffffffc)) goto LAB_420fb8b4;
    pvVar6 = (__cond->__data).__mutex;
LAB_420fb5b0:
    uVar2 = (uint)pvVar6 & 3;
    pvVar9 = pvVar6;
    goto LAB_420fb5b6;
  }
  do {
    ExclusiveAccess(ppvVar1);
    pvVar6 = *ppvVar1;
    if (pvVar6 != pvVar9) goto LAB_420fb5ac;
    bVar18 = (bool)hasExclusiveAccess(ppvVar1);
  } while (!bVar18);
  *ppvVar1 = (void *)((uint)pvVar9 & 0xfffffffc | 2);
  DataMemoryBarrier(0x1b);
LAB_420fb5ac:
  if (pvVar9 != pvVar6) goto LAB_420fb5b0;
  if (uVar2 != 0) goto LAB_420fb5c6;
LAB_420fb5ea:
  uVar20 = FUN_420fb50c(__cond,&(__cond->__data).__futex);
  uVar2 = ~(uint)uVar20 & 1;
  uVar22 = 0;
  uVar5 = uVar2;
  if (*(int *)((int)&(__cond->__data).__woken_seq + uVar2 * 4) == 0) {
    piVar17 = (int *)((int)__cond + 8);
    uVar10 = (uint)(__cond->__data).__mutex >> 2;
    uVar21 = FUN_420fb50c(piVar17,__cond->__size + 0xc);
    uVar7 = uVar5 ^ 1;
    uVar3 = (uint)uVar21 >> 1 | (int)((ulonglong)uVar21 >> 0x20) << 0x1f;
    bVar18 = false;
    if (uVar3 != (((uint)uVar20 >> 1 | (int)((ulonglong)uVar20 >> 0x20) << 0x1f) +
                 *(int *)((int)&(__cond->__data).__woken_seq + uVar7 * 4)) - uVar10) {
      puVar16 = &(__cond->__data).__broadcast_seq + uVar5;
      do {
        do {
          ExclusiveAccess(puVar16);
          bVar18 = *puVar16 == *puVar16;
          if (!bVar18) goto LAB_420fb720;
          bVar18 = (bool)hasExclusiveAccess(puVar16);
        } while (!bVar18);
        *puVar16 = *puVar16 | 1;
        DataMemoryBarrier(0x1b);
        bVar18 = true;
LAB_420fb720:
      } while (!bVar18);
      DataMemoryBarrier(0x1b);
      puVar15 = (uint *)((int)&(__cond->__data).__wakeup_seq + uVar5 * 4);
      do {
        uVar11 = *puVar15;
        do {
          ExclusiveAccess(puVar15);
          bVar18 = *puVar15 == uVar11;
          if (!bVar18) goto LAB_420fb744;
          bVar18 = (bool)hasExclusiveAccess(puVar15);
        } while (!bVar18);
        *puVar15 = uVar11;
        DataMemoryBarrier(0x1b);
        bVar18 = true;
LAB_420fb744:
      } while (!bVar18);
      if (uVar11 >> 1 != 0) {
        uVar12 = *(uint *)((int)&(__cond->__data).__wakeup_seq + uVar5 * 4);
        uVar11 = uVar14 ^ 0x80;
LAB_420fb754:
        do {
          do {
            ExclusiveAccess(puVar15);
            bVar18 = *puVar15 == uVar12;
            if (!bVar18) goto LAB_420fb76e;
            bVar18 = (bool)hasExclusiveAccess(puVar15);
          } while (!bVar18);
          *puVar15 = uVar12 | 1;
          DataMemoryBarrier(0x1b);
          bVar18 = true;
LAB_420fb76e:
          if (!bVar18) {
            uVar12 = *puVar15;
            goto LAB_420fb754;
          }
          if (uVar12 >> 1 != 0) {
            uVar20 = FUN_420ffc30(puVar15,uVar11,uVar12 | 1,0,uVar5,uVar22);
            uVar11 = (uint)((ulonglong)uVar20 >> 0x20);
            uVar12 = (uint)uVar20;
            if (((0xfffff000 < uVar12) && (uVar12 != 0xfffffff5)) && (uVar12 != 0xfffffffc))
            goto LAB_420fb8b4;
          }
          uVar12 = *puVar15;
        } while (uVar12 >> 1 != 0);
      }
      DataMemoryBarrier(0x1b);
      if (uVar5 != 1) {
        uVar2 = 0xffffffff;
      }
      do {
        iVar13 = (int)(__cond->__data).__total_seq;
        iVar8 = uVar2 + uVar10 * 2 + iVar13;
        do {
          ExclusiveAccess(piVar17);
          bVar18 = *piVar17 == iVar13;
          if (!bVar18) goto LAB_420fb7c6;
          bVar18 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar18);
        *piVar17 = iVar8;
        DataMemoryBarrier(0x1b);
        bVar18 = true;
LAB_420fb7c6:
      } while (!bVar18);
      if (iVar8 < 0) {
        uVar2 = *(int *)((int)&(__cond->__data).__total_seq + 4) + 1;
        DataMemoryBarrier(0x1b);
        *(uint *)((int)&(__cond->__data).__total_seq + 4) = uVar2 | 0x80000000;
        DataMemoryBarrier(0x1b);
        *(int *)&(__cond->__data).__total_seq = iVar8 + -0x80000000;
        DataMemoryBarrier(0x1b);
        *(uint *)((int)&(__cond->__data).__total_seq + 4) = uVar2;
      }
      DataMemoryBarrier(0x1b);
      *puVar16 = 0;
      uVar2 = (__cond->__data).__futex;
      do {
        DataMemoryBarrier(0x1b);
        uVar12 = (__cond->__data).__lock;
        DataMemoryBarrier(0x1b);
        uVar11 = (__cond->__data).__futex;
        bVar18 = uVar2 != uVar11;
        uVar2 = uVar11;
      } while (bVar18);
      if ((int)(uVar12 & ~uVar11) < 0) {
        uVar11 = uVar11 + 1;
      }
      uVar11 = uVar11 & 0x7fffffff;
      uVar2 = (__cond->__data).__lock;
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(__cond);
          uVar4 = (__cond->__data).__lock;
          if (uVar4 != uVar2) goto LAB_420fb81e;
          bVar18 = (bool)hasExclusiveAccess(__cond);
        } while (!bVar18);
        (__cond->__data).__lock = uVar2 ^ 1;
LAB_420fb81e:
        if (uVar2 == uVar4) goto code_r0x420fb822;
        uVar2 = uVar4;
      } while( true );
    }
    goto LAB_420fb644;
  }
LAB_420fb618:
  puVar16 = &(__cond->__data).__broadcast_seq + uVar2;
  do {
    do {
      ExclusiveAccess(puVar16);
      bVar18 = *puVar16 == *puVar16;
      if (!bVar18) goto LAB_420fb638;
      bVar18 = (bool)hasExclusiveAccess(puVar16);
    } while (!bVar18);
    *puVar16 = *puVar16 + 2;
    DataMemoryBarrier(0x1b);
    bVar18 = true;
LAB_420fb638:
  } while (!bVar18);
  bVar18 = true;
  *(int *)((int)&(__cond->__data).__woken_seq + uVar2 * 4) =
       *(int *)((int)&(__cond->__data).__woken_seq + uVar2 * 4) + -1;
LAB_420fb644:
  DataMemoryBarrier(0x1b);
  do {
    pvVar9 = (__cond->__data).__mutex;
    do {
      ExclusiveAccess(ppvVar1);
      bVar19 = *ppvVar1 == pvVar9;
      if (!bVar19) goto LAB_420fb662;
      bVar19 = (bool)hasExclusiveAccess(ppvVar1);
    } while (!bVar19);
    *ppvVar1 = (void *)((uint)pvVar9 & 0xfffffffc);
    DataMemoryBarrier(0x1b);
    bVar19 = true;
LAB_420fb662:
  } while (!bVar19);
  if ((((((uint)pvVar9 & 3) != 2) ||
       (uVar3 = FUN_420ffc30(ppvVar1,uVar14 ^ 0x81,1,0,uVar5,uVar22), uVar3 < 0xfffff001)) ||
      ((uVar3 + 0x16 & 0xfffffff7) == 0)) &&
     (((!bVar18 ||
       (uVar14 = FUN_420ffc30(&(__cond->__data).__broadcast_seq + uVar2,uVar14 ^ 0x81,1,0,uVar5,
                              uVar22), uVar14 < 0xfffff001)) || ((uVar14 + 0x16 & 0xfffffff7) == 0))
     )) {
    return 0;
  }
LAB_420fb8b4:
                    /* WARNING: Subroutine does not return */
  __libc_fatal("The futex facility returned an unexpected error code.\n");
code_r0x420fb822:
  uVar2 = uVar2 & 0x7fffffff;
  if (uVar2 < (uVar12 & 0x7fffffff)) {
    uVar11 = uVar11 + 1;
  }
  iVar8 = (uVar11 * -0x80000000 + uVar2 >> 1 |
          ((uVar11 >> 1) + (uint)CARRY4(uVar11 * -0x80000000,uVar2)) * -0x80000000) -
          (uVar10 + uVar3);
  uVar2 = iVar8 * 4;
  pvVar9 = (void *)((uint)(__cond->__data).__mutex & 3 | uVar2);
  do {
    ExclusiveAccess(ppvVar1);
    pvVar6 = *ppvVar1;
    bVar18 = (bool)hasExclusiveAccess(ppvVar1);
  } while (!bVar18);
  *ppvVar1 = pvVar9;
  DataMemoryBarrier(0x1b);
  if ((((uint)pvVar9 ^ (uint)pvVar6) & 3) != 0) {
    (__cond->__data).__mutex = (void *)(uVar2 | 2);
  }
  iVar8 = *(int *)((int)&(__cond->__data).__woken_seq + uVar7 * 4) + iVar8;
  *(int *)((int)&(__cond->__data).__woken_seq + uVar7 * 4) = iVar8;
  uVar2 = uVar7;
  if (iVar8 == 0) {
    bVar18 = false;
    goto LAB_420fb644;
  }
  goto LAB_420fb618;
}
