// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41e29fa0、strlen、__libc_alloca_cutoff、malloc、mempcpy，使用字符串 "services"，并访问全局量 DAT_41e64758，根据条件分支处理。
// 名称：FUN_41e28f18
// 地址：0x41e28f18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e28f18(void *param_1,size_t param_2,char *param_3,undefined4 param_4,int *param_5,
                int param_6,uint param_7,undefined4 *param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  size_t sVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  void *__src;
  int *piVar19;
  undefined4 *puVar20;
  int iVar21;
  void *pvVar22;
  bool bVar23;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_a0 [8];
  uint local_98;
  size_t local_94;
  uint local_90;
  int local_8c;
  int local_88;
  uint local_84;
  int local_80;
  undefined1 *local_7c;
  undefined1 *local_78;
  uint local_74;
  undefined4 *local_70;
  undefined4 local_6c;
  uint local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  uint local_5c;
  int local_54;
  void *local_50;
  size_t sStack_4c;
  undefined1 *local_48;
  uint uStack_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  puVar20 = (undefined4 *)auStack_a0;
  local_6c = param_4;
  piVar2 = (int *)FUN_41e29fa0(0x12,"services",&DAT_41e64758,&local_54);
  sVar3 = 0;
  if (param_3 != (char *)0x0) {
    sVar3 = strlen(param_3);
  }
  uVar14 = param_2 + 2 + sVar3;
  local_68 = uVar14;
  iVar4 = __libc_alloca_cutoff(uVar14);
  uVar15 = (uint)(iVar4 != 0);
  if (uVar14 < 0x1001) {
    uVar15 = 1;
  }
  if (uVar15 == 0) {
    local_5c = uVar15;
    local_64 = malloc(uVar14);
    if (local_64 == (undefined1 *)0x0) {
      return -1;
    }
    local_98 = local_5c;
    local_74 = local_5c;
  }
  else {
    local_74 = local_68;
    iVar4 = -(local_68 + 7 & 0xfffffff8);
    puVar20 = (undefined4 *)(auStack_a0 + iVar4);
    local_64 = auStack_a0 + iVar4 + 8;
    local_98 = 1;
  }
  puVar5 = mempcpy(local_64,param_1,param_2);
  *puVar5 = 0x2f;
  if (param_3 == (char *)0x0) {
    param_3 = "";
  }
  local_70 = &local_40;
  memcpy(puVar5 + 1,param_3,sVar3 + 1);
  iVar4 = 0;
  local_84 = -param_6 & 3;
  local_8c = param_6 + local_84;
LAB_41e28fc4:
  uVar10 = local_6c;
  if (piVar2 == (int *)0xffffffff) goto LAB_41e29156;
  *puVar20 = 0x18;
  iVar6 = FUN_41e2a074(uVar10,local_64,local_68,piVar2);
  if (iVar6 == 0) goto LAB_41e29156;
  iVar17 = *piVar2;
  __src = (void *)(iVar6 + 0x30);
  uVar10 = *(undefined4 *)(iVar6 + 0x1c);
  uVar11 = *(undefined4 *)(iVar6 + 0x20);
  uVar16 = *(undefined4 *)(iVar6 + 0x24);
  iVar21 = *(int *)(iVar17 + 8);
  *local_70 = *(undefined4 *)(iVar6 + 0x18);
  local_70[1] = uVar10;
  local_70[2] = uVar11;
  local_70[3] = uVar16;
  uVar10 = *(undefined4 *)(iVar6 + 0x2c);
  local_70[4] = *(undefined4 *)(iVar6 + 0x28);
  local_70[5] = uVar10;
  local_60 = (undefined1 *)((int)__src + local_38 + local_34);
  if (iVar21 != local_54) {
    iVar6 = -2;
    local_5c = 1;
    goto LAB_41e290b4;
  }
  sVar3 = local_30 * 4;
  local_7c = (undefined1 *)(iVar6 + 0x18 + *(int *)(iVar6 + 4));
  local_78 = local_60 + sVar3;
  if (local_7c < local_78) {
    iVar6 = -1;
    local_5c = 1;
    goto LAB_41e290b4;
  }
  if (((uint)local_60 & 3) == 0) {
    iVar17 = -1;
    local_5c = 1;
  }
  else {
    uVar14 = sVar3 + local_74;
    iVar6 = __libc_alloca_cutoff(uVar14);
    if (uVar14 < 0x1001 || iVar6 != 0) {
      iVar6 = -(sVar3 + 7 & 0xfffffff8);
      local_5c = 1;
      pvVar22 = (void *)((int)puVar20 + iVar6 + 8);
      puVar20 = (undefined4 *)((int)puVar20 + iVar6);
      local_74 = uVar14;
    }
    else {
      pvVar22 = malloc(sVar3);
      if (pvVar22 == (void *)0x0) {
        iVar6 = 0xc;
        local_5c = 0;
        goto LAB_41e290b4;
      }
      local_5c = 0;
    }
    local_60 = memcpy(pvVar22,local_60,sVar3);
    iVar17 = -1;
  }
