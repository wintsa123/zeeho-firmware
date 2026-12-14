// 功能：实现 pthread_cond_broadcast：执行同步、等待或加解锁操作；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30、FUN_420fb8ec，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fb964，根据条件分支处理。
// 名称：pthread_cond_broadcast
// 地址：0x420fb92c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
  void **ppvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  undefined4 uVar22;
  uint *puVar23;
  undefined4 uVar25;
  ulonglong uVar24;

  if ((__cond->__data).__nwaiters >> 3 == 0) {
    return 0;
  }
  ppvVar1 = &(__cond->__data).__mutex;
  pvVar6 = *ppvVar1;
  uVar12 = 0;
  if (((__cond->__data).__nwaiters & 1) != 0) {
    uVar12 = 0x80;
  }
  while (uVar2 = (uint)pvVar6 & 3, uVar2 == 0) {
    do {
      ExclusiveAccess(ppvVar1);
      pvVar5 = *ppvVar1;
      if (pvVar5 != pvVar6) goto LAB_420fb964;
      bVar16 = (bool)hasExclusiveAccess(ppvVar1);
    } while (!bVar16);
    *ppvVar1 = (void *)((uint)pvVar6 | 1);
    DataMemoryBarrier(0x1b);
LAB_420fb964:
    if (pvVar6 == pvVar5) goto LAB_420fb9c8;
    pvVar6 = pvVar5;
  }
  uVar4 = uVar12 ^ 0x80;
LAB_420fb994:
  if (uVar2 == 2) {
    pvVar5 = pvVar6;
LAB_420fb9a4:
    uVar18 = FUN_420ffc30(ppvVar1,uVar4,(uint)pvVar5 & 0xfffffffc | 2,0);
    uVar4 = (uint)((ulonglong)uVar18 >> 0x20);
    uVar2 = (uint)uVar18;
    if (((0xfffff000 < uVar2) && (uVar2 != 0xfffffff5)) && (uVar2 != 0xfffffffc)) goto LAB_420fbcf6;
    pvVar5 = (__cond->__data).__mutex;
LAB_420fb98e:
    uVar2 = (uint)pvVar5 & 3;
    pvVar6 = pvVar5;
    goto LAB_420fb994;
  }
  do {
    ExclusiveAccess(ppvVar1);
    pvVar5 = *ppvVar1;
    if (pvVar5 != pvVar6) goto LAB_420fb98a;
    bVar16 = (bool)hasExclusiveAccess(ppvVar1);
  } while (!bVar16);
  *ppvVar1 = (void *)((uint)pvVar6 & 0xfffffffc | 2);
  DataMemoryBarrier(0x1b);
LAB_420fb98a:
  if (pvVar6 != pvVar5) goto LAB_420fb98e;
  if (uVar2 != 0) goto LAB_420fb9a4;
