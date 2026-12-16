// 功能：实现 pthread_rwlock_timedwrlock：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420f9e0e，根据条件分支处理。
// 名称：pthread_rwlock_timedwrlock
// 地址：0x420f9dc4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_rwlock_timedwrlock(pthread_rwlock_t *__rwlock,timespec *__abstime)

{
  uchar uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  timespec *extraout_r3;
  timespec *extraout_r3_00;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  bool bVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((__abstime != (timespec *)0x0) && (999999999 < (uint)__abstime->tv_nsec)) {
    return 0x16;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((__rwlock->__data).__writer == *(int *)(iVar4 + -0x458)) {
    return 0x23;
  }
  do {
    uVar5 = (__rwlock->__data).__lock;
    do {
      ExclusiveAccess(__rwlock);
      bVar10 = (__rwlock->__data).__lock == uVar5;
      if (!bVar10) goto LAB_420f9e0e;
      bVar10 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar10);
    (__rwlock->__data).__lock = uVar5 | 2;
    DataMemoryBarrier(0x1b);
    bVar10 = true;
LAB_420f9e0e:
  } while (!bVar10);
  uVar7 = 1;
  uVar2 = uVar5 & 2;
  if (uVar2 != 0) {
    uVar1 = (__rwlock->__data).__flags;
    if (uVar1 != '\0') {
      puVar8 = &(__rwlock->__data).__nr_readers;
      do {
        do {
          ExclusiveAccess(puVar8);
          bVar10 = *puVar8 == (__rwlock->__data).__nr_readers;
          if (!bVar10) goto LAB_420f9f80;
          bVar10 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar10);
        *puVar8 = (__rwlock->__data).__nr_readers + 1;
        DataMemoryBarrier(0x1b);
        bVar10 = true;
LAB_420f9f80:
      } while (!bVar10);
    }
    puVar9 = &(__rwlock->__data).__writer_wakeup;
    bVar10 = false;
    puVar8 = &(__rwlock->__data).__nr_readers;
LAB_420f9f8c:
    do {
      while (uVar2 == 0) {
        do {
          ExclusiveAccess(__rwlock);
          uVar3 = (__rwlock->__data).__lock;
          if (uVar3 != uVar5) goto LAB_420f9fa6;
          bVar11 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar11);
        (__rwlock->__data).__lock = uVar5 | 2;
        DataMemoryBarrier(0x1b);
LAB_420f9fa6:
        if (uVar5 == uVar3) {
          if (uVar1 != '\0') {
            puVar8 = &(__rwlock->__data).__nr_readers;
            do {
              do {
                ExclusiveAccess(puVar8);
                bVar11 = *puVar8 == (__rwlock->__data).__nr_readers;
                if (!bVar11) goto LAB_420f9fce;
                bVar11 = (bool)hasExclusiveAccess(puVar8);
              } while (!bVar11);
              *puVar8 = (__rwlock->__data).__nr_readers - 1;
              DataMemoryBarrier(0x1b);
              bVar11 = true;
LAB_420f9fce:
            } while (!bVar11);
          }
          goto LAB_420f9fd0;
        }
        uVar5 = uVar3;
        uVar2 = uVar3 & 2;
      }
      if ((uVar1 == '\0') || (uVar3 = (__rwlock->__data).__nr_readers, -1 < (int)uVar3)) {
        uVar5 = (__rwlock->__data).__writer_wakeup;
        if ((__rwlock->__data).__shared == '\0') {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x80;
        }
        if ((uVar5 & 0xfffffffd) != 1) {
LAB_420fa04e:
          uVar5 = (__rwlock->__data).__lock;
          uVar2 = uVar5 & 2;
          goto LAB_420f9f8c;
        }
        if (uVar5 != 3) {
          do {
            ExclusiveAccess(puVar9);
            uVar3 = *puVar9;
            if (uVar3 != uVar5) goto LAB_420fa018;
            bVar11 = (bool)hasExclusiveAccess(puVar9);
          } while (!bVar11);
          *puVar9 = 3;
          DataMemoryBarrier(0x1b);
LAB_420fa018:
          if (uVar5 != uVar3) goto LAB_420fa04e;
        }
        if ((__abstime == (timespec *)0x0) || (-1 < __abstime->tv_sec)) {
          uVar5 = FUN_420ffc30(puVar9,uVar2 ^ 0x189,3);
          __abstime = extraout_r3_00;
          if ((uVar5 < 0xfffff001) || ((uVar5 == 0xfffffff5 || (uVar5 == 0xfffffffc)))) {
            uVar5 = (__rwlock->__data).__lock;
            bVar10 = true;
            uVar2 = uVar5 & 2;
            goto LAB_420f9f8c;
          }
          if (uVar5 != 0xffffff92) goto LAB_420f9ecc;
        }
        if (uVar1 == '\0') {
          return 0x6e;
        }
        puVar8 = &(__rwlock->__data).__nr_readers;
        uVar5 = *puVar8;
        goto LAB_420fa16e;
      }
      do {
        ExclusiveAccess(puVar8);
        uVar6 = *puVar8;
        if (uVar6 != uVar3) goto LAB_420fa0d2;
        bVar11 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar11);
      *puVar8 = uVar3 + 0x7fffffff;
      DataMemoryBarrier(0x1b);
LAB_420fa0d2:
    } while (uVar3 != uVar6);
    uVar3 = (__rwlock->__data).__lock;
LAB_420f9fd0:
    uVar5 = uVar3 | 2;
    if (bVar10) {
      uVar7 = 3;
    }
  }
LAB_420f9e1e:
  (__rwlock->__data).__writer_wakeup = uVar7;
  if (-1 < (int)(uVar5 << 0x1f)) {
    while (uVar5 >> 3 == 0) {
      do {
        ExclusiveAccess(__rwlock);
        uVar2 = (__rwlock->__data).__lock;
        if (uVar2 != uVar5) goto LAB_420f9e44;
        bVar10 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar10);
      (__rwlock->__data).__lock = uVar5 | 1;
      DataMemoryBarrier(0x1b);
LAB_420f9e44:
      if (uVar5 == uVar2) {
        (__rwlock->__data).__readers_wakeup = 1;
        goto LAB_420f9ed8;
      }
      if ((int)(uVar2 << 0x1f) < 0) break;
      uVar5 = uVar2;
    }
    puVar8 = &(__rwlock->__data).__readers_wakeup;
    uVar5 = 0;
LAB_420f9e56:
    do {
      uVar2 = (__rwlock->__data).__readers_wakeup;
      while ((uVar2 & 0xfffffffd) != 0) {
        if (uVar5 != 0) goto LAB_420f9ed8;
        DataMemoryBarrier(0x1b);
        uVar5 = (__rwlock->__data).__lock & 1;
        uVar2 = (__rwlock->__data).__readers_wakeup;
      }
      if ((__rwlock->__data).__shared == '\0') {
        uVar7 = 0;
      }
      else {
        uVar7 = 0x80;
      }
      if (-1 < (int)(uVar2 << 0x1e)) {
        do {
          ExclusiveAccess(puVar8);
          uVar3 = *puVar8;
          if (uVar3 != uVar2) goto LAB_420f9e9c;
          bVar10 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar10);
        *puVar8 = 2;
        DataMemoryBarrier(0x1b);
LAB_420f9e9c:
        if (uVar2 != uVar3) goto LAB_420f9e56;
      }
      if ((__abstime != (timespec *)0x0) && (__abstime->tv_sec < 0)) goto LAB_420f9eec;
      uVar2 = FUN_420ffc30(puVar8,uVar7 ^ 0x189,2);
      __abstime = extraout_r3;
    } while ((uVar2 < 0xfffff001) || ((uVar2 == 0xfffffff5 || (uVar2 == 0xfffffffc))));
    if (uVar2 != 0xffffff92) {
LAB_420f9ecc:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
LAB_420f9eec:
    if (((__rwlock->__data).__flags != '\0') && ((__rwlock->__data).__nr_readers != 0)) {
      puVar8 = &(__rwlock->__data).__writer_wakeup;
      do {
        ExclusiveAccess(puVar8);
        uVar5 = *puVar8;
        bVar10 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar10);
      *puVar8 = 0;
      puVar9 = &(__rwlock->__data).__nr_readers;
      DataMemoryBarrier(0x1b);
      uVar2 = (__rwlock->__data).__nr_readers;
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(puVar9);
          uVar3 = *puVar9;
          if (uVar3 != uVar2) goto LAB_420fa10c;
          bVar10 = (bool)hasExclusiveAccess(puVar9);
        } while (!bVar10);
        *puVar9 = uVar2 | 0x80000000;
LAB_420fa10c:
        if (uVar3 == uVar2) {
          if (-1 < (int)(uVar5 << 0x1e)) {
            return 0x6e;
          }
          uVar5 = FUN_420ffc30(puVar8,uVar7 ^ 0x81,1,0);
          if (uVar5 < 0xfffff001) {
            return 0x6e;
          }
          if ((uVar5 + 0x16 & 0xfffffff7) == 0) {
            return 0x6e;
          }
          goto LAB_420f9ecc;
        }
        uVar2 = uVar3;
      } while (uVar3 != 0);
      (__rwlock->__data).__writer_wakeup = uVar5;
    }
    if (((__rwlock->__data).__lock & 1U) == 0) {
      puVar8 = &(__rwlock->__data).__writer_wakeup;
      do {
        ExclusiveAccess(puVar8);
        uVar5 = *puVar8;
        bVar10 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar10);
      *puVar8 = 0;
      DataMemoryBarrier(0x1b);
      uVar2 = (__rwlock->__data).__lock;
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(__rwlock);
          uVar3 = (__rwlock->__data).__lock;
          if (uVar3 != uVar2) goto LAB_420f9f30;
          bVar10 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar10);
        (__rwlock->__data).__lock = (uVar2 ^ 2) & 0xfffffffb;
LAB_420f9f30:
        if (uVar2 == uVar3) {
          if (((-1 < (int)(uVar5 << 0x1e)) ||
              (uVar5 = FUN_420ffc30(puVar8,uVar7 ^ 0x81,1,0), uVar5 < 0xfffff001)) ||
             ((uVar5 + 0x16 & 0xfffffff7) == 0)) {
            if (-1 < (int)(uVar3 << 0x1d)) {
              return 0x6e;
            }
            uVar5 = FUN_420ffc30(__rwlock,uVar7 ^ 0x81,0x7fffffff,0);
            if (uVar5 < 0xfffff001) {
              return 0x6e;
            }
            if ((uVar5 + 0x16 & 0xfffffff7) == 0) {
              return 0x6e;
            }
          }
          goto LAB_420f9ecc;
        }
        uVar2 = uVar3;
      } while (-1 < (int)(uVar3 << 0x1f));
      (__rwlock->__data).__writer_wakeup = uVar5;
    }
    DataMemoryBarrier(0x1b);
    if (((__rwlock->__data).__readers_wakeup & 0xfffffffd) == 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
LAB_420f9ed8:
  (__rwlock->__data).__writer = *(int *)(iVar4 + -0x458);
  return 0;
LAB_420fa16e:
  if (uVar5 == 0x80000001) {
    uVar2 = 0;
  }
  else {
    uVar2 = uVar5 - 1;
  }
  do {
    ExclusiveAccess(puVar8);
    uVar7 = *puVar8;
    if (uVar7 != uVar5) goto LAB_420fa18c;
    bVar10 = (bool)hasExclusiveAccess(puVar8);
  } while (!bVar10);
  *puVar8 = uVar2;
  DataMemoryBarrier(0x1b);
LAB_420fa18c:
  if (uVar5 == uVar7) goto code_r0x420fa190;
  uVar5 = uVar7;
  goto LAB_420fa16e;
code_r0x420fa190:
  if (uVar5 != 0x80000001) {
    return 0x6e;
  }
  uVar7 = 3;
  uVar5 = (__rwlock->__data).__lock | 2;
  goto LAB_420f9e1e;
}
