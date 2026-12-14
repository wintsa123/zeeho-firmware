// 功能：实现 pthread_cond_clockwait：执行同步、等待或加解锁操作；调用 FUN_420fac5c、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_420f8af8，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fb278，根据条件分支处理。
// 名称：pthread_cond_clockwait
// 地址：0x420fb214
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_cond_clockwait(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int local_58;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  int local_38;
  undefined4 local_34;
  uint uStack_30;

  if (((uint)param_4[1] < 1000000000) && (param_3 < 2)) {
    uVar13 = FUN_420fac5c();
    puVar5 = (uint *)(param_1 + 0x24);
    uVar8 = (uint)uVar13 & 1;
    uVar1 = (uint)(uVar13 >> 1);
    uVar4 = (uint)((uVar13 >> 1) >> 0x20);
    DataMemoryBarrier(0x1b);
    do {
      uVar9 = *(uint *)(param_1 + 0x24);
      do {
        ExclusiveAccess(puVar5);
        bVar12 = *puVar5 == uVar9;
        if (!bVar12) goto LAB_420fb278;
        bVar12 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar12);
      *puVar5 = uVar9 + 8;
      DataMemoryBarrier(0x1b);
      bVar12 = true;
LAB_420fb278:
    } while (!bVar12);
    uVar10 = 0;
    if ((uVar9 & 1) != 0) {
      uVar10 = 0x80;
    }
    iVar2 = FUN_420f8af8(param_2,0);
    if (iVar2 == 0) {
      iVar2 = param_1 + 0x28;
      puVar5 = (uint *)(iVar2 + uVar8 * 4);
      uVar9 = *(uint *)(iVar2 + uVar8 * 4);
      DataMemoryBarrier(0x1b);
      local_58 = 0;
      if (-1 < (int)(uVar9 << 0x1f)) {
        piVar11 = (int *)(param_1 + 0x10 + uVar8 * 4);
        if (param_3 == 0) {
          uVar6 = 0x100;
        }
        else {
          uVar6 = 0;
        }
        do {
          if (uVar9 == 0) {
            do {
              do {
                ExclusiveAccess(piVar11);
                bVar12 = *piVar11 == *piVar11;
                if (!bVar12) goto LAB_420fb312;
                bVar12 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar12);
              *piVar11 = *piVar11 + 2;
              DataMemoryBarrier(0x1b);
              bVar12 = true;
LAB_420fb312:
            } while (!bVar12);
            DataMemoryBarrier(0x1b);
            if ((*puVar5 & 1) == 0) {
              uVar14 = FUN_420faa84(param_1 + 8,param_1 + 0xc);
              uVar9 = (uint)((uVar14 >> 1) >> 0x20);
              bVar12 = uVar9 <= uVar4;
              if (uVar4 == uVar9) {
                bVar12 = (uint)(uVar14 >> 1) <= uVar1;
              }
              if (bVar12) {
                local_38 = param_1;
                local_34 = param_2;
                uStack_30 = uVar10;
                local_40 = uVar13;
                _pthread_cleanup_push(auStack_50,0x420fabe5,&local_40);
                if (-1 < *param_4) {
                  uVar3 = FUN_420fd9d0();
                  uVar9 = FUN_420ffc30(puVar5,(uVar6 | 0x89) ^ uVar10,0,param_4);
                  if (uVar9 < 0xfffff001) {
                    FUN_420fda40(uVar3);
                    _pthread_cleanup_pop(auStack_50,0);
                  }
                  else {
                    FUN_420fda40(uVar3);
                    if ((uVar9 != 0xfffffff5) && (uVar9 != 0xfffffffc)) {
                      if (uVar9 == 0xffffff92) goto LAB_420fb3d6;
                      goto LAB_420fb420;
                    }
                    _pthread_cleanup_pop(auStack_50,0);
                  }
                  FUN_420fa95c(param_1,uVar8,uVar10);
                  DataMemoryBarrier(0x1b);
                  uVar9 = *puVar5;
                  goto joined_r0x420fb2f0;
                }
LAB_420fb3d6:
                _pthread_cleanup_pop(auStack_50,0);
                local_58 = 0x6e;
                FUN_420fa95c(param_1,uVar8,uVar10);
                FUN_420faac4(param_1,extraout_r1,uVar1,uVar4,uVar8,uVar10);
                break;
              }
            }
            FUN_420fa95c(param_1,uVar8,uVar10);
            break;
          }
          do {
            ExclusiveAccess(puVar5);
            uVar7 = *puVar5;
            if (uVar7 != uVar9) goto LAB_420fb2e6;
            bVar12 = (bool)hasExclusiveAccess(puVar5);
          } while (!bVar12);
          *puVar5 = uVar9 - 2;
          DataMemoryBarrier(0x1b);
LAB_420fb2e6:
          bVar12 = uVar9 == uVar7;
          uVar9 = uVar7;
          if (bVar12) {
            uVar13 = FUN_420faa84(param_1 + 8,param_1 + 0xc);
            uVar9 = (uint)((uVar13 >> 1) >> 0x20);
            bVar12 = uVar9 <= uVar4;
            if (uVar4 == uVar9) {
              bVar12 = (uint)(uVar13 >> 1) <= uVar1;
            }
            if ((!bVar12) && ((~(uint)uVar13 & 1) == uVar8)) {
              uVar1 = *(uint *)(iVar2 + uVar8 * 4);
              goto LAB_420fb4a0;
            }
            break;
          }
joined_r0x420fb2f0:
        } while (-1 < (int)(uVar9 << 0x1f));
      }
LAB_420fb3ae:
      FUN_420fa9d0(param_1,uVar10);
      iVar2 = FUN_420f901c(param_2);
      if (iVar2 == 0) {
        iVar2 = local_58;
      }
      return iVar2;
    }
    FUN_420faac4(param_1,uVar8,uVar1,uVar4,uVar8,uVar10);
    FUN_420fa9d0(param_1,uVar10);
  }
  else {
    iVar2 = 0x16;
  }
  return iVar2;
LAB_420fb4a0:
  uVar14 = FUN_420faa84(param_1 + 8,param_1 + 0xc);
  if (uVar13 != uVar14) goto LAB_420fb3ae;
  if ((uVar1 & 1) != 0) {
LAB_420fb4dc:
    uVar1 = FUN_420ffc30(puVar5,uVar10 ^ 0x81,1,0);
    if ((0xfffff000 < uVar1) && ((uVar1 + 0x16 & 0xfffffff7) != 0)) {
LAB_420fb420:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    goto LAB_420fb3ae;
  }
  do {
    ExclusiveAccess(puVar5);
    uVar4 = *puVar5;
    if (uVar4 != uVar1) goto LAB_420fb49a;
    bVar12 = (bool)hasExclusiveAccess(puVar5);
  } while (!bVar12);
  *puVar5 = uVar1 + 2;
  DataMemoryBarrier(0x1b);
LAB_420fb49a:
  if (uVar1 == uVar4) goto LAB_420fb4dc;
  uVar1 = uVar4;
  goto LAB_420fb4a0;
}