LAB_420fb9c8:
  uVar19 = FUN_420fb8ec(__cond,&(__cond->__data).__futex);
  uVar2 = ~(uint)uVar19 & 1;
  iVar15 = uVar2 * 4;
  uVar24 = uVar19 >> 1;
  iVar7 = *(int *)((int)&(__cond->__data).__woken_seq + iVar15);
  if (iVar7 != 0) {
    puVar23 = &(__cond->__data).__broadcast_seq + uVar2;
    do {
      do {
        ExclusiveAccess(puVar23);
        bVar16 = *puVar23 == *puVar23;
        if (!bVar16) goto LAB_420fba20;
        bVar16 = (bool)hasExclusiveAccess(puVar23);
      } while (!bVar16);
      *puVar23 = iVar7 * 2 + *puVar23;
      DataMemoryBarrier(0x1b);
      bVar16 = true;
LAB_420fba20:
    } while (!bVar16);
    *(undefined4 *)((int)&(__cond->__data).__woken_seq + iVar15) = 0;
    uVar4 = FUN_420ffc30(puVar23,uVar12 ^ 0x81,0x7fffffff,0,uVar19,uVar24);
    if ((0xfffff000 < uVar4) && ((uVar4 + 0x16 & 0xfffffff7) != 0)) goto LAB_420fbcf6;
  }
  pvVar6 = (__cond->__data).__mutex;
  piVar13 = (int *)((int)__cond + 8);
  uVar20 = FUN_420fb8ec(piVar13,__cond->__size + 0xc);
  uVar25 = (undefined4)(uVar24 >> 0x20);
  uVar22 = (undefined4)(uVar19 >> 0x20);
  uVar4 = (uint)uVar19 & 1;
  uVar14 = (uint)pvVar6 >> 2;
  iVar7 = uVar4 * 4;
  uVar20 = uVar20 >> 1;
  if ((int)uVar20 != (int)uVar24 + (*(int *)((int)&(__cond->__data).__woken_seq + iVar7) - uVar14))
  {
    puVar23 = &(__cond->__data).__broadcast_seq;
    puVar8 = puVar23 + uVar2;
    do {
      do {
        ExclusiveAccess(puVar8);
        bVar16 = *puVar8 == *puVar8;
        if (!bVar16) goto LAB_420fbaae;
        bVar16 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar16);
      *puVar8 = *puVar8 | 1;
      DataMemoryBarrier(0x1b);
      bVar16 = true;
LAB_420fbaae:
    } while (!bVar16);
    DataMemoryBarrier(0x1b);
    puVar8 = (uint *)((int)&(__cond->__data).__wakeup_seq + iVar15);
    do {
      uVar9 = *puVar8;
      do {
        ExclusiveAccess(puVar8);
        bVar16 = *puVar8 == uVar9;
        if (!bVar16) goto LAB_420fbad4;
        bVar16 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar16);
      *puVar8 = uVar9;
      DataMemoryBarrier(0x1b);
      bVar16 = true;
LAB_420fbad4:
    } while (!bVar16);
    uVar21 = uVar4;
    if (uVar9 >> 1 != 0) {
      uVar9 = uVar12 ^ 0x80;
      uVar10 = *(uint *)((int)&(__cond->__data).__wakeup_seq + iVar15);
LAB_420fbae4:
      do {
        do {
          ExclusiveAccess(puVar8);
          bVar16 = *puVar8 == uVar10;
          if (!bVar16) goto LAB_420fbafe;
          bVar16 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar16);
        *puVar8 = uVar10 | 1;
        DataMemoryBarrier(0x1b);
        bVar16 = true;
LAB_420fbafe:
        if (!bVar16) {
          uVar10 = *puVar8;
          goto LAB_420fbae4;
        }
        if (uVar10 >> 1 != 0) {
          uVar18 = FUN_420ffc30(puVar8,uVar9,uVar10 | 1,0,uVar21,uVar22,puVar23,uVar25,uVar20);
          uVar9 = (uint)((ulonglong)uVar18 >> 0x20);
          uVar10 = (uint)uVar18;
          if (((0xfffff000 < uVar10) && (uVar10 != 0xfffffff5)) && (uVar10 != 0xfffffffc))
          goto LAB_420fbcf6;
        }
        uVar10 = *puVar8;
      } while (uVar10 >> 1 != 0);
    }
    uVar24 = CONCAT44(uVar25,puVar23);
    DataMemoryBarrier(0x1b);
    uVar9 = uVar2;
    if (uVar2 == 0) {
      uVar9 = 0xffffffff;
    }
    do {
      iVar11 = (int)(__cond->__data).__total_seq;
      iVar15 = uVar9 + uVar14 * 2 + iVar11;
      do {
        ExclusiveAccess(piVar13);
        bVar16 = *piVar13 == iVar11;
        if (!bVar16) goto LAB_420fbb54;
        bVar16 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar16);
      *piVar13 = iVar15;
      DataMemoryBarrier(0x1b);
      bVar16 = true;
LAB_420fbb54:
    } while (!bVar16);
    if (iVar15 < 0) {
      uVar9 = *(int *)((int)&(__cond->__data).__total_seq + 4) + 1;
      DataMemoryBarrier(0x1b);
      *(uint *)((int)&(__cond->__data).__total_seq + 4) = uVar9 | 0x80000000;
      DataMemoryBarrier(0x1b);
      *(int *)&(__cond->__data).__total_seq = iVar15 + -0x80000000;
      DataMemoryBarrier(0x1b);
      *(uint *)((int)&(__cond->__data).__total_seq + 4) = uVar9;
    }
    DataMemoryBarrier(0x1b);
    puVar23[uVar2] = 0;
    uVar2 = (__cond->__data).__futex;
    do {
      DataMemoryBarrier(0x1b);
      uVar10 = (__cond->__data).__lock;
      DataMemoryBarrier(0x1b);
      uVar9 = (__cond->__data).__futex;
      bVar16 = uVar2 != uVar9;
      uVar2 = uVar9;
    } while (bVar16);
    if ((int)(uVar10 & ~uVar9) < 0) {
      uVar9 = uVar9 + 1;
    }
    uVar9 = uVar9 & 0x7fffffff;
    uVar2 = (__cond->__data).__lock;
    do {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(__cond);
        uVar3 = (__cond->__data).__lock;
        if (uVar3 != uVar2) goto LAB_420fbbac;
        bVar16 = (bool)hasExclusiveAccess(__cond);
      } while (!bVar16);
      (__cond->__data).__lock = uVar2 ^ 1;
LAB_420fbbac:
      if (uVar2 == uVar3) goto code_r0x420fbbb2;
      uVar2 = uVar3;
    } while( true );
  }
  bVar16 = false;
