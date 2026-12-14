// 功能：实现 pthread_rwlock_wrlock：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420f9a5a，根据条件分支处理。
// 名称：pthread_rwlock_wrlock
// 地址：0x420f9a24
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_rwlock_wrlock(pthread_rwlock_t *__rwlock)

{
  uchar uVar1;
  pthread_rwlock_t *ppVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint extraout_r3;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  bool bVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((__rwlock->__data).__writer == *(int *)(iVar6 + -0x458)) {
    return 0x23;
  }
  do {
    uVar7 = (__rwlock->__data).__lock;
    do {
      ExclusiveAccess(__rwlock);
      bVar12 = (__rwlock->__data).__lock == uVar7;
      if (!bVar12) goto LAB_420f9a5a;
      bVar12 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar12);
    (__rwlock->__data).__lock = uVar7 | 2;
    DataMemoryBarrier(0x1b);
    bVar12 = true;
LAB_420f9a5a:
  } while (!bVar12);
  uVar9 = 1;
  uVar3 = uVar7 & 2;
  if (uVar3 != 0) {
    uVar1 = (__rwlock->__data).__flags;
    if (uVar1 != '\0') {
      puVar10 = &(__rwlock->__data).__nr_readers;
      do {
        do {
          ExclusiveAccess(puVar10);
          bVar12 = *puVar10 == (__rwlock->__data).__nr_readers;
          if (!bVar12) goto LAB_420f9c00;
          bVar12 = (bool)hasExclusiveAccess(puVar10);
        } while (!bVar12);
        *puVar10 = (__rwlock->__data).__nr_readers + 1;
        DataMemoryBarrier(0x1b);
        bVar12 = true;
LAB_420f9c00:
      } while (!bVar12);
    }
    puVar11 = &(__rwlock->__data).__writer_wakeup;
    bVar12 = false;
    puVar10 = &(__rwlock->__data).__nr_readers;
LAB_420f9c10:
    do {
      while (uVar3 == 0) {
        do {
          ExclusiveAccess(__rwlock);
          uVar4 = (__rwlock->__data).__lock;
          if (uVar4 != uVar7) goto LAB_420f9c2a;
          bVar13 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar13);
        (__rwlock->__data).__lock = uVar7 | 2;
        DataMemoryBarrier(0x1b);
LAB_420f9c2a:
        if (uVar7 == uVar4) {
          if (uVar1 != '\0') {
            puVar10 = &(__rwlock->__data).__nr_readers;
            do {
              do {
                ExclusiveAccess(puVar10);
                bVar13 = *puVar10 == (__rwlock->__data).__nr_readers;
                if (!bVar13) goto LAB_420f9c52;
                bVar13 = (bool)hasExclusiveAccess(puVar10);
              } while (!bVar13);
              *puVar10 = (__rwlock->__data).__nr_readers - 1;
              DataMemoryBarrier(0x1b);
              bVar13 = true;
LAB_420f9c52:
            } while (!bVar13);
          }
          goto LAB_420f9c54;
        }
        uVar7 = uVar4;
        uVar3 = uVar4 & 2;
      }
      if ((uVar1 == '\0') || (uVar4 = (__rwlock->__data).__nr_readers, -1 < (int)uVar4)) {
        uVar7 = (__rwlock->__data).__writer_wakeup;
        if ((__rwlock->__data).__shared == '\0') {
          uVar3 = 0;
        }
        else {
          uVar3 = 0x80;
        }
        if ((uVar7 & 0xfffffffd) == 1) {
          if (uVar7 != 3) {
            do {
              ExclusiveAccess(puVar11);
              uVar4 = *puVar11;
              if (uVar4 != uVar7) goto LAB_420f9c9a;
              bVar13 = (bool)hasExclusiveAccess(puVar11);
            } while (!bVar13);
            *puVar11 = 3;
            DataMemoryBarrier(0x1b);
LAB_420f9c9a:
            if (uVar7 != uVar4) goto LAB_420f9cc8;
          }
          uVar7 = FUN_420ffc30(puVar11,uVar3 ^ 0x189,3);
          if (((0xfffff000 < uVar7) && (uVar7 != 0xfffffff5)) && (uVar7 != 0xfffffffc)) {
            if (uVar7 != 0xffffff92) goto LAB_420f9b18;
            if (uVar1 == '\0') {
              return 0x6e;
            }
            puVar10 = &(__rwlock->__data).__nr_readers;
            uVar7 = *puVar10;
            goto LAB_420f9d72;
          }
          uVar7 = (__rwlock->__data).__lock;
          bVar12 = true;
          uVar3 = uVar7 & 2;
        }
        else {
LAB_420f9cc8:
          uVar7 = (__rwlock->__data).__lock;
          uVar3 = uVar7 & 2;
        }
        goto LAB_420f9c10;
      }
      do {
        ExclusiveAccess(puVar10);
        uVar8 = *puVar10;
        if (uVar8 != uVar4) goto LAB_420f9cf8;
        bVar13 = (bool)hasExclusiveAccess(puVar10);
      } while (!bVar13);
      *puVar10 = uVar4 + 0x7fffffff;
      DataMemoryBarrier(0x1b);
LAB_420f9cf8:
    } while (uVar4 != uVar8);
    uVar4 = (__rwlock->__data).__lock;
LAB_420f9c54:
    uVar7 = uVar4 | 2;
    if (bVar12) {
      uVar9 = 3;
    }
  }
LAB_420f9a6a:
  (__rwlock->__data).__writer_wakeup = uVar9;
  if (-1 < (int)(uVar7 << 0x1f)) {
    while (uVar7 >> 3 == 0) {
      do {
        ExclusiveAccess(__rwlock);
        uVar3 = (__rwlock->__data).__lock;
        if (uVar3 != uVar7) goto LAB_420f9a90;
        bVar12 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar12);
      (__rwlock->__data).__lock = uVar7 | 1;
      DataMemoryBarrier(0x1b);
LAB_420f9a90:
      if (uVar3 == uVar7) {
        (__rwlock->__data).__readers_wakeup = 1;
        goto LAB_420f9b24;
      }
      if ((int)(uVar3 << 0x1f) < 0) break;
      uVar7 = uVar3;
    }
    puVar10 = &(__rwlock->__data).__readers_wakeup;
    uVar7 = 0;
LAB_420f9aa2:
    do {
      uVar3 = (__rwlock->__data).__readers_wakeup;
      while ((uVar3 & 0xfffffffd) != 0) {
        if (uVar7 != 0) goto LAB_420f9b24;
        DataMemoryBarrier(0x1b);
        uVar7 = (__rwlock->__data).__lock & 1;
        uVar3 = (__rwlock->__data).__readers_wakeup;
      }
      if ((__rwlock->__data).__shared == '\0') {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x80;
      }
      if (-1 < (int)(uVar3 << 0x1e)) {
        do {
          ExclusiveAccess(puVar10);
          uVar4 = *puVar10;
          if (uVar4 != uVar3) goto LAB_420f9ae8;
          bVar12 = (bool)hasExclusiveAccess(puVar10);
        } while (!bVar12);
        *puVar10 = 2;
        DataMemoryBarrier(0x1b);
LAB_420f9ae8:
        if (uVar3 != uVar4) goto LAB_420f9aa2;
      }
      uVar3 = FUN_420ffc30(puVar10,uVar9 ^ 0x189,2,0);
    } while (((uVar3 < 0xfffff001) || (uVar3 == 0xfffffff5)) || (uVar3 == 0xfffffffc));
    if (uVar3 != 0xffffff92) {
LAB_420f9b18:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    if (((__rwlock->__data).__flags != '\0') && ((__rwlock->__data).__nr_readers != 0)) {
      ppVar2 = (pthread_rwlock_t *)&(__rwlock->__data).__writer_wakeup;
      do {
        ExclusiveAccess(ppVar2);
        uVar7 = *(uint *)ppVar2;
        bVar12 = (bool)hasExclusiveAccess(ppVar2);
      } while (!bVar12);
      *(uint *)ppVar2 = extraout_r3;
      puVar10 = &(__rwlock->__data).__nr_readers;
      DataMemoryBarrier(0x1b);
      uVar3 = (__rwlock->__data).__nr_readers;
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(puVar10);
          uVar4 = *puVar10;
          if (uVar4 != uVar3) goto LAB_420f9bc0;
          bVar12 = (bool)hasExclusiveAccess(puVar10);
        } while (!bVar12);
        *puVar10 = uVar3 | 0x80000000;
LAB_420f9bc0:
        if (uVar4 == uVar3) {
          if (-1 < (int)(uVar7 << 0x1e)) {
            return 0x6e;
          }
          uVar5 = 1;
          goto LAB_420f9d2a;
        }
        uVar3 = uVar4;
      } while (uVar4 != 0);
      (__rwlock->__data).__writer_wakeup = uVar7;
    }
    if (((__rwlock->__data).__lock & 1U) == 0) {
      puVar10 = &(__rwlock->__data).__writer_wakeup;
      do {
        ExclusiveAccess(puVar10);
        uVar7 = *puVar10;
        bVar12 = (bool)hasExclusiveAccess(puVar10);
      } while (!bVar12);
      *puVar10 = 0;
      DataMemoryBarrier(0x1b);
      uVar3 = (__rwlock->__data).__lock;
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(__rwlock);
          uVar4 = (__rwlock->__data).__lock;
          if (uVar4 != uVar3) goto LAB_420f9b6e;
          bVar12 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar12);
        (__rwlock->__data).__lock = (uVar3 ^ 2) & 0xfffffffb;
LAB_420f9b6e:
        if (uVar3 == uVar4) {
          if (((-1 < (int)(uVar7 << 0x1e)) ||
              (uVar7 = FUN_420ffc30(puVar10,uVar9 ^ 0x81,1,0), uVar7 < 0xfffff001)) ||
             ((uVar7 + 0x16 & 0xfffffff7) == 0)) {
            if (-1 < (int)(uVar4 << 0x1d)) {
              return 0x6e;
            }
            uVar5 = 0x7fffffff;
            ppVar2 = __rwlock;
LAB_420f9d2a:
            uVar7 = FUN_420ffc30(ppVar2,uVar9 ^ 0x81,uVar5,0);
            if (uVar7 < 0xfffff001) {
              return 0x6e;
            }
            if ((uVar7 + 0x16 & 0xfffffff7) == 0) {
              return 0x6e;
            }
          }
          goto LAB_420f9b18;
        }
        uVar3 = uVar4;
      } while (-1 < (int)(uVar4 << 0x1f));
      (__rwlock->__data).__writer_wakeup = uVar7;
    }
    DataMemoryBarrier(0x1b);
    if (((__rwlock->__data).__readers_wakeup & 0xfffffffd) == 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
LAB_420f9b24:
  (__rwlock->__data).__writer = *(int *)(iVar6 + -0x458);
  return 0;
LAB_420f9d72:
  if (uVar7 == 0x80000001) {
    uVar3 = 0;
  }
  else {
    uVar3 = uVar7 - 1;
  }
  do {
    ExclusiveAccess(puVar10);
    uVar9 = *puVar10;
    if (uVar9 != uVar7) goto LAB_420f9d90;
    bVar12 = (bool)hasExclusiveAccess(puVar10);
  } while (!bVar12);
  *puVar10 = uVar3;
  DataMemoryBarrier(0x1b);
LAB_420f9d90:
  if (uVar7 == uVar9) goto code_r0x420f9d94;
  uVar7 = uVar9;
  goto LAB_420f9d72;
code_r0x420f9d94:
  if (uVar7 != 0x80000001) {
    return 0x6e;
  }
  uVar9 = 3;
  uVar7 = (__rwlock->__data).__lock | 2;
  goto LAB_420f9a6a;
}
