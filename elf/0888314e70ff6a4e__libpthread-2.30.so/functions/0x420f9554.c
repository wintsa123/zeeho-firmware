// 功能：实现 pthread_rwlock_timedrdlock：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420f96ca，根据条件分支处理。
// 名称：pthread_rwlock_timedrdlock
// 地址：0x420f9554
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_rwlock_timedrdlock(pthread_rwlock_t *__rwlock,timespec *__abstime)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  timespec *extraout_r3;
  timespec *extraout_r3_00;
  uint *puVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((__abstime != (timespec *)0x0) && (999999999 < (uint)__abstime->tv_nsec)) {
    return 0x16;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((__rwlock->__data).__writer == *(int *)(iVar2 + -0x458)) {
    iVar2 = 0x23;
  }
  else {
    if ((__rwlock->__data).__flags == '\x02') {
      uVar5 = (__rwlock->__data).__lock;
      while (((uVar5 & 3) == 2 && (uVar5 >> 3 != 0))) {
        do {
          ExclusiveAccess(__rwlock);
          uVar6 = (__rwlock->__data).__lock;
          if (uVar6 != uVar5) goto LAB_420f96ca;
          bVar9 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar9);
        (__rwlock->__data).__lock = uVar5 | 4;
        DataMemoryBarrier(0x1b);
LAB_420f96ca:
        bVar9 = uVar5 == uVar6;
        uVar5 = uVar6;
        if (bVar9) {
          while (uVar5 = (__rwlock->__data).__lock, (__rwlock->__data).__lock << 0x1d < 0) {
            if ((__rwlock->__data).__shared == '\0') {
              uVar5 = 0;
            }
            else {
              uVar5 = 0x80;
            }
            if ((__abstime != (timespec *)0x0) && (__abstime->tv_sec < 0)) {
              return 0x6e;
            }
            uVar5 = FUN_420ffc30(__rwlock,uVar5 ^ 0x189);
            __abstime = extraout_r3_00;
            if (((0xfffff000 < uVar5) && (uVar5 != 0xfffffff5)) && (uVar5 != 0xfffffffc)) {
              if (uVar5 == 0xffffff92) {
                return 0x6e;
              }
              goto LAB_420f9716;
            }
          }
        }
      }
    }
    do {
      uVar5 = (__rwlock->__data).__lock + 8;
      do {
        ExclusiveAccess(__rwlock);
        bVar9 = (__rwlock->__data).__lock == (__rwlock->__data).__lock;
        if (!bVar9) goto LAB_420f95a2;
        bVar9 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar9);
      (__rwlock->__data).__lock = uVar5;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_420f95a2:
    } while (!bVar9);
    while ((int)uVar5 < 0) {
      do {
        ExclusiveAccess(__rwlock);
        uVar6 = (__rwlock->__data).__lock;
        if (uVar6 != uVar5) goto LAB_420f9746;
        bVar9 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar9);
      (__rwlock->__data).__lock = uVar5 - 8;
      DataMemoryBarrier(0x1b);
LAB_420f9746:
      if (uVar5 == uVar6) {
        return 0xb;
      }
      uVar5 = uVar6;
    }
    if ((int)(uVar5 << 0x1f) < 0) {
LAB_420f95d4:
      if ((uVar5 & 3) == 1) {
        do {
          ExclusiveAccess(__rwlock);
          uVar6 = (__rwlock->__data).__lock;
          if (uVar6 != uVar5) goto LAB_420f95cc;
          bVar9 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar9);
        (__rwlock->__data).__lock = uVar5 ^ 1;
        DataMemoryBarrier(0x1b);
LAB_420f95cc:
        if (uVar5 != uVar6) goto code_r0x420f95d2;
        puVar8 = &(__rwlock->__data).__readers_wakeup;
        do {
          ExclusiveAccess(puVar8);
          uVar5 = *puVar8;
          bVar9 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar9);
        *puVar8 = 0;
        DataMemoryBarrier(0x1b);
        if ((int)(uVar5 << 0x1e) < 0) {
          if ((__rwlock->__data).__shared == '\0') {
            uVar4 = 0x81;
          }
          else {
            uVar4 = 1;
          }
          uVar5 = FUN_420ffc30(puVar8,uVar4,0x7fffffff);
          if (0xfffff000 < uVar5) {
            if ((uVar5 + 0x16 & 0xfffffff7) == 0) {
              return 0;
            }
            goto LAB_420f9716;
          }
        }
        goto LAB_420f95ae;
      }
      puVar8 = &(__rwlock->__data).__readers_wakeup;
      uVar5 = 0;
LAB_420f95ea:
      do {
        uVar6 = (__rwlock->__data).__readers_wakeup;
        while ((uVar6 | 2) != 3) {
          if (uVar5 != 0) goto LAB_420f95ae;
          DataMemoryBarrier(0x1b);
          uVar5 = ~(__rwlock->__data).__lock & 1;
          uVar6 = (__rwlock->__data).__readers_wakeup;
        }
        if ((__rwlock->__data).__shared == '\0') {
          uVar3 = 0;
        }
        else {
          uVar3 = 0x80;
        }
        if (-1 < (int)(uVar6 << 0x1e)) {
          do {
            ExclusiveAccess(puVar8);
            uVar1 = *puVar8;
            if (uVar1 != uVar6) goto LAB_420f9632;
            bVar9 = (bool)hasExclusiveAccess(puVar8);
          } while (!bVar9);
          *puVar8 = 3;
          DataMemoryBarrier(0x1b);
LAB_420f9632:
          if (uVar6 != uVar1) goto LAB_420f95ea;
        }
        if ((__abstime != (timespec *)0x0) && (__abstime->tv_sec < 0)) goto LAB_420f9666;
        uVar6 = FUN_420ffc30(puVar8,uVar3 ^ 0x189,3);
        __abstime = extraout_r3;
      } while ((uVar6 < 0xfffff001) || ((uVar6 == 0xfffffff5 || (uVar6 == 0xfffffffc))));
      if (uVar6 != 0xffffff92) {
LAB_420f9716:
                    /* WARNING: Subroutine does not return */
        __libc_fatal("The futex facility returned an unexpected error code.\n");
      }
LAB_420f9666:
      iVar2 = (__rwlock->__data).__lock;
      while (iVar2 << 0x1f < 0) {
        do {
          ExclusiveAccess(__rwlock);
          iVar7 = (__rwlock->__data).__lock;
          if (iVar7 != iVar2) goto LAB_420f9682;
          bVar9 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar9);
        (__rwlock->__data).__lock = iVar2 + -8;
        DataMemoryBarrier(0x1b);
LAB_420f9682:
        if (iVar2 == iVar7) {
          return 0x6e;
        }
        iVar2 = iVar7;
      }
      DataMemoryBarrier(0x1b);
      if (((__rwlock->__data).__readers_wakeup | 2) == 3) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
LAB_420f95ae:
    iVar2 = 0;
  }
  return iVar2;
code_r0x420f95d2:
  uVar5 = uVar6;
  goto LAB_420f95d4;
}