LAB_420fbc36:
  DataMemoryBarrier(0x1b);
  do {
    pvVar6 = (__cond->__data).__mutex;
    do {
      ExclusiveAccess(ppvVar1);
      bVar17 = *ppvVar1 == pvVar6;
      if (!bVar17) goto LAB_420fbc54;
      bVar17 = (bool)hasExclusiveAccess(ppvVar1);
    } while (!bVar17);
    *ppvVar1 = (void *)((uint)pvVar6 & 0xfffffffc);
    DataMemoryBarrier(0x1b);
    bVar17 = true;
LAB_420fbc54:
  } while (!bVar17);
  if ((((((uint)pvVar6 & 3) != 2) ||
       (uVar4 = FUN_420ffc30(ppvVar1,uVar12 ^ 0x81,1,0,uVar2,uVar22,uVar24,uVar20),
       uVar4 < 0xfffff001)) || ((uVar4 + 0x16 & 0xfffffff7) == 0)) &&
     (((!bVar16 ||
       (uVar12 = FUN_420ffc30(&(__cond->__data).__broadcast_seq + uVar2,uVar12 ^ 0x81,0x7fffffff,0),
       uVar12 < 0xfffff001)) || ((uVar12 + 0x16 & 0xfffffff7) == 0)))) {
    return 0;
  }
LAB_420fbcf6:
                    /* WARNING: Subroutine does not return */
  __libc_fatal("The futex facility returned an unexpected error code.\n");
code_r0x420fbbb2:
  uVar2 = uVar2 & 0x7fffffff;
  if (uVar2 < (uVar10 & 0x7fffffff)) {
    uVar9 = uVar9 + 1;
  }
  iVar15 = (uVar9 * -0x80000000 + uVar2 >> 1 |
           ((uVar9 >> 1) + (uint)CARRY4(uVar9 * -0x80000000,uVar2)) * -0x80000000) -
           (uVar14 + (int)uVar20);
  uVar2 = iVar15 * 4;
  pvVar6 = (void *)((uint)(__cond->__data).__mutex & 3 | uVar2);
  do {
    ExclusiveAccess(ppvVar1);
    pvVar5 = *ppvVar1;
    bVar16 = (bool)hasExclusiveAccess(ppvVar1);
  } while (!bVar16);
  *ppvVar1 = pvVar6;
  DataMemoryBarrier(0x1b);
  if ((((uint)pvVar6 ^ (uint)pvVar5) & 3) != 0) {
    (__cond->__data).__mutex = (void *)(uVar2 | 2);
  }
  iVar15 = iVar15 + *(int *)((int)&(__cond->__data).__woken_seq + iVar7);
  *(int *)((int)&(__cond->__data).__woken_seq + iVar7) = iVar15;
  uVar2 = uVar21;
  if (iVar15 == 0) {
    bVar16 = false;
  }
  else {
    puVar8 = puVar23 + uVar4;
    do {
      do {
        ExclusiveAccess(puVar8);
        bVar16 = *puVar8 == *puVar8;
        if (!bVar16) goto LAB_420fbc2e;
        bVar16 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar16);
      *puVar8 = iVar15 * 2 + *puVar8;
      DataMemoryBarrier(0x1b);
      bVar16 = true;
LAB_420fbc2e:
    } while (!bVar16);
    *(undefined4 *)((int)&(__cond->__data).__woken_seq + iVar7) = 0;
    bVar16 = true;
    uVar24 = CONCAT44(uVar25,puVar23);
  }
  goto LAB_420fbc36;
}
