// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001b18a8
// address: 0x1b18a8
// body: available
// range: 0x1b18a8-0x1b2ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b25b4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b2ae4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001b18a8(undefined8 *param_1,long param_2,uint param_3,int param_4,uint param_5,
                 undefined4 param_6,ulong param_7,uint *param_8,uint param_9)

{
  undefined8 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  char cVar10;
  long *plVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined8 uVar17;
  long *plVar18;
  long *__s;
  long *plVar19;
  long lVar20;
  uint *puVar21;
  uint *puVar22;
  void *pvVar23;
  char *pcVar24;
  uint uVar25;
  byte *pbVar26;
  bool bVar27;
  long lVar28;
  long lVar29;
  long *plVar30;
  int iVar31;
  ulong uVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  int local_19c;
  int local_184;
  int local_180;
  int local_170;
  uint local_16c;
  char *local_158;
  ulong local_148;
  int *local_140;
  uint local_120;
  uint local_11c;
  uint local_110;
  uint local_10c;
  int local_f4;
  uint local_f0;
  uint local_ec;
  long *local_e8;
  long *local_e0;
  undefined4 local_d8;
  uint local_d4;
  undefined8 local_d0;
  void *local_c8;
  long local_c0;
  long local_b8;
  int *local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  uint local_90;
  int iStack_8c;
  ulong local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  long *local_68;
  undefined8 local_60;
  ulong local_58;
  long *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  void *local_20;
  ulong local_18;
  undefined8 local_10;
  void *local_8;
  
  plVar30 = (long *)*param_1;
  local_48 = 0;
  local_158 = (char *)param_1[4];
  local_b8 = 0;
  local_b0 = (int *)0x0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  iStack_8c = 0;
  local_68 = (long *)0x0;
  local_40 = 0;
  local_38 = (long *)0x0;
  local_30 = 0;
  local_28 = 0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_10 = 0;
  local_8 = (void *)0x0;
  if (local_158 != (char *)0x0) {
    if ((*(byte *)(param_1 + 7) & 8) == 0 || param_5 == 0) {
      local_158 = (char *)0x0;
    }
    else if ((*(byte *)(param_1 + 7) & 1) != 0) {
      local_158 = (char *)0x0;
    }
  }
  local_184 = 0;
  local_148 = param_7;
  if ((ulong)param_1[6] < param_7) {
    local_184 = ((int)param_7 + -1) - (int)param_1[6];
    local_148 = param_7 - (long)local_184;
  }
  if ((((param_1[2] == 0) || (plVar30[9] == 0)) || (plVar30[10] == 0)) ||
     ((plVar30[0xb] == 0 || (plVar30[0xc] == 0)))) {
    return 1;
  }
  if (((*(int *)(plVar30[9] + 0xc) == 0) && (*(int *)(plVar30[10] + 0xc) == 0)) &&
     ((*(int *)(plVar30[0xb] + 0xc) == 0 || (-1 < *(char *)(param_1 + 7))))) {
    if ((param_4 != 0) && (iVar4 = param_4 + param_5, param_4 = 0, iVar4 != 0)) {
      return 1;
    }
    param_5 = 0;
  }
  local_110 = 1;
  if (local_148 == 0) {
    local_110 = (uint)(*(int *)((long)plVar30 + 0x8c) != 0);
  }
  uVar16 = *(uint *)((long)plVar30 + 0xa4);
  uVar12 = (int)plVar30[2] + 1;
  lVar28 = param_1[5];
  if ((int)uVar12 < (int)uVar16) {
    uVar12 = uVar16;
  }
  uVar7 = (uint)param_1[3] >> 0x16 & 1;
  if ((int)(param_3 + 1) < (int)uVar12) {
    uVar12 = param_3 + 1;
  }
  local_88 = (ulong)param_3 << 0x20;
  local_80 = CONCAT44(param_3,param_3);
  local_78 = (ulong)param_3;
  local_58 = (ulong)uVar16;
  local_60 = (ulong)(CONCAT13(uVar7 != 0 || (lVar28 != 0) != 0,
                              CONCAT12(*(byte *)(plVar30 + 0x14) >> 3,
                                       CONCAT11(*(byte *)(plVar30 + 0x14) >> 2,(char)uVar7))) &
                    0xff0101ff);
  local_c0 = param_2;
  local_70 = lVar28;
  local_50 = plVar30;
  local_120 = FUN_001a5a28(&local_c0,uVar12);
  if (local_120 != 0) {
    plVar18 = local_38;
    goto LAB_001b22b8;
  }
  cVar10 = local_60._3_1_;
  local_68 = plVar30 + 0x15;
  local_60 = CONCAT17(local_60._7_1_,CONCAT16(*(byte *)(plVar30 + 0x14) >> 4,(undefined6)local_60))
             & 0xff01ffffffffffff;
  if (cVar10 == '\0') {
    local_90 = param_3;
    local_b8 = param_2;
    if (1 < *(int *)((long)plVar30 + 0xa4)) goto LAB_001b1ab0;
  }
  else {
LAB_001b1ab0:
    local_90 = 0;
  }
  local_98 = CONCAT44(local_90,(int)local_98);
  uVar12 = *(uint *)((long)plVar30 + 0x8c);
  local_60._0_6_ = CONCAT15(*(byte *)(param_1 + 7) >> 7,(undefined5)local_60);
  uVar16 = uVar12 * 2;
  local_80 = CONCAT44(param_6,(int)local_80);
  local_78 = CONCAT44(local_78._4_4_,param_6);
  local_48 = CONCAT44(0xffffffff,param_9);
  if (0 < (int)uVar16) {
    pvVar23 = malloc((long)(int)uVar16 * 0x14);
    local_20 = pvVar23;
    local_8 = malloc(-(ulong)((uVar12 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                     (ulong)uVar16 << 3);
    if (pvVar23 != (void *)0x0 && local_8 != (void *)0x0) goto LAB_001b1af8;
LAB_001b25e4:
    local_120 = 0xc;
    plVar18 = local_38;
    goto LAB_001b22b8;
  }
LAB_001b1af8:
  local_28 = CONCAT44(local_28._4_4_,uVar16);
  local_18 = CONCAT44(local_18._4_4_,1);
  local_10 = CONCAT44(local_10._4_4_,uVar16);
  if ((local_148 < 2) && ((*(byte *)(plVar30 + 0x14) >> 1 & 1) == 0)) {
    local_38 = (long *)0x0;
  }
  else {
    if (iStack_8c < 0) goto LAB_001b25e4;
    local_38 = malloc(-(ulong)(iStack_8c + 1U >> 0x1f) & 0xfffffff800000000 |
                      (ulong)(iStack_8c + 1U) << 3);
    if (local_38 == (long *)0x0) {
      local_120 = 0xc;
      plVar18 = local_38;
      goto LAB_001b22b8;
    }
  }
  uVar15 = 6;
  if ((param_9 & 1) != 0) {
    uVar15 = 4;
  }
  local_78 = CONCAT44(uVar15,(int)local_78);
  local_170 = param_4 + param_5;
  if ((int)param_5 < 0) {
    local_180 = param_4 + param_5;
    bVar27 = param_4 < local_180;
    local_19c = -1;
    local_170 = param_4;
  }
  else {
    bVar27 = (int)(param_4 + param_5) < param_4;
    local_19c = 1;
    local_180 = param_4;
  }
  local_16c = 8;
  iVar4 = *(int *)((long)plVar30 + 0xa4);
  if (local_158 != (char *)0x0) {
    uVar12 = 4;
    if (iVar4 != 1) {
      uVar12 = (uint)((param_1[3] & 0x400000) == 0 && lVar28 == 0) << 2;
    }
    local_16c = lVar28 != 0 | uVar12 | (~param_5 >> 0x1f) << 1;
  }
  local_f4 = param_4;
  if (bVar27) {
    local_120 = 1;
    plVar18 = local_38;
    goto LAB_001b22b8;
  }
  piVar3 = &local_f4;
  if ((int)param_5 < 0) {
    piVar3 = (int *)0x0;
  }
LAB_001b1c10:
  iVar13 = local_f4;
  if (local_16c == 6) {
    if (local_f4 < local_170) {
      lVar35 = (long)(local_f4 + 1);
      if (local_158[*(byte *)(param_2 + local_f4)] == '\0') {
        do {
          iVar13 = (int)lVar35;
          if (local_170 <= iVar13) goto LAB_001b2658;
          pbVar26 = (byte *)(param_2 + lVar35);
          lVar35 = lVar35 + 1;
        } while (local_158[*pbVar26] == '\0');
LAB_001b2ab8:
        local_f4 = iVar13;
      }
      goto LAB_001b1c34;
    }
    goto LAB_001b265c;
  }
  if (6 < local_16c) {
    if (local_16c == 7) {
      if (local_170 <= local_f4) goto LAB_001b265c;
      lVar35 = (long)(local_f4 + 1);
      if (local_158[*(byte *)(lVar28 + (ulong)*(byte *)(param_2 + local_f4))] == '\0') {
        do {
          iVar13 = (int)lVar35;
          if (local_170 <= iVar13) goto LAB_001b2658;
          pbVar26 = (byte *)(param_2 + lVar35);
          lVar35 = lVar35 + 1;
        } while (local_158[*(byte *)(lVar28 + (ulong)*pbVar26)] == '\0');
        goto LAB_001b2ab8;
      }
    }
    else if (local_16c != 8) goto LAB_001b26a4;
    goto LAB_001b1c34;
  }
  if (local_16c < 4) {
LAB_001b26a4:
    iVar31 = (int)local_98;
    while( true ) {
      iVar13 = local_f4;
      uVar12 = local_f4 - iVar31;
      if (local_90 <= uVar12) {
        local_120 = FUN_001a9cc8(&local_c0,local_f4,param_9);
        if (local_120 != 0) goto LAB_001b24fc;
        uVar12 = iVar13 - (int)local_98;
        iVar31 = (int)local_98;
      }
      pcVar24 = local_158;
      if (iVar13 < (int)param_3) {
        pcVar24 = local_158 + *(byte *)(local_b8 + (ulong)uVar12);
      }
      if (*pcVar24 != '\0') break;
      local_f4 = iVar13 + local_19c;
      if (local_f4 < local_180 || local_170 < local_f4) goto LAB_001b1fac;
    }
  }
  else {
    if (local_f4 < local_180) goto LAB_001b1fac;
    bVar27 = false;
    pbVar26 = (byte *)(param_2 + local_f4);
    iVar31 = local_f4;
    while( true ) {
      uVar32 = 0;
      if (iVar31 < (int)param_3) {
        uVar32 = (ulong)*pbVar26;
      }
      if (lVar28 != 0) {
        uVar32 = (ulong)*(byte *)(lVar28 + uVar32);
      }
      if (local_158[uVar32] != '\0') break;
      iVar31 = iVar31 + -1;
      pbVar26 = pbVar26 + -1;
      bVar27 = true;
      if (iVar31 < local_180) {
        local_120 = 1;
        plVar18 = local_38;
        local_f4 = iVar31;
        goto LAB_001b22b8;
      }
    }
    if (bVar27) {
      iVar13 = iVar31;
      local_f4 = iVar31;
    }
  }
  goto LAB_001b1c34;
LAB_001b1fac:
  uVar16 = 1;
  plVar18 = local_38;
  goto LAB_001b22a4;
LAB_001b2658:
  local_f4 = (int)lVar35;
LAB_001b265c:
  if (local_170 == iVar13) {
    uVar32 = 0;
    if (local_170 < (int)param_3) {
      uVar32 = (ulong)*(byte *)(param_2 + local_170);
    }
    if (lVar28 != 0) {
      uVar32 = (ulong)*(byte *)(lVar28 + uVar32);
    }
    if (local_158[uVar32] == '\0') goto LAB_001b1fac;
    iVar13 = local_170;
  }
LAB_001b1c34:
  local_120 = FUN_001a9cc8(&local_c0,iVar13,param_9);
  plVar18 = local_50;
  uVar32 = local_88;
  if (local_120 != 0) goto LAB_001b24fc;
  if (((iVar4 != 1) && (local_98._4_4_ != 0)) && (*local_b0 == -1)) goto LAB_001b1f8c;
  local_f0 = 0;
  uVar12 = (uint)local_88;
  lVar35 = local_50[9];
  local_30 = 0;
  local_18 = local_18 & 0xffffffff00000000;
  if (*(char *)(lVar35 + 0x50) < '\0') {
    uVar16 = FUN_001a9a70(&local_c0,(uint)local_88 - 1,local_48 & 0xffffffff);
    if ((uVar16 & 1) == 0) {
      if (uVar16 == 0) goto LAB_001b1c90;
      if ((uVar16 & 6) == 6) {
        lVar35 = plVar18[0xc];
      }
      else if ((uVar16 >> 1 & 1) == 0) {
        if ((uVar16 >> 2 & 1) == 0) goto LAB_001b1c90;
        lVar35 = FUN_001a8308(&local_f0,plVar18,*(undefined8 *)(lVar35 + 0x38),uVar16);
      }
      else {
        lVar35 = plVar18[0xb];
      }
    }
    else {
      lVar35 = plVar18[10];
    }
    if (lVar35 == 0) {
      local_120 = local_f0;
      if (local_f0 != 0xc) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("err == REG_ESPACE","regexec.c",0x43f,"check_matching");
      }
      goto LAB_001b24fc;
    }
  }
LAB_001b1c90:
  bVar27 = piVar3 != (int *)0x0;
  if (local_38 == (long *)0x0) {
    uVar16 = (uint)*(byte *)(lVar35 + 0x50);
LAB_001b1cac:
    local_11c = 0;
    local_10c = 0xffffffff;
    if (((uVar16 >> 4 & 1) != 0) &&
       ((-1 < *(char *)(lVar35 + 0x50) ||
        (local_11c = FUN_001aa4a8(&local_c0,*(undefined4 *)(lVar35 + 0xc),lVar35 + 0x10,
                                  uVar32 & 0xffffffff), local_11c != 0)))) {
      local_10c = uVar12;
      if (local_110 == 0) goto LAB_001b1e1c;
      local_11c = local_110;
    }
    uVar16 = (uint)local_88;
    local_140 = piVar3;
    while ((int)uVar16 < (int)local_78) {
      uVar7 = uVar16 + 1;
      if ((((int)uVar7 < iStack_8c) || ((int)local_80 <= iStack_8c)) &&
         (((int)uVar7 < (int)local_98._4_4_ || ((int)local_80 <= (int)local_98._4_4_)))) {
        bVar6 = *(byte *)(lVar35 + 0x50);
        plVar18 = local_50;
      }
      else {
        uVar16 = FUN_001a6cf0(&local_c0,uVar16 + 2);
        local_f0 = uVar16;
        if (uVar16 != 0) {
          if (uVar16 != 0xc) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("err == REG_ESPACE","regexec.c",0x476,"check_matching");
          }
          goto LAB_001b28e0;
        }
        bVar6 = *(byte *)(lVar35 + 0x50);
        uVar16 = (uint)local_88;
        plVar18 = local_50;
      }
      local_50 = plVar18;
      if ((bVar6 >> 5 & 1) != 0) {
        iVar13 = *(int *)(lVar35 + 0xc);
        if (0 < iVar13) {
          lVar33 = 0;
          iVar31 = 0;
          do {
            lVar29 = *plVar18;
            iVar5 = *(int *)(*(long *)(lVar35 + 0x10) + lVar33);
            lVar20 = lVar29 + (long)iVar5 * 0x10;
            if ((*(byte *)(lVar20 + 10) >> 4 & 1) != 0) {
              uVar25 = *(uint *)(lVar20 + 8);
              if ((uVar25 & 0x3ff00) != 0) {
                uVar14 = FUN_001a9a70(&local_c0,uVar16,local_48 & 0xffffffff);
                uVar25 = uVar25 >> 8 & 0x3ff;
                if ((uVar25 >> 2 & 1) == 0) {
                  uVar9 = uVar14;
                  if ((uVar25 >> 3 & 1) != 0) goto joined_r0x001b21b8;
                }
                else {
                  if ((uVar14 & 1) == 0) goto LAB_001b2190;
                  uVar9 = uVar25 >> 3;
joined_r0x001b21b8:
                  if ((uVar9 & 1) != 0) goto LAB_001b2190;
                }
                if ((((uVar25 >> 5 & 1) != 0) && ((uVar14 >> 1 & 1) == 0)) ||
                   (((uVar25 >> 7 & 1) != 0 && ((uVar14 >> 3 & 1) == 0)))) goto LAB_001b2190;
              }
              iVar13 = FUN_001aec38(lVar29,plVar18 + 0x19,iVar5,&local_c0,uVar16);
              if (iVar13 != 0) {
                iVar2 = (int)local_18;
                if ((int)local_18 < iVar13) {
                  iVar2 = iVar13;
                }
                iVar13 = iVar13 + (uint)local_88;
                local_18 = CONCAT44(local_18._4_4_,iVar2);
                local_ec = FUN_001a6e58(&local_c0,iVar13);
                plVar11 = local_38;
                if (local_ec == 0) {
                  puVar1 = (undefined8 *)
                           (plVar18[6] + (long)*(int *)(plVar18[3] + (long)iVar5 * 4) * 0x10);
                  if (local_38[iVar13] == 0) {
                    local_e8 = (long *)*puVar1;
                    local_e0 = (long *)puVar1[1];
                    uVar15 = FUN_001a9a70(&local_c0,iVar13 + -1,local_48 & 0xffffffff);
                    lVar20 = FUN_001a8308(&local_ec,plVar18,&local_e8,uVar15);
                    plVar11[iVar13] = lVar20;
                    lVar20 = local_38[iVar13];
                  }
                  else {
                    local_ec = FUN_001a8170(&local_e8,*(undefined8 *)(local_38[iVar13] + 0x38),
                                            puVar1);
                    if (local_ec != 0) goto LAB_001b228c;
                    uVar15 = FUN_001a9a70(&local_c0,iVar13 + -1,local_48 & 0xffffffff);
                    plVar11 = local_38;
                    lVar20 = FUN_001a8308(&local_ec,plVar18,&local_e8,uVar15);
                    plVar11[iVar13] = lVar20;
                    free(local_e0);
                    lVar20 = local_38[iVar13];
                  }
                  if ((lVar20 != 0) || (local_ec == 0)) goto LAB_001b2188;
                }
LAB_001b228c:
                plVar18 = local_38;
                local_f0 = local_ec;
                if (local_38 == (long *)0x0) goto LAB_001b22a0;
                lVar33 = 0;
                goto LAB_001b1d24;
              }
LAB_001b2188:
              iVar13 = *(int *)(lVar35 + 0xc);
              uVar16 = (uint)local_88;
            }
LAB_001b2190:
            iVar31 = iVar31 + 1;
            lVar33 = lVar33 + 4;
          } while (iVar31 < iVar13);
        }
        local_f0 = 0;
      }
      local_88 = CONCAT44(local_88._4_4_,uVar16 + 1);
      uVar32 = (ulong)*(byte *)(local_b8 + (int)uVar16);
      do {
        if (*(long *)(lVar35 + 0x40) != 0) {
          lVar33 = *(long *)(*(long *)(lVar35 + 0x40) + uVar32 * 8);
LAB_001b1d1c:
          if (local_38 != (long *)0x0) goto LAB_001b1d24;
          goto LAB_001b1d38;
        }
        lVar33 = *(long *)(lVar35 + 0x48);
        if (lVar33 != 0) {
          uVar34 = FUN_001a9a70(&local_c0,(uint)local_88 + -1,local_48 & 0xffffffff);
          if ((uVar34 & 1) == 0) {
            lVar33 = *(long *)(lVar33 + uVar32 * 8);
          }
          else {
            lVar33 = *(long *)(lVar33 + (uVar32 + 0x100) * 8);
          }
          goto LAB_001b1d1c;
        }
        iVar13 = FUN_001a8c88(local_50,lVar35);
      } while (iVar13 != 0);
      local_f0 = 0xc;
      plVar18 = local_38;
      if (local_38 == (long *)0x0) goto LAB_001b22a0;
      lVar33 = 0;
LAB_001b1d24:
      lVar33 = FUN_001b0640(&local_f0,&local_c0,lVar33);
LAB_001b1d38:
      if (lVar33 == 0) {
        plVar18 = local_38;
        if (local_f0 != 0) goto LAB_001b22a0;
        if ((local_38 == (long *)0x0) || (((local_110 ^ 1) & local_11c) != 0)) break;
        do {
          uVar32 = local_88 & 0xffffffff;
          plVar18 = local_38 + (int)(uint)local_88;
          bVar8 = false;
          do {
            plVar18 = plVar18 + 1;
            iVar13 = (int)uVar32;
            uVar16 = iVar13 + 1;
            uVar32 = (ulong)uVar16;
            if ((int)local_30 < (int)uVar16) {
              if (bVar8) {
                local_88 = CONCAT44(local_88._4_4_,iVar13);
              }
              goto LAB_001b1e08;
            }
            bVar8 = true;
          } while (*plVar18 == 0);
          local_88 = CONCAT44(local_88._4_4_,uVar16);
          lVar33 = FUN_001b0640(&local_f0,&local_c0,0);
          if (local_f0 != 0) {
            if (lVar33 == 0) goto LAB_001b1e08;
            break;
          }
        } while (lVar33 == 0);
      }
      if (lVar35 != lVar33) {
        bVar27 = false;
      }
      uVar16 = (uint)local_88;
      if (!bVar27) {
        uVar7 = uVar12;
      }
      uVar12 = uVar7;
      lVar35 = lVar33;
      if (((*(byte *)(lVar33 + 0x50) >> 4 & 1) != 0) &&
         ((-1 < (char)*(byte *)(lVar33 + 0x50) ||
          (iVar13 = FUN_001aa4a8(&local_c0,*(undefined4 *)(lVar33 + 0xc),lVar33 + 0x10,
                                 local_88 & 0xffffffff), iVar13 != 0)))) {
        local_10c = uVar16;
        if (local_110 == 0) goto LAB_001b1e1c;
        local_140 = (int *)0x0;
        local_11c = local_110;
      }
    }
LAB_001b1e08:
    if (local_140 != (int *)0x0) {
      *local_140 = *local_140 + uVar12;
    }
  }
  else {
    local_38[(int)uVar12] = lVar35;
    if (*(int *)((long)plVar18 + 0x8c) == 0) {
      uVar16 = (uint)*(byte *)(lVar35 + 0x50);
      goto LAB_001b1cac;
    }
    local_10c = FUN_001a6268(&local_c0,lVar35 + 8,0);
    local_f0 = local_10c;
    if (local_10c == 0) {
      uVar16 = (uint)*(byte *)(lVar35 + 0x50);
      if ((*(byte *)(lVar35 + 0x50) >> 6 & 1) == 0) {
        bVar27 = false;
      }
      else {
        local_10c = FUN_001afe48(&local_c0,lVar35 + 8);
        local_f0 = local_10c;
        if (local_10c != 0) goto LAB_001b1e1c;
        uVar16 = (uint)*(byte *)(lVar35 + 0x50);
        bVar27 = false;
      }
      goto LAB_001b1cac;
    }
  }
LAB_001b1e1c:
  plVar18 = local_38;
  if (local_10c == 0xffffffff) {
LAB_001b1f80:
    FUN_001a71e0(&local_c0);
    iVar13 = local_f4;
LAB_001b1f8c:
    local_f4 = iVar13 + local_19c;
    if (local_f4 < local_180 || local_170 < local_f4) goto LAB_001b1fac;
    goto LAB_001b1c10;
  }
  if (local_10c == 0xfffffffe) {
LAB_001b229c:
    plVar18 = local_38;
LAB_001b22a0:
    uVar16 = 0xc;
    goto LAB_001b22a4;
  }
  local_48 = CONCAT44(local_10c,(undefined4)local_48);
  if ((*(byte *)(param_1 + 7) >> 4 & 1) == 0) {
    if (local_148 < 2) {
      iVar13 = *(int *)((long)plVar30 + 0x8c);
      goto joined_r0x001b2384;
    }
    uVar17 = FUN_001aa4a8(&local_c0,*(undefined4 *)(local_38[(int)local_10c] + 0xc),
                          local_38[(int)local_10c] + 0x10,local_10c);
    local_40 = CONCAT44(local_40._4_4_,(int)uVar17);
    if ((*(byte *)(plVar30 + 0x14) & 1) != 0) goto LAB_001b1e94;
    uVar17 = local_40;
    if (*(int *)((long)plVar30 + 0x8c) != 0) goto LAB_001b1e94;
  }
  else {
    iVar13 = *(int *)((long)plVar30 + 0x8c);
joined_r0x001b2384:
    if (iVar13 != 0) {
      uVar15 = FUN_001aa4a8(&local_c0,*(undefined4 *)(local_38[(int)local_10c] + 0xc),
                            local_38[(int)local_10c] + 0x10,local_10c);
      local_40 = CONCAT44(local_40._4_4_,uVar15);
      uVar17 = local_40;
LAB_001b1e94:
      plVar11 = local_50;
      uVar15 = (undefined4)uVar17;
      if ((int)local_10c < 0) {
        goto LAB_001b22a0;
      }
      uVar32 = (ulong)(local_10c + 1);
      uVar34 = -(ulong)(local_10c + 1 >> 0x1f) & 0xfffffff800000000 | uVar32 << 3;
      plVar18 = malloc(uVar34);
      if (plVar18 != (long *)0x0) {
        if (*(int *)((long)plVar11 + 0x8c) == 0) {
          local_e0 = (long *)0x0;
          local_d4 = local_10c;
          local_d0 = 0;
          local_c8 = (void *)0x0;
          local_e8 = plVar18;
          local_d8 = uVar15;
          uVar12 = FUN_001b07c8(&local_c0,&local_e8);
          free(local_c8);
          if (uVar12 == 0) {
            if (*plVar18 == 0) {
              free(plVar18);
              goto LAB_001b1f80;
            }
LAB_001b27f4:
            free(local_38);
            local_40 = CONCAT44(local_40._4_4_,uVar15);
            local_48 = CONCAT44(local_10c,(undefined4)local_48);
            local_38 = plVar18;
            goto LAB_001b2388;
          }
LAB_001b29f4:
          __s = (long *)0x0;
        }
        else {
          __s = malloc(uVar34);
          if (__s == (long *)0x0) {
            local_120 = 0xc;
            free(plVar18);
            goto LAB_001b24fc;
          }
          while( true ) {
            uVar15 = (undefined4)uVar17;
            uVar34 = -(uVar32 >> 0x1f) & 0xfffffff800000000 | uVar32 << 3;
            memset(__s,0,uVar34);
            local_d0 = 0;
            local_c8 = (void *)0x0;
            local_e8 = plVar18;
            local_e0 = __s;
            local_d8 = uVar15;
            local_d4 = local_10c;
            uVar12 = FUN_001b07c8(&local_c0,&local_e8);
            free(local_c8);
            if (uVar12 != 0) break;
            if ((*plVar18 != 0) || (*__s != 0)) {
              uVar12 = FUN_001a8898(plVar11,plVar18,__s,uVar32);
              free(__s);
              if (uVar12 != 0) goto LAB_001b29f4;
              goto LAB_001b27f4;
            }
            plVar19 = (long *)((long)local_38 + (uVar34 - 0x10));
            uVar12 = local_10c;
            while( true ) {
              local_10c = uVar12 - 1;
              if (local_10c == 0xffffffff) {
                free(plVar18);
                free(__s);
                goto LAB_001b1f80;
              }
              lVar35 = *plVar19;
              if ((lVar35 != 0) && ((*(byte *)(lVar35 + 0x50) >> 4 & 1) != 0)) break;
              plVar19 = plVar19 + -1;
              uVar12 = local_10c;
            }
            uVar32 = (ulong)uVar12;
            uVar17 = FUN_001aa4a8(&local_c0,*(undefined4 *)(lVar35 + 0xc),lVar35 + 0x10,local_10c);
          }
        }
        free(plVar18);
        free(__s);
        if (uVar12 != 1) {
          plVar18 = local_38;
          local_120 = uVar12;
          goto LAB_001b22b8;
        }
        goto LAB_001b1f80;
      }
      goto LAB_001b229c;
    }
  }
LAB_001b2388:
  if (local_148 == 0) {
LAB_001b24fc:
    free(local_38);
    iVar4 = *(int *)((long)plVar30 + 0x8c);
    goto joined_r0x001b2520;
  }
  if (local_148 == 1) {
    lVar28 = 8;
    *param_8 = 0;
    param_8[1] = local_48._4_4_;
    uVar12 = 0;
    goto LAB_001b23ec;
  }
  lVar28 = local_148 * 8;
  puVar21 = param_8 + 2;
  do {
    puVar21[1] = 0xffffffff;
    puVar22 = puVar21 + 2;
    *puVar21 = 0xffffffff;
    puVar21 = puVar22;
  } while (param_8 + local_148 * 2 != puVar22);
  bVar6 = *(byte *)(param_1 + 7);
  *param_8 = 0;
  param_8[1] = local_48._4_4_;
  uVar12 = 0;
  if ((bVar6 & 0x10) == 0 && local_148 != 1) {
    bVar27 = false;
    if ((*(byte *)(plVar30 + 0x14) & 1) != 0) {
      bVar27 = 0 < *(int *)((long)plVar30 + 0x8c);
    }
    uVar16 = FUN_001b1248(param_1,&local_c0,local_148,param_8,bVar27);
    if (uVar16 != 0) {
LAB_001b28e0:
      plVar18 = local_38;
LAB_001b22a4:
      local_120 = uVar16;
      goto LAB_001b22b8;
    }
    uVar12 = *param_8;
  }
LAB_001b23ec:
  puVar22 = (uint *)((long)param_8 + lVar28);
  puVar21 = param_8;
  while( true ) {
    if (uVar12 != 0xffffffff) {
      uVar16 = puVar21[1];
      if (local_60._4_1_ != '\0') {
        if (local_98._4_4_ == uVar12) {
          uVar12 = local_90;
        }
        else {
          uVar12 = *(uint *)(local_a8 + (long)(int)uVar12 * 4);
        }
        *puVar21 = uVar12;
        if (local_98._4_4_ == uVar16) {
          uVar16 = local_90;
        }
        else {
          uVar16 = *(uint *)(local_a8 + (long)(int)uVar16 * 4);
        }
      }
      *puVar21 = local_f4 + uVar12;
      puVar21[1] = local_f4 + uVar16;
    }
    puVar21 = puVar21 + 2;
    if (puVar22 == puVar21) break;
    uVar12 = *puVar21;
  }
  if (0 < local_184) {
    do {
      *puVar22 = 0xffffffff;
      puVar22[1] = 0xffffffff;
      puVar22 = puVar22 + 2;
    } while (param_8 + ((local_184 - 1) + local_148) * 2 + 2 != puVar22);
  }
  lVar28 = plVar30[0x1a];
  plVar18 = local_38;
  if (lVar28 != 0) {
    puVar21 = param_8;
    for (lVar35 = 0; local_148 - 1 != lVar35; lVar35 = lVar35 + 1) {
      iVar4 = *(int *)(lVar28 + lVar35 * 4);
      if (iVar4 != (int)lVar35) {
        puVar21[2] = param_8[(long)iVar4 * 2 + 2];
        puVar21[3] = param_8[(long)*(int *)(lVar28 + lVar35 * 4) * 2 + 3];
      }
      puVar21 = puVar21 + 2;
    }
  }
LAB_001b22b8:
  free(plVar18);
  iVar4 = *(int *)((long)plVar30 + 0x8c);
joined_r0x001b2520:
  if (iVar4 != 0) {
    FUN_001a71e0(&local_c0);
    free(local_8);
    free(local_20);
  }
  FUN_001a7018(&local_c0);
  return local_120;
}

