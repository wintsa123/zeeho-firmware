// 功能：实现 pthread_cond_timedwait：执行同步、等待或加解锁操作；调用 FUN_420fac5c、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_420f8af8，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420faf82，根据条件分支处理。
// 名称：pthread_cond_timedwait
// 地址：0x420faf20
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int local_58;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  pthread_cond_t *local_38;
  pthread_mutex_t *local_34;
  uint uStack_30;

  if (999999999 < (uint)__abstime->tv_nsec) {
    return 0x16;
  }
  puVar9 = &(__cond->__data).__nwaiters;
  uVar6 = *puVar9;
  uVar13 = FUN_420fac5c();
  DataMemoryBarrier(0x1b);
  uVar7 = (uint)uVar13 & 1;
  uVar3 = (uint)(uVar13 >> 1);
  uVar4 = (uint)((uVar13 >> 1) >> 0x20);
  do {
    uVar8 = (__cond->__data).__nwaiters;
    do {
      ExclusiveAccess(puVar9);
      bVar12 = *puVar9 == uVar8;
      if (!bVar12) goto LAB_420faf82;
      bVar12 = (bool)hasExclusiveAccess(puVar9);
    } while (!bVar12);
    *puVar9 = uVar8 + 8;
    DataMemoryBarrier(0x1b);
    bVar12 = true;
LAB_420faf82:
  } while (!bVar12);
  uVar10 = 0;
  if ((uVar8 & 1) != 0) {
    uVar10 = 0x80;
  }
  iVar1 = FUN_420f8af8(__mutex,0);
  if (iVar1 == 0) {
    puVar9 = &(__cond->__data).__broadcast_seq + uVar7;
    uVar8 = (&(__cond->__data).__broadcast_seq)[uVar7];
    DataMemoryBarrier(0x1b);
    local_58 = iVar1;
    if (-1 < (int)(uVar8 << 0x1f)) {
      piVar11 = (int *)((int)&(__cond->__data).__wakeup_seq + uVar7 * 4);
      if ((int)(uVar6 << 0x1e) < 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0x100;
      }
      do {
        if (uVar8 == 0) {
          do {
            do {
              ExclusiveAccess(piVar11);
              bVar12 = *piVar11 == *piVar11;
              if (!bVar12) goto LAB_420fb01c;
              bVar12 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar12);
            *piVar11 = *piVar11 + 2;
            DataMemoryBarrier(0x1b);
            bVar12 = true;
LAB_420fb01c:
          } while (!bVar12);
          DataMemoryBarrier(0x1b);
          if ((*puVar9 & 1) == 0) {
            uVar14 = FUN_420faa84(&(__cond->__data).__total_seq,__cond->__size + 0xc);
            uVar8 = (uint)((uVar14 >> 1) >> 0x20);
            bVar12 = uVar8 <= uVar4;
            if (uVar4 == uVar8) {
              bVar12 = (uint)(uVar14 >> 1) <= uVar3;
            }
            if (bVar12) {
              local_38 = __cond;
              local_34 = __mutex;
              uStack_30 = uVar10;
              local_40 = uVar13;
              _pthread_cleanup_push(auStack_50,0x420fabe5,&local_40);
              if (-1 < __abstime->tv_sec) {
                uVar2 = FUN_420fd9d0();
                uVar8 = FUN_420ffc30(puVar9,(uVar6 | 0x89) ^ uVar10,0,__abstime);
                if (uVar8 < 0xfffff001) {
                  FUN_420fda40(uVar2);
                  _pthread_cleanup_pop(auStack_50,0);
                }
                else {
                  FUN_420fda40(uVar2);
                  if ((uVar8 != 0xfffffff5) && (uVar8 != 0xfffffffc)) {
                    if (uVar8 == 0xffffff92) goto LAB_420fb0e0;
                    goto LAB_420fb12a;
                  }
                  _pthread_cleanup_pop(auStack_50,0);
                }
                FUN_420fa95c(__cond,uVar7,uVar10);
                DataMemoryBarrier(0x1b);
                uVar8 = *puVar9;
                goto joined_r0x420faffa;
              }
LAB_420fb0e0:
              _pthread_cleanup_pop(auStack_50,0);
              local_58 = 0x6e;
              FUN_420fa95c(__cond,uVar7,uVar10);
              FUN_420faac4(__cond,extraout_r1,uVar3,uVar4,uVar7,uVar10);
              break;
            }
          }
          FUN_420fa95c(__cond,uVar7,uVar10);
          break;
        }
        do {
          ExclusiveAccess(puVar9);
          uVar5 = *puVar9;
          if (uVar5 != uVar8) goto LAB_420faff0;
          bVar12 = (bool)hasExclusiveAccess(puVar9);
        } while (!bVar12);
        *puVar9 = uVar8 - 2;
        DataMemoryBarrier(0x1b);
LAB_420faff0:
        bVar12 = uVar8 == uVar5;
        uVar8 = uVar5;
        if (bVar12) {
          uVar13 = FUN_420faa84(&(__cond->__data).__total_seq,__cond->__size + 0xc);
          uVar6 = (uint)((uVar13 >> 1) >> 0x20);
          bVar12 = uVar6 <= uVar4;
          if (uVar4 == uVar6) {
            bVar12 = (uint)(uVar13 >> 1) <= uVar3;
          }
          if ((!bVar12) && ((~(uint)uVar13 & 1) == uVar7)) {
            uVar3 = (&(__cond->__data).__broadcast_seq)[uVar7];
            goto LAB_420fb1aa;
          }
          break;
        }
joined_r0x420faffa:
      } while (-1 < (int)(uVar8 << 0x1f));
    }
LAB_420fb0b8:
    FUN_420fa9d0(__cond,uVar10);
    iVar1 = FUN_420f901c(__mutex);
    if (iVar1 == 0) {
      iVar1 = local_58;
    }
  }
  else {
    FUN_420faac4(__cond,uVar7,uVar3,uVar4,uVar7,uVar10);
    FUN_420fa9d0(__cond,uVar10);
  }
  return iVar1;
LAB_420fb1aa:
  uVar14 = FUN_420faa84(&(__cond->__data).__total_seq,__cond->__size + 0xc);
  if (uVar13 != uVar14) goto LAB_420fb0b8;
  if ((uVar3 & 1) != 0) {
LAB_420fb1e6:
    uVar3 = FUN_420ffc30(puVar9,uVar10 ^ 0x81,1,0);
    if ((0xfffff000 < uVar3) && ((uVar3 + 0x16 & 0xfffffff7) != 0)) {
LAB_420fb12a:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    goto LAB_420fb0b8;
  }
  do {
    ExclusiveAccess(puVar9);
    uVar4 = *puVar9;
    if (uVar4 != uVar3) goto LAB_420fb1a4;
    bVar12 = (bool)hasExclusiveAccess(puVar9);
  } while (!bVar12);
  *puVar9 = uVar3 + 2;
  DataMemoryBarrier(0x1b);
LAB_420fb1a4:
  if (uVar3 == uVar4) goto LAB_420fb1e6;
  uVar3 = uVar4;
  goto LAB_420fb1aa;
}
