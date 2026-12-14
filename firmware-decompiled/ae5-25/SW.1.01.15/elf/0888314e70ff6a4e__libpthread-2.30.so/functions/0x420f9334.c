// 功能：实现 pthread_rwlock_rdlock：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420f9496，根据条件分支处理。
// 名称：pthread_rwlock_rdlock
// 地址：0x420f9334
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_rwlock_rdlock(pthread_rwlock_t *__rwlock)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((__rwlock->__data).__writer == *(int *)(iVar5 + -0x458)) {
    return 0x23;
  }
  if ((__rwlock->__data).__flags == '\x02') {
    uVar6 = (__rwlock->__data).__lock;
    while (((uVar6 & 3) == 2 && (uVar6 >> 3 != 0))) {
      do {
        ExclusiveAccess(__rwlock);
        uVar7 = (__rwlock->__data).__lock;
        if (uVar7 != uVar6) goto LAB_420f9496;
        bVar9 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar9);
      (__rwlock->__data).__lock = uVar6 | 4;
      DataMemoryBarrier(0x1b);
LAB_420f9496:
      bVar9 = uVar6 == uVar7;
      uVar6 = uVar7;
      if (bVar9) {
        while (uVar6 = (__rwlock->__data).__lock, (__rwlock->__data).__lock << 0x1d < 0) {
          if ((__rwlock->__data).__shared == '\0') {
            uVar2 = 0x189;
          }
          else {
            uVar2 = 0x109;
          }
          uVar6 = FUN_420ffc30(__rwlock,uVar2);
          if (((0xfffff000 < uVar6) && (uVar6 != 0xfffffff5)) && (uVar6 != 0xfffffffc)) {
            if (uVar6 == 0xffffff92) {
              return 0x6e;
            }
            goto LAB_420f94d4;
          }
        }
      }
    }
  }
  do {
    uVar6 = (__rwlock->__data).__lock + 8;
    do {
      ExclusiveAccess(__rwlock);
      bVar9 = (__rwlock->__data).__lock == (__rwlock->__data).__lock;
      if (!bVar9) goto LAB_420f936e;
      bVar9 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar9);
    (__rwlock->__data).__lock = uVar6;
    DataMemoryBarrier(0x1b);
    bVar9 = true;
LAB_420f936e:
  } while (!bVar9);
  while ((int)uVar6 < 0) {
    do {
      ExclusiveAccess(__rwlock);
      uVar7 = (__rwlock->__data).__lock;
      if (uVar7 != uVar6) goto LAB_420f94fe;
      bVar9 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar9);
    (__rwlock->__data).__lock = uVar6 - 8;
    DataMemoryBarrier(0x1b);
LAB_420f94fe:
    if (uVar6 == uVar7) {
      return 0xb;
    }
    uVar6 = uVar7;
  }
  if ((int)(uVar6 << 0x1f) < 0) {
    while ((uVar6 & 3) == 1) {
      do {
        ExclusiveAccess(__rwlock);
        uVar7 = (__rwlock->__data).__lock;
        if (uVar7 != uVar6) goto LAB_420f9398;
        bVar9 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar9);
      (__rwlock->__data).__lock = uVar6 ^ 1;
      DataMemoryBarrier(0x1b);
LAB_420f9398:
      if (uVar6 == uVar7) {
        puVar8 = &(__rwlock->__data).__readers_wakeup;
        do {
          ExclusiveAccess(puVar8);
          uVar6 = *puVar8;
          bVar9 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar9);
        *puVar8 = 0;
        DataMemoryBarrier(0x1b);
        if (-1 < (int)(uVar6 << 0x1e)) {
          return 0;
        }
        if ((__rwlock->__data).__shared == '\0') {
          uVar2 = 0x81;
        }
        else {
          uVar2 = 1;
        }
        uVar6 = FUN_420ffc30(puVar8,uVar2,0x7fffffff);
        if (uVar6 < 0xfffff001) {
          return 0;
        }
        if ((uVar6 + 0x16 & 0xfffffff7) == 0) {
          return 0;
        }
        goto LAB_420f94d4;
      }
      uVar6 = uVar7;
    }
    puVar8 = &(__rwlock->__data).__readers_wakeup;
    uVar6 = 0;
LAB_420f93b6:
    do {
      uVar7 = (__rwlock->__data).__readers_wakeup;
      while ((uVar7 | 2) != 3) {
        if (uVar6 != 0) {
          return 0;
        }
        DataMemoryBarrier(0x1b);
        uVar6 = ~(__rwlock->__data).__lock & 1;
        uVar7 = (__rwlock->__data).__readers_wakeup;
      }
      if ((__rwlock->__data).__shared == '\0') {
        uVar1 = 0;
      }
      else {
        uVar1 = 0x80;
      }
      if (-1 < (int)(uVar7 << 0x1e)) {
        do {
          ExclusiveAccess(puVar8);
          uVar3 = *puVar8;
          if (uVar3 != uVar7) goto LAB_420f93fe;
          bVar9 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar9);
        *puVar8 = 3;
        DataMemoryBarrier(0x1b);
LAB_420f93fe:
        if (uVar7 != uVar3) goto LAB_420f93b6;
      }
      uVar7 = FUN_420ffc30(puVar8,uVar1 ^ 0x189,3,0);
    } while (((uVar7 < 0xfffff001) || (uVar7 == 0xfffffff5)) || (uVar7 == 0xfffffffc));
    if (uVar7 != 0xffffff92) {
LAB_420f94d4:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    iVar5 = (__rwlock->__data).__lock;
    while (iVar5 << 0x1f < 0) {
      do {
        ExclusiveAccess(__rwlock);
        iVar4 = (__rwlock->__data).__lock;
        if (iVar4 != iVar5) goto LAB_420f944a;
        bVar9 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar9);
      (__rwlock->__data).__lock = iVar5 + -8;
      DataMemoryBarrier(0x1b);
LAB_420f944a:
      if (iVar5 == iVar4) {
        return 0x6e;
      }
      iVar5 = iVar4;
    }
    DataMemoryBarrier(0x1b);
    if (((__rwlock->__data).__readers_wakeup | 2) == 3) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  return 0;
}