LAB_41e2907c:
  iVar6 = local_30;
  *param_8 = 0;
  if (local_3c == -1) {
    DAT_41e64760 = 1;
    iVar6 = -1;
    goto LAB_41e2909e;
  }
  if (local_3c != 1) {
    iVar21 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar6 = 0;
    *(undefined4 *)((undefined *)0x8 + iVar21) = 0;
    goto LAB_41e2909e;
  }
  sVar3 = local_38 + local_34;
  local_80 = local_34;
  uVar14 = (local_30 + 1) * 4;
  uVar15 = -(param_6 + local_84 + sVar3) & 3;
  if (local_84 + sVar3 + uVar14 + uVar15 <= param_7) {
    pvVar22 = (void *)(local_8c + uVar14);
    *param_5 = (int)pvVar22;
    param_5[1] = local_8c;
    local_88 = (int)pvVar22 + local_38;
    param_5[3] = local_88;
    param_5[2] = local_2c;
    if (__src == (void *)0x0) {
      local_50 = pvVar22;
      sStack_4c = sVar3;
      if (local_30 < 1) {
        uVar10 = 1;
        uVar14 = local_5c;
        uVar18 = local_74;
LAB_41e2922e:
        sVar7 = FUN_41e29bf0(iVar17,&local_50,uVar10);
        local_74 = uVar18;
        if (sVar7 == sVar3) {
          iVar6 = local_30;
          local_5c = uVar14;
          goto LAB_41e292e6;
        }
        iVar6 = -1;
      }
      else {
        if (local_5c != 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("alloca_aliases_len == 0","nscd_getserv_r.c",0xf9,"nscd_getserv_r");
        }
        local_60 = (undefined1 *)(uVar14 - 4);
        uVar18 = (int)local_60 + local_74;
        local_94 = sVar3;
        local_90 = uVar14;
        iVar6 = __libc_alloca_cutoff(uVar18);
        if (uVar18 < 0x1001 || iVar6 != 0) {
          puVar5 = (undefined1 *)((int)puVar20 + -(local_90 & 0xfffffff8) + 8);
          uStack_44 = (uint)local_60;
          uVar14 = 1;
          puVar20 = (undefined4 *)((int)puVar20 + -(local_90 & 0xfffffff8));
          local_60 = puVar5;
LAB_41e29222:
          sVar3 = uStack_44 + local_94;
          uVar10 = 2;
          local_48 = local_60;
          goto LAB_41e2922e;
        }
        local_90 = (uint)local_60;
        local_60 = malloc((size_t)local_60);
        if (local_60 != (undefined1 *)0x0) {
          uStack_44 = local_90;
          uVar14 = local_5c;
          uVar18 = local_74;
          goto LAB_41e29222;
        }
        iVar6 = 0xc;
        uVar14 = 0;
      }
      local_5c = uVar14;
      goto LAB_41e2909e;
    }
    memcpy(pvVar22,__src,sVar3);
LAB_41e292e6:
    puVar8 = (uint *)param_5[1];
    uVar14 = local_88 + local_80 + uVar15;
    if (iVar6 < 1) {
      sVar3 = 0;
      *puVar8 = 0;
      if (local_78 <= local_7c) goto LAB_41e2932a;
LAB_41e2942c:
      if (local_78 == (undefined1 *)0x0) {
LAB_41e29414:
        iVar6 = -1;
        goto LAB_41e2909e;
      }
LAB_41e29364:
      if (*(int *)(*piVar2 + 8) == local_54) {
        iVar6 = -1;
      }
      else {
        iVar6 = -2;
      }
      goto LAB_41e2909e;
    }
    sVar3 = 0;
    piVar19 = (int *)(local_60 + -4);
    puVar12 = puVar8;
    do {
      piVar19 = piVar19 + 1;
      iVar21 = *piVar19;
      puVar13 = puVar12 + 1;
      *puVar12 = uVar14;
      sVar3 = sVar3 + iVar21;
      uVar14 = uVar14 + iVar21;
      puVar12 = puVar13;
    } while (puVar8 + iVar6 != puVar13);
    puVar8[iVar6] = 0;
    if (local_7c < local_78 + sVar3) goto LAB_41e2942c;
LAB_41e2932a:
    if (uVar14 <= param_6 + param_7) {
      if (local_78 == (undefined1 *)0x0) {
        if ((sVar3 != 0) && (sVar7 = FUN_41e29b78(iVar17,*puVar8,sVar3), sVar7 != sVar3))
        goto LAB_41e29414;
      }
      else {
        memcpy((void *)*puVar8,local_78,sVar3);
        if ((*(char *)(*param_5 + local_38 + -1) != '\0') ||
           (*(char *)(param_5[3] + local_34 + -1) != '\0')) goto LAB_41e29364;
        if (0 < local_30) {
          piVar19 = (int *)(param_5[1] + -4);
          piVar9 = (int *)(local_60 + -4);
          iVar6 = 0;
          do {
            piVar19 = piVar19 + 1;
            piVar9 = piVar9 + 1;
            if (*(char *)(*piVar19 + *piVar9 + -1) != '\0') goto LAB_41e29364;
            iVar6 = iVar6 + 1;
          } while (iVar6 != local_30);
        }
      }
      iVar6 = 0;
      *param_8 = param_5;
      goto LAB_41e2909e;
    }
    if ((local_78 != (undefined1 *)0x0) && (*(int *)(*piVar2 + 8) != local_54)) {
      iVar6 = -2;
      goto LAB_41e2909e;
    }
  }
  iVar21 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = 0x22;
  *(undefined4 *)((undefined *)0x8 + iVar21) = 0x22;
