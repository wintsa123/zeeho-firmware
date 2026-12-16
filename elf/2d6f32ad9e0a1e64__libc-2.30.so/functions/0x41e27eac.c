// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41e29fa0、FUN_41e2a074、__assert_fail、__alignof__、coprocessor_movefromRt，使用字符串 "group"，并访问全局量 DAT_41e6473c，根据条件分支处理。
// 名称：FUN_41e27eac
// 地址：0x41e27eac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e27eac(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5,
                uint param_6,undefined4 *param_7)

{
  int *piVar1;
  uint uVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  void *__dest;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  size_t sVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *local_490;
  undefined1 *local_48c;
  int local_478;
  undefined1 *local_470;
  int local_45c;
  undefined1 *local_458;
  int local_454;
  int local_450;
  int local_44c;
  undefined4 local_448;
  int local_444;
  int local_440;
  int local_43c;
  int local_438;
  int local_434;
  undefined1 *local_430;
  undefined4 local_42c;
  undefined1 local_428 [1028];

  local_42c = 0x400;
  local_48c = (undefined1 *)0x0;
  local_430 = local_428;
  piVar1 = (int *)FUN_41e29fa0(0xc,"group",&DAT_41e6473c,&local_45c);
  iVar13 = 0;
  iVar8 = param_5 + (-param_5 & 3U);
LAB_41e27f0c:
  if (piVar1 == (int *)0xffffffff) goto LAB_41e28048;
  uVar2 = FUN_41e2a074(param_3,param_1,param_2,piVar1,0x18);
  if (uVar2 == 0) goto LAB_41e28048;
  iVar14 = *piVar1;
  local_448 = *(undefined4 *)(uVar2 + 0x18);
  local_444 = *(int *)(uVar2 + 0x1c);
  local_440 = *(int *)(uVar2 + 0x20);
  local_43c = *(int *)(uVar2 + 0x24);
  local_48c = (undefined1 *)(uVar2 + 0x30);
  local_438 = *(int *)(uVar2 + 0x28);
  local_434 = *(int *)(uVar2 + 0x2c);
  if (*(int *)(iVar14 + 8) != local_45c) {
    iVar11 = -2;
    goto LAB_41e27fbe;
  }
  if ((uVar2 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) len & (__alignof__ (*len) - 1)) == 0","nscd_getgr_r.c",0x7f,
                  "nscd_getgr_r");
  }
  iVar14 = -1;
  local_470 = (undefined1 *)(*(int *)(uVar2 + 4) + (int)(uVar2 + 0x18));
  local_490 = local_48c + local_434 * 4;
  local_478 = local_440 + local_43c;
