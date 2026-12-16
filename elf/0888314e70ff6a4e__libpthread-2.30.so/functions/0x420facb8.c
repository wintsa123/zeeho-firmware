// 功能：等待条件变量。
// 名称：pthread_cond_wait
// 地址：0x420facb8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  pthread_cond_t *local_38;
  pthread_mutex_t *local_34;
  uint uStack_30;

  uVar12 = FUN_420fac5c();
  puVar6 = &(__cond->__data).__nwaiters;
  uVar10 = (uint)uVar12 & 1;
  uVar1 = (uint)(uVar12 >> 1);
  uVar4 = (uint)((uVar12 >> 1) >> 0x20);
  DataMemoryBarrier(0x1b);
  do {
    uVar7 = (__cond->__data).__nwaiters;
    do {
      ExclusiveAccess(puVar6);
      bVar11 = *puVar6 == uVar7;
      if (!bVar11) goto LAB_420fad00;
      bVar11 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar11);
    *puVar6 = uVar7 + 8;
    DataMemoryBarrier(0x1b);
    bVar11 = true;
LAB_420fad00:
  } while (!bVar11);
  uVar8 = 0;
  if ((uVar7 & 1) != 0) {
    uVar8 = 0x80;
  }
  uVar13 = FUN_420f8af8(__mutex,0);
  if ((int)uVar13 != 0) {
    FUN_420faac4(__cond,(int)((ulonglong)uVar13 >> 0x20),uVar1,uVar4,uVar10,uVar8);
    FUN_420fa9d0(__cond,uVar8);
    return (int)uVar13;
  }
  puVar6 = &(__cond->__data).__broadcast_seq + uVar10;
  uVar7 = (&(__cond->__data).__broadcast_seq)[uVar10];
  DataMemoryBarrier(0x1b);
  if (-1 < (int)(uVar7 << 0x1f)) {
    piVar9 = (int *)((int)&(__cond->__data).__wakeup_seq + uVar10 * 4);
    do {
      if (uVar7 == 0) {
        do {
          do {
            ExclusiveAccess(piVar9);
            bVar11 = *piVar9 == *piVar9;
            if (!bVar11) goto LAB_420fad88;
            bVar11 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar11);
          *piVar9 = *piVar9 + 2;
          DataMemoryBarrier(0x1b);
          bVar11 = true;
LAB_420fad88:
        } while (!bVar11);
        DataMemoryBarrier(0x1b);
        if ((*puVar6 & 1) == 0) {
          uVar14 = FUN_420faa84(&(__cond->__data).__total_seq,__cond->__size + 0xc);
          uVar7 = (uint)((uVar14 >> 1) >> 0x20);
          bVar11 = uVar7 <= uVar4;
          if (uVar4 == uVar7) {
            bVar11 = (uint)(uVar14 >> 1) <= uVar1;
          }
          if (bVar11) {
            local_38 = __cond;
            local_34 = __mutex;
            uStack_30 = uVar8;
            local_40 = uVar12;
            _pthread_cleanup_push(auStack_50,0x420fabe5,&local_40);
            uVar2 = FUN_420fd9d0();
            uVar7 = FUN_420ffc30(puVar6,uVar8 ^ 0x80,0,0);
            if (uVar7 < 0xfffff001) {
              FUN_420fda40(uVar2);
            }
            else {
              FUN_420fda40(uVar2);
              if ((uVar7 != 0xfffffff5) && (uVar7 != 0xfffffffc)) goto LAB_420fae44;
            }
            _pthread_cleanup_pop(auStack_50,0);
            FUN_420fa95c(__cond,uVar10,uVar8);
            DataMemoryBarrier(0x1b);
            uVar7 = *puVar6;
            goto joined_r0x420fad62;
          }
        }
        FUN_420fa95c(__cond,uVar10,uVar8);
        break;
      }
      do {
        ExclusiveAccess(puVar6);
        uVar5 = *puVar6;
        if (uVar5 != uVar7) goto LAB_420fad5a;
        bVar11 = (bool)hasExclusiveAccess(puVar6);
      } while (!bVar11);
      *puVar6 = uVar7 - 2;
      DataMemoryBarrier(0x1b);
LAB_420fad5a:
      bVar11 = uVar7 == uVar5;
      uVar7 = uVar5;
      if (bVar11) {
        uVar12 = FUN_420faa84(&(__cond->__data).__total_seq,__cond->__size + 0xc);
        uVar7 = (uint)((uVar12 >> 1) >> 0x20);
        bVar11 = uVar7 <= uVar4;
        if (uVar4 == uVar7) {
          bVar11 = (uint)(uVar12 >> 1) <= uVar1;
        }
        if ((!bVar11) && ((~(uint)uVar12 & 1) == uVar10)) {
          uVar1 = (&(__cond->__data).__broadcast_seq)[uVar10];
          goto LAB_420faeb6;
        }
        break;
      }
joined_r0x420fad62:
    } while (-1 < (int)(uVar7 << 0x1f));
  }
LAB_420fae1e:
  FUN_420fa9d0(__cond,uVar8);
  iVar3 = FUN_420f901c(__mutex);
  return iVar3;
LAB_420faeb6:
  uVar14 = FUN_420faa84(&(__cond->__data).__total_seq,__cond->__size + 0xc);
  if (uVar12 != uVar14) goto LAB_420fae1e;
  if ((uVar1 & 1) != 0) {
LAB_420faef4:
    uVar1 = FUN_420ffc30(puVar6,uVar8 ^ 0x81,1,0);
    if ((0xfffff000 < uVar1) && ((uVar1 + 0x16 & 0xfffffff7) != 0)) {
LAB_420fae44:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    goto LAB_420fae1e;
  }
  do {
    ExclusiveAccess(puVar6);
    uVar4 = *puVar6;
    if (uVar4 != uVar1) goto LAB_420faeb0;
    bVar11 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar11);
  *puVar6 = uVar1 + 2;
  DataMemoryBarrier(0x1b);
LAB_420faeb0:
  if (uVar1 == uVar4) goto LAB_420faef4;
  uVar1 = uVar4;
  goto LAB_420faeb6;
}