LAB_41e2909e:
  if (iVar17 != -1) {
    __close_nocancel(iVar17);
  }
  do {
    if (piVar2 == (int *)0xffffffff) goto joined_r0x41e2926c;
    iVar17 = *piVar2;
LAB_41e290b4:
    iVar17 = *(int *)(iVar17 + 8);
    if (iVar17 == local_54) {
      piVar19 = piVar2 + 3;
      break;
    }
    local_54 = iVar17;
    if (((-1 < iVar17 << 0x1f) && (iVar4 = iVar4 + 1, iVar4 != 5)) && (iVar6 != -1)) {
      if (local_5c == 0) {
        free(local_60);
      }
      goto LAB_41e28fc4;
    }
    piVar19 = piVar2 + 3;
    do {
      iVar17 = piVar2[3];
      do {
        ExclusiveAccess(piVar19);
        bVar23 = *piVar19 == iVar17;
        if (!bVar23) goto LAB_41e2913e;
        bVar23 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar23);
      *piVar19 = iVar17 + -1;
      DataMemoryBarrier(0x1b);
      bVar23 = true;
LAB_41e2913e:
    } while (!bVar23);
    if (iVar17 == 1) {
      FUN_41e29d18(piVar2);
    }
    if (iVar6 == -1) goto joined_r0x41e2926c;
    piVar2 = (int *)0xffffffff;
    if (local_5c == 0) {
      piVar2 = (int *)0xffffffff;
      free(local_60);
    }
LAB_41e29156:
    puVar1 = local_70;
    *puVar20 = 0x18;
    iVar17 = FUN_41e2a164(local_64,local_68,local_6c,puVar1);
    if (iVar17 != -1) goto code_r0x41e2916e;
    local_60 = (undefined1 *)0x0;
    local_5c = 0;
    DAT_41e64760 = 1;
    iVar6 = -1;
  } while( true );
LAB_41e290be:
  iVar4 = piVar2[3];
  do {
    ExclusiveAccess(piVar19);
    bVar23 = *piVar19 == iVar4;
    if (!bVar23) goto LAB_41e290d8;
    bVar23 = (bool)hasExclusiveAccess(piVar19);
  } while (!bVar23);
  *piVar19 = iVar4 + -1;
  DataMemoryBarrier(0x1b);
  bVar23 = true;
LAB_41e290d8:
  if (bVar23) {
    if (iVar4 == 1) {
      FUN_41e29d18(piVar2);
    }
joined_r0x41e2926c:
    if (local_5c == 0) {
      free(local_60);
    }
    if (local_98 == 0) {
      free(local_64);
      return iVar6;
    }
    return iVar6;
  }
  goto LAB_41e290be;
code_r0x41e2916e:
  __src = (void *)0x0;
  local_7c = (undefined1 *)0xffffffff;
  local_78 = (undefined1 *)0x0;
  local_60 = (undefined1 *)0x0;
  local_5c = 0;
  goto LAB_41e2907c;
}