LAB_41e27f82:
  iVar11 = local_434;
  *param_7 = 0;
  if (local_444 == -1) {
    DAT_41e64744 = 1;
    iVar11 = -1;
    goto LAB_41e27fa6;
  }
  if (local_444 != 1) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar11 = 0;
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0;
    goto LAB_41e27fa6;
  }
  iVar5 = (local_434 + 1) * 4;
  sVar12 = local_440 + local_43c;
  uVar2 = iVar5 + sVar12 + (-param_5 & 3U);
  if (param_6 < uVar2) {
LAB_41e281ec:
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar11 = 0x22;
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
    goto LAB_41e27fa6;
  }
  __dest = (void *)(iVar5 + iVar8);
  iVar5 = local_440 + (int)__dest + local_43c;
  *param_4 = (int)__dest;
  param_4[1] = local_440 + (int)__dest;
  param_6 = param_6 - uVar2;
  param_4[3] = iVar8;
  param_4[2] = local_438;
  if (local_490 == (undefined1 *)0x0) {
    if (local_434 == 0) {
      sVar3 = FUN_41e29b78(iVar14,__dest,sVar12);
      if (sVar12 == sVar3) {
LAB_41e280d2:
        iVar11 = local_434;
        goto LAB_41e280d6;
      }
    }
    else {
      iVar11 = __libc_scratch_buffer_set_array_size(&local_430,local_434,4);
      if (iVar11 != 0) {
        local_48c = local_430;
        local_44c = local_440 + local_43c;
        local_454 = local_434 * 4;
        local_450 = *param_4;
        iVar7 = local_454 + local_44c;
        local_458 = local_48c;
        iVar11 = FUN_41e29bf0(iVar14);
        if (iVar7 == iVar11) goto LAB_41e280d2;
      }
    }
LAB_41e28230:
    iVar11 = -1;
  }
  else {
    memcpy(__dest,local_490,sVar12);
LAB_41e280d6:
    sVar12 = 0;
    piVar4 = (int *)param_4[3];
    piVar4[iVar11] = 0;
    if (iVar11 < 1) {
      if (local_470 < local_490 + local_478) goto LAB_41e2822a;
      if (local_490 != (undefined1 *)0x0) {
LAB_41e28126:
        memcpy((void *)*piVar4,local_490 + local_478,sVar12);
        if ((*(char *)(*param_4 + local_478 + -1) != '\0') ||
           (*(char *)(param_4[1] + local_43c + -1) != '\0')) {
LAB_41e2814c:
          if (*(int *)(*piVar1 + 8) == local_45c) {
            iVar11 = -1;
          }
          else {
            iVar11 = -2;
          }
          goto LAB_41e27fa6;
        }
        if (0 < local_434) {
          piVar4 = (int *)(param_4[3] + -4);
          piVar6 = (int *)(local_48c + -4);
          iVar11 = 0;
          do {
            piVar4 = piVar4 + 1;
            piVar6 = piVar6 + 1;
            if (*(char *)(*piVar4 + *piVar6 + -1) != '\0') goto LAB_41e2814c;
            iVar11 = iVar11 + 1;
          } while (iVar11 != local_434);
        }
      }
    }
    else {
      piVar6 = (int *)(local_48c + -4);
      piVar9 = piVar4;
      do {
        piVar6 = piVar6 + 1;
        iVar7 = *piVar6;
        piVar10 = piVar9 + 1;
        *piVar9 = iVar5;
        sVar12 = sVar12 + iVar7;
        iVar5 = iVar5 + iVar7;
        piVar9 = piVar10;
      } while (piVar4 + iVar11 != piVar10);
      if (local_470 < local_490 + sVar12 + local_478) {
LAB_41e2822a:
        if (local_490 != (undefined1 *)0x0) {
          if (*(int *)(*piVar1 + 8) == local_45c) {
            iVar11 = -1;
          }
          else {
            iVar11 = -2;
          }
          goto LAB_41e27fa6;
        }
        goto LAB_41e28230;
      }
      if (param_6 < sVar12) {
        if ((local_490 != (undefined1 *)0x0) && (*(int *)(*piVar1 + 8) != local_45c)) {
          iVar11 = -2;
          goto LAB_41e27fa6;
        }
        goto LAB_41e281ec;
      }
      if (local_490 != (undefined1 *)0x0) goto LAB_41e28126;
      if ((sVar12 != 0) && (uVar2 = FUN_41e29b78(iVar14,*piVar4,sVar12), uVar2 != sVar12)) {
        iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar11 = 2;
        *(undefined4 *)((undefined *)0x8 + iVar5) = 2;
        goto LAB_41e27fa6;
      }
    }
    iVar11 = 0;
    *param_7 = param_4;
  }
LAB_41e27fa6:
  if (iVar14 != -1) {
    __close_nocancel(iVar14);
  }
  do {
    if (piVar1 == (int *)0xffffffff) goto LAB_41e27fea;
    iVar14 = *piVar1;
LAB_41e27fbe:
    iVar14 = *(int *)(iVar14 + 8);
    if (local_45c == iVar14) {
      piVar4 = piVar1 + 3;
      break;
    }
    local_45c = iVar14;
    if (((-1 < iVar14 << 0x1f) && (iVar13 = iVar13 + 1, iVar13 != 5)) && (iVar11 != -1))
    goto LAB_41e27f0c;
    piVar4 = piVar1 + 3;
    do {
      iVar14 = piVar1[3];
      do {
        ExclusiveAccess(piVar4);
        bVar15 = *piVar4 == iVar14;
        if (!bVar15) goto LAB_41e28036;
        bVar15 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar15);
      *piVar4 = iVar14 + -1;
      DataMemoryBarrier(0x1b);
      bVar15 = true;
LAB_41e28036:
    } while (!bVar15);
    if (iVar14 == 1) {
      FUN_41e29d18(piVar1);
    }
    if (iVar11 == -1) {
      iVar11 = -1;
      goto LAB_41e27fea;
    }
    piVar1 = (int *)0xffffffff;
LAB_41e28048:
    iVar14 = FUN_41e2a164(param_1,param_2,param_3,&local_448,0x18);
    if (iVar14 != -1) goto code_r0x41e28062;
    DAT_41e64744 = 1;
    iVar11 = -1;
  } while( true );
LAB_41e27fca:
  iVar8 = piVar1[3];
  do {
    ExclusiveAccess(piVar4);
    bVar15 = *piVar4 == iVar8;
    if (!bVar15) goto LAB_41e27fe2;
    bVar15 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar15);
  *piVar4 = iVar8 + -1;
  DataMemoryBarrier(0x1b);
  bVar15 = true;
LAB_41e27fe2:
  if (bVar15) {
    if (iVar8 == 1) {
      FUN_41e29d18(piVar1);
    }
LAB_41e27fea:
    if (local_430 != local_428) {
      free(local_430);
    }
    return iVar11;
  }
  goto LAB_41e27fca;
code_r0x41e28062:
  local_478 = 0;
  local_470 = (undefined1 *)0xffffffff;
  local_490 = (undefined1 *)0x0;
  goto LAB_41e27f82;
}
