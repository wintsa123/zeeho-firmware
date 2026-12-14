// 功能：实现 pthread_rwlock_unlock：执行同步、等待或加解锁操作；调用 coprocessor_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fa730，根据条件分支处理。
// 名称：pthread_rwlock_unlock
// 地址：0x420fa6e4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_rwlock_unlock(pthread_rwlock_t *__rwlock)

{
  pthread_rwlock_t *ppVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar5 + -0x458) != (__rwlock->__data).__writer) {
    uVar6 = (__rwlock->__data).__lock;
    if ((__rwlock->__data).__shared == '\0') {
      uVar9 = 0;
    }
    else {
      uVar9 = 0x80;
    }
    do {
      uVar7 = uVar6 - 8;
      if (uVar7 >> 3 == 0) {
        if ((int)(uVar6 << 0x1e) < 0) {
          uVar7 = uVar7 | 1;
        }
        uVar7 = uVar7 & 0xfffffffb;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(__rwlock);
        uVar8 = (__rwlock->__data).__lock;
        if (uVar8 != uVar6) goto LAB_420fa730;
        bVar10 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar10);
      (__rwlock->__data).__lock = uVar7;
LAB_420fa730:
      if (uVar6 == uVar8) goto code_r0x420fa734;
      uVar6 = uVar8;
    } while( true );
  }
  ppVar1 = (pthread_rwlock_t *)&(__rwlock->__data).__writer_wakeup;
  (__rwlock->__data).__writer = 0;
  if ((__rwlock->__data).__shared == '\0') {
    uVar9 = 0;
  }
  else {
    uVar9 = 0x80;
  }
  do {
    ExclusiveAccess(ppVar1);
    uVar6 = *(uint *)ppVar1;
    bVar10 = (bool)hasExclusiveAccess(ppVar1);
  } while (!bVar10);
  *(uint *)ppVar1 = 0;
  DataMemoryBarrier(0x1b);
  if ((__rwlock->__data).__flags != '\0') {
    puVar2 = &(__rwlock->__data).__nr_readers;
    uVar7 = *puVar2;
    while (uVar7 != 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar2);
        uVar8 = *puVar2;
        if (uVar8 != uVar7) goto LAB_420fa7e8;
        bVar10 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar10);
      *puVar2 = uVar7 | 0x80000000;
LAB_420fa7e8:
      if (uVar7 == uVar8) goto joined_r0x420fa854;
      uVar7 = uVar8;
    }
  }
  uVar7 = (__rwlock->__data).__lock;
  do {
    DataMemoryBarrier(0x1b);
    uVar8 = uVar7;
    if (uVar7 >> 3 != 0) {
      uVar8 = uVar7 ^ 1;
    }
    do {
      ExclusiveAccess(__rwlock);
      uVar3 = (__rwlock->__data).__lock;
      if (uVar3 != uVar7) goto LAB_420fa816;
      bVar10 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar10);
    (__rwlock->__data).__lock = uVar8 ^ 2;
LAB_420fa816:
    bVar10 = uVar7 != uVar3;
    uVar7 = uVar3;
  } while (bVar10);
  if (uVar3 >> 3 != 0) {
    puVar2 = &(__rwlock->__data).__readers_wakeup;
    do {
      ExclusiveAccess(puVar2);
      uVar7 = *puVar2;
      bVar10 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar10);
    *puVar2 = 0;
    DataMemoryBarrier(0x1b);
    if ((((int)(uVar7 << 0x1e) < 0) &&
        (uVar7 = FUN_420ffc30(puVar2,uVar9 ^ 0x81,0x7fffffff), 0xfffff000 < uVar7)) &&
       ((uVar7 + 0x16 & 0xfffffff7) != 0)) goto LAB_420fa86a;
  }
joined_r0x420fa854:
  if ((uVar6 & 2) == 0) {
    return 0;
  }
  uVar4 = 1;
LAB_420fa748:
  uVar6 = FUN_420ffc30(ppVar1,uVar9 ^ 0x81,uVar4,0);
  if ((uVar6 < 0xfffff001) || ((uVar6 + 0x16 & 0xfffffff7) == 0)) {
    return 0;
  }
LAB_420fa86a:
                    /* WARNING: Subroutine does not return */
  __libc_fatal("The futex facility returned an unexpected error code.\n");
code_r0x420fa734:
  if ((int)(uVar7 << 0x1f) < 0) {
    puVar2 = &(__rwlock->__data).__readers_wakeup;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar2);
      uVar6 = *puVar2;
      bVar10 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar10);
    *puVar2 = 1;
    DataMemoryBarrier(0x1b);
    if ((((int)(uVar6 << 0x1e) < 0) &&
        (uVar6 = FUN_420ffc30(puVar2,uVar9 ^ 0x81,0x7fffffff,0), 0xfffff000 < uVar6)) &&
       ((uVar6 + 0x16 & 0xfffffff7) != 0)) goto LAB_420fa86a;
  }
  if (-1 < (int)((uVar7 ^ uVar8) << 0x1d)) {
    return 0;
  }
  uVar4 = 0x7fffffff;
  ppVar1 = __rwlock;
  goto LAB_420fa748;
}
