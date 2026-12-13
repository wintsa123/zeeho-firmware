// 功能：功能未能确认；根据 uVar24 分派处理分支。
// rea decompile_all
// name: FUN_00453e78
// address: 0x453e78
// body: available
// range: 0x453e78-0x454223 inclusive
// range: 0x454228-0x45428b inclusive
// range: 0x454290-0x4542b3 inclusive
// range: 0x4542b8-0x4542c3 inclusive
// range: 0x4542c8-0x4543b3 inclusive
// range: 0x4543b8-0x454573 inclusive
// range: 0x454578-0x4545fb inclusive
// range: 0x454600-0x4546b3 inclusive
// range: 0x4546b8-0x4546e3 inclusive
// range: 0x4546e8-0x45470b inclusive
// range: 0x454710-0x454853 inclusive
// range: 0x454858-0x4548d3 inclusive
// range: 0x4548d8-0x454a4b inclusive
// range: 0x454a50-0x454aa3 inclusive
// range: 0x454aa8-0x454e23 inclusive
// range: 0x454e28-0x454e73 inclusive
// range: 0x454e78-0x454ee3 inclusive
// range: 0x454ee8-0x455043 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x454ee0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x455030 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00453e78(long *param_1,long param_2,uint param_3,int param_4,uint param_5,undefined4 param_6
                ,ulong param_7,uint *param_8,uint param_9)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  long *plVar11;
  bool bVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  uint *puVar23;
  uint uVar24;
  long lVar25;
  byte *pbVar26;
  uint *puVar27;
  long *plVar28;
  long lVar29;
  uint uVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  int iVar34;
  int local_188;
  int local_184;
  int local_170;
  int *local_168;
  int local_158;
  uint local_154;
  long local_130;
  int local_128;
  uint local_110;
  int local_f4;
  uint local_f0;
  uint local_ec;
  long *local_e8;
  long *local_e0;
  undefined4 local_d8;
  uint local_d4;
  undefined8 local_d0;
  undefined8 local_c8;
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
  long local_20;
  ulong local_18;
  undefined8 local_10;
  long local_8;
  
  local_48 = 0;
  local_68 = (long *)0x0;
  local_b8 = 0;
  local_b0 = (int *)0x0;
  local_a8 = 0;
  local_40 = 0;
  local_38 = (long *)0x0;
  local_a0 = 0;
  local_98 = 0;
  local_30 = 0;
  local_28 = 0;
  local_90 = 0;
  iStack_8c = 0;
  plVar28 = (long *)*param_1;
  local_20 = 0;
  local_18 = 0;
  local_130 = param_1[4];
  local_10 = 0;
  local_8 = 0;
  if (local_130 != 0) {
    if ((*(byte *)(param_1 + 7) & 8) == 0 || param_5 == 0) {
      local_130 = 0;
    }
    else if ((*(byte *)(param_1 + 7) & 1) != 0) {
      local_130 = 0;
    }
  }
  if ((ulong)param_1[6] < param_7) {
    local_158 = ~(uint)param_1[6] + (int)param_7;
    lVar25 = (long)local_158;
  }
  else {
    lVar25 = 0;
    local_158 = 0;
  }
  if ((((param_1[2] == 0) || (plVar28[9] == 0)) || (plVar28[10] == 0)) ||
     ((plVar28[0xb] == 0 || (plVar28[0xc] == 0)))) {
    return 1;
  }
  if (((*(int *)(plVar28[9] + 0xc) == 0) && (*(int *)(plVar28[10] + 0xc) == 0)) &&
     ((*(int *)(plVar28[0xb] + 0xc) == 0 || (-1 < (char)param_1[7])))) {
    if (param_4 == 0) {
      param_5 = 0;
    }
    else {
      if (param_5 + param_4 != 0) {
        return 1;
      }
      param_5 = 0;
      param_4 = 0;
    }
  }
  param_7 = param_7 - lVar25;
  bVar12 = true;
  if (param_7 == 0) {
    bVar12 = *(int *)((long)plVar28 + 0x8c) != 0;
  }
  lVar25 = param_1[5];
  local_88 = (ulong)param_3 << 0x20;
  local_80 = CONCAT44(param_3,param_3);
  local_78 = (ulong)param_3;
  uVar24 = (int)plVar28[2] + 1;
  uVar15 = *(uint *)((long)plVar28 + 0xa4);
  local_58 = (ulong)uVar15;
  if ((int)uVar24 < (int)uVar15) {
    uVar24 = uVar15;
  }
  if ((int)(param_3 + 1) < (int)uVar24) {
    uVar24 = param_3 + 1;
  }
  bVar13 = (byte)((ulong)param_1[3] >> 0x16);
  local_60 = (ulong)(CONCAT13(bVar13 & 1 | lVar25 != 0,
                              CONCAT12(*(byte *)(plVar28 + 0x14) >> 3,
                                       CONCAT11(*(byte *)(plVar28 + 0x14) >> 2,bVar13))) &
                    0xffff0101) & 0xffffffffff01ffff;
  local_c0 = param_2;
  local_70 = lVar25;
  local_50 = plVar28;
  local_128 = FUN_0044df08(&local_c0,uVar24);
  if (local_128 == 0) {
    local_68 = plVar28 + 0x15;
    local_60 = CONCAT17(local_60._7_1_,CONCAT16(*(byte *)(plVar28 + 0x14) >> 4,(undefined6)local_60)
                       ) & 0xff01ffffffffffff;
    if ((local_60._3_1_ == '\0') && (local_b8 = param_2, *(int *)((long)plVar28 + 0xa4) < 2)) {
      local_90 = param_3;
    }
    else {
      local_90 = 0;
    }
    local_98 = CONCAT44(local_90,(int)local_98);
    local_80 = CONCAT44(param_6,(int)local_80);
    local_78 = CONCAT44(local_78._4_4_,param_6);
    uVar24 = *(uint *)((long)plVar28 + 0x8c);
    uVar15 = uVar24 * 2;
    local_60._0_6_ = CONCAT15(*(byte *)(param_1 + 7) >> 7,(undefined5)local_60);
    local_48 = CONCAT44(0xffffffff,param_9);
    if (0 < (int)uVar15) {
      lVar19 = FUN_00437870((long)(int)uVar15 * 0x14);
      local_20 = lVar19;
      local_8 = FUN_00437870(-(ulong)((uVar24 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                             (ulong)uVar15 << 3);
      if (lVar19 != 0 && local_8 != 0) goto LAB_00454108;
LAB_00454374:
      local_128 = 0xc;
      plVar21 = local_38;
      goto LAB_00454310;
    }
LAB_00454108:
    local_28 = CONCAT44(local_28._4_4_,uVar15);
    local_10 = CONCAT44(local_10._4_4_,uVar15);
    local_18 = CONCAT44(local_18._4_4_,1);
    if ((param_7 < 2) && ((*(byte *)(plVar28 + 0x14) >> 1 & 1) == 0)) {
      local_38 = (long *)0x0;
    }
    else {
      if (iStack_8c < 0) goto LAB_00454374;
      local_38 = (long *)FUN_00437870(-(ulong)(iStack_8c + 1U >> 0x1f) & 0xfffffff800000000 |
                                      (ulong)(iStack_8c + 1U) << 3);
      if (local_38 == (long *)0x0) {
        plVar21 = (long *)0x0;
LAB_0045472c:
        local_128 = 0xc;
        goto LAB_00454310;
      }
    }
    uVar18 = 6;
    if ((param_9 & 1) != 0) {
      uVar18 = 4;
    }
    local_78 = CONCAT44(uVar18,(int)local_78);
    if ((int)param_5 < 0) {
      local_184 = param_4 + param_5;
      local_188 = -1;
      bVar1 = param_4 < local_184;
      local_170 = param_4;
    }
    else {
      local_170 = param_4 + param_5;
      bVar1 = local_170 < param_4;
      local_188 = 1;
      local_184 = param_4;
    }
    iVar6 = *(int *)((long)plVar28 + 0xa4);
    if (local_130 == 0) {
      uVar24 = 8;
    }
    else {
      if (iVar6 == 1) {
        uVar24 = 4;
      }
      else {
        uVar24 = (uint)((param_1[3] & 0x400000U) == 0 && lVar25 == 0) << 2;
      }
      uVar24 = lVar25 != 0 | uVar24 | (~param_5 >> 0x1f) << 1;
    }
    local_f4 = param_4;
    if (bVar1) {
LAB_004549e4:
      local_128 = 1;
      plVar21 = local_38;
      goto LAB_00454310;
    }
    piVar5 = &local_f4;
    if (-1 >= (int)param_5) {
      piVar5 = (int *)0x0;
    }
LAB_00454200:
    iVar16 = local_f4;
    switch(uVar24) {
    case 4:
    case 5:
      if (local_184 <= local_f4) {
        bVar1 = false;
        pbVar26 = (byte *)(param_2 + local_f4);
        while( true ) {
          bVar13 = 0;
          if (iVar16 < (int)param_3) {
            bVar13 = *pbVar26;
          }
          uVar31 = (ulong)bVar13;
          if (lVar25 != 0) {
            uVar31 = (ulong)*(byte *)(lVar25 + uVar31);
          }
          if (*(char *)(local_130 + uVar31) != '\0') break;
          iVar16 = iVar16 + -1;
          pbVar26 = pbVar26 + -1;
          bVar1 = true;
          if (iVar16 < local_184) {
            local_128 = 1;
            plVar21 = local_38;
            local_f4 = iVar16;
            goto LAB_00454310;
          }
        }
        if (bVar1) {
          local_f4 = iVar16;
        }
        else {
          iVar16 = local_f4;
        }
        break;
      }
      goto LAB_004549e4;
    case 6:
      if (local_f4 < local_170) {
        pbVar26 = (byte *)(param_2 + local_f4);
        if (*(char *)(local_130 + (ulong)*(byte *)(param_2 + local_f4)) != '\0') break;
        do {
          iVar16 = local_f4 + 1;
          if (iVar16 == local_170) goto LAB_004543d4;
          pbVar26 = pbVar26 + 1;
          local_f4 = iVar16;
        } while (*(char *)(local_130 + (ulong)*pbVar26) == '\0');
LAB_00454d08:
        local_f4 = iVar16;
      }
      goto LAB_004543dc;
    case 7:
      if (local_170 <= local_f4) goto LAB_004543dc;
      pbVar26 = (byte *)(param_2 + local_f4);
      if (*(char *)(local_130 + (ulong)*(byte *)(lVar25 + (ulong)*(byte *)(param_2 + local_f4))) ==
          '\0') {
        do {
          iVar16 = local_f4 + 1;
          if (local_170 == iVar16) goto LAB_004543d4;
          pbVar26 = pbVar26 + 1;
          local_f4 = iVar16;
        } while (*(char *)(local_130 + (ulong)*(byte *)(lVar25 + (ulong)*pbVar26)) == '\0');
        goto LAB_00454d08;
      }
      break;
    case 8:
      break;
    default:
      iVar14 = (int)local_98;
      while( true ) {
        iVar16 = local_f4;
        uVar15 = local_f4 - iVar14;
        if (local_90 <= uVar15) {
          local_128 = FUN_00450928(&local_c0,local_f4,param_9);
          if (local_128 != 0) {
            goto LAB_0045430c;
          }
          uVar15 = iVar16 - (int)local_98;
          iVar14 = (int)local_98;
        }
        bVar13 = 0;
        if (iVar16 < (int)param_3) {
          bVar13 = *(byte *)(local_b8 + (ulong)uVar15);
        }
        if (*(char *)(local_130 + (ulong)bVar13) != '\0') break;
        local_f4 = iVar16 + local_188;
        if (local_f4 < local_184 || local_170 < local_f4) goto LAB_004549e4;
      }
    }
    goto switchD_00454a08_caseD_8;
  }
LAB_0045430c:
  plVar21 = local_38;
LAB_00454310:
  FUN_00437fd0(plVar21);
  if (*(int *)((long)plVar28 + 0x8c) != 0) {
    FUN_0044daf0(&local_c0);
    FUN_00437fd0(local_8);
    FUN_00437fd0(local_20);
  }
  FUN_0044d928(&local_c0);
  return local_128;
LAB_004543d4:
  local_f4 = local_170;
LAB_004543dc:
  if (local_170 == iVar16) {
    bVar13 = 0;
    if (local_170 < (int)param_3) {
      bVar13 = *(byte *)(param_2 + local_170);
    }
    uVar31 = (ulong)bVar13;
    if (lVar25 != 0) {
      uVar31 = (ulong)*(byte *)(lVar25 + uVar31);
    }
    if (*(char *)(local_130 + uVar31) == '\0') goto LAB_004549e4;
    iVar16 = local_170;
  }
switchD_00454a08_caseD_8:
  iVar14 = FUN_00450928(&local_c0,iVar16,param_9);
  plVar21 = local_50;
  local_128 = iVar14;
  if (iVar14 != 0) goto LAB_0045430c;
  if (((iVar6 != 1) && (local_98._4_4_ != 0)) && (*local_b0 == -1)) goto LAB_004549c4;
  local_154 = (uint)local_88;
  local_f0 = 0;
  lVar19 = local_50[9];
  local_110 = (uint)local_88;
  local_30 = 0;
  local_18 = local_18 & 0xffffffff00000000;
  if (*(char *)(lVar19 + 0x50) < '\0') {
    uVar15 = FUN_004506c8(&local_c0,(uint)local_88 - 1,local_48 & 0xffffffff);
    if ((uVar15 & 1) == 0) {
      if (uVar15 == 0) goto LAB_004544a8;
      if ((uVar15 & 6) == 6) {
        lVar19 = plVar21[0xc];
      }
      else {
        if ((uVar15 >> 1 & 1) == 0) {
          if (((uVar15 >> 2 & 1) != 0) &&
             (lVar19 = FUN_0044ef80(&local_f0,plVar21,*(undefined8 *)(lVar19 + 0x38),uVar15),
             lVar19 == 0)) {
            if (local_f0 == 0xc) {
LAB_00454d70:
              plVar21 = local_38;
              goto LAB_0045472c;
            }
            goto LAB_00454ec4;
          }
          goto LAB_004544a8;
        }
        lVar19 = plVar21[0xb];
      }
    }
    else {
      lVar19 = plVar21[10];
    }
    if (lVar19 == 0) {
LAB_00454ec4:
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("err == REG_ESPACE","regexec.c",0x459,"check_matching");
    }
  }
LAB_004544a8:
  if ((local_38 == (long *)0x0) ||
     (local_38[(int)local_154] = lVar19, *(int *)((long)plVar21 + 0x8c) == 0)) {
    uVar15 = (uint)*(byte *)(lVar19 + 0x50);
    bVar1 = -1 < (int)param_5;
LAB_004544cc:
    if (((uVar15 >> 4 & 1) == 0) ||
       ((uVar15 >> 7 != 0 &&
        (iVar16 = FUN_004510e0(&local_c0,*(undefined4 *)(lVar19 + 0xc),lVar19 + 0x10,local_154),
        iVar16 == 0)))) {
      bVar9 = false;
      local_154 = 0xffffffff;
    }
    else {
      if (!bVar12) goto LAB_0045491c;
      bVar9 = true;
    }
    uVar15 = (uint)local_88;
    local_168 = piVar5;
    while ((int)uVar15 < (int)local_78) {
      uVar2 = uVar15 + 1;
      if (((int)uVar2 < iStack_8c) || ((int)local_80 <= iStack_8c)) {
        if ((int)uVar2 < (int)local_98._4_4_) goto LAB_00454558;
        if ((int)local_98._4_4_ < (int)local_80) goto LAB_00454540;
        bVar13 = *(byte *)(lVar19 + 0x50);
        plVar21 = local_50;
      }
      else {
LAB_00454540:
        local_f0 = FUN_0044dfc0(&local_c0,uVar15 + 2);
        if (local_f0 != 0) {
          if (local_f0 != 0xc) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("err == REG_ESPACE","regexec.c",0x490,"check_matching");
          }
          goto LAB_00454d70;
        }
        uVar15 = (uint)local_88;
LAB_00454558:
        bVar13 = *(byte *)(lVar19 + 0x50);
        plVar21 = local_50;
      }
      local_50 = plVar21;
      if ((bVar13 >> 5 & 1) != 0) {
        iVar16 = *(int *)(lVar19 + 0xc);
        if (0 < iVar16) {
          lVar29 = 0;
          iVar34 = 0;
          do {
            lVar32 = *plVar21;
            iVar7 = *(int *)(*(long *)(lVar19 + 0x10) + lVar29);
            lVar20 = lVar32 + (long)iVar7 * 0x10;
            if ((*(byte *)(lVar20 + 10) >> 4 & 1) != 0) {
              uVar17 = *(uint *)(lVar20 + 8);
              if ((uVar17 & 0x3ff00) != 0) {
                uVar30 = uVar17 >> 8 & 0x3ff;
                uVar17 = FUN_004506c8(&local_c0,uVar15,local_48 & 0xffffffff);
                if ((uVar30 >> 2 & 1) == 0) {
                  uVar10 = uVar17;
                  if ((uVar30 >> 3 & 1) != 0) goto joined_r0x0045473c;
                }
                else {
                  if ((uVar17 & 1) == 0) goto LAB_00454698;
                  uVar10 = uVar30 >> 3;
joined_r0x0045473c:
                  if ((uVar10 & 1) != 0) goto LAB_00454698;
                }
                if ((((uVar30 >> 5 & 1) != 0) && ((uVar17 >> 1 & 1) == 0)) ||
                   (((uVar30 >> 7 & 1) != 0 && ((uVar17 >> 3 & 1) == 0)))) goto LAB_00454698;
              }
              iVar16 = FUN_00452118(lVar32,plVar21 + 0x19,iVar7,&local_c0,uVar15);
              if (iVar16 != 0) {
                iVar3 = iVar16 + (uint)local_88;
                iVar4 = (int)local_18;
                if ((int)local_18 < iVar16) {
                  iVar4 = iVar16;
                }
                local_18 = CONCAT44(local_18._4_4_,iVar4);
                local_ec = FUN_0044e100(&local_c0,iVar3);
                plVar11 = local_38;
                if (local_ec == 0) {
                  plVar22 = (long *)(plVar21[6] +
                                    (long)*(int *)(plVar21[3] + (long)iVar7 * 4) * 0x10);
                  if (local_38[iVar3] == 0) {
                    local_e8 = (long *)*plVar22;
                    local_e0 = (long *)plVar22[1];
                    uVar18 = FUN_004506c8(&local_c0,iVar3 + -1,local_48 & 0xffffffff);
                    lVar20 = FUN_0044ef80(&local_ec,plVar21,&local_e8,uVar18);
                    plVar11[iVar3] = lVar20;
                  }
                  else {
                    local_ec = FUN_0044ee00(&local_e8,*(undefined8 *)(local_38[iVar3] + 0x38));
                    if (local_ec != 0) goto LAB_00454820;
                    uVar18 = FUN_004506c8(&local_c0,iVar3 + -1,local_48 & 0xffffffff);
                    plVar11 = local_38;
                    lVar20 = FUN_0044ef80(&local_ec,plVar21,&local_e8,uVar18);
                    plVar11[iVar3] = lVar20;
                    FUN_00437fd0(local_e0);
                  }
                  if ((local_38[iVar3] != 0) || (local_ec == 0)) goto LAB_0045476c;
                }
LAB_00454820:
                plVar21 = local_38;
                local_f0 = local_ec;
                if (local_38 == (long *)0x0) goto LAB_0045472c;
                lVar29 = 0;
                goto LAB_004545a8;
              }
LAB_0045476c:
              iVar16 = *(int *)(lVar19 + 0xc);
              uVar15 = (uint)local_88;
            }
LAB_00454698:
            iVar34 = iVar34 + 1;
            lVar29 = lVar29 + 4;
          } while (iVar34 < iVar16);
        }
        local_f0 = 0;
      }
      local_88 = CONCAT44(local_88._4_4_,uVar15 + 1);
      bVar13 = *(byte *)(local_b8 + (int)uVar15);
      do {
        if (*(long *)(lVar19 + 0x40) != 0) {
          lVar29 = *(long *)(*(long *)(lVar19 + 0x40) + (ulong)bVar13 * 8);
LAB_0045459c:
          if (local_38 != (long *)0x0) goto LAB_004545a8;
          goto LAB_004545b8;
        }
        lVar29 = *(long *)(lVar19 + 0x48);
        if (lVar29 != 0) {
          uVar31 = FUN_004506c8(&local_c0,(uint)local_88 + -1,local_48 & 0xffffffff);
          if ((uVar31 & 1) == 0) {
            lVar29 = *(long *)(lVar29 + (ulong)bVar13 * 8);
          }
          else {
            lVar29 = *(long *)(lVar29 + (ulong)bVar13 * 8 + 0x800);
          }
          goto LAB_0045459c;
        }
        iVar16 = FUN_0044f890(local_50,lVar19);
      } while (iVar16 != 0);
      local_f0 = 0xc;
      plVar21 = local_38;
      if (local_38 == (long *)0x0) goto LAB_0045472c;
      lVar29 = 0;
LAB_004545a8:
      lVar29 = FUN_00453a30(&local_f0,&local_c0,lVar29);
LAB_004545b8:
      if (lVar29 == 0) {
        plVar21 = local_38;
        if (local_f0 != 0) goto LAB_0045472c;
        if ((local_38 == (long *)0x0) || (bVar12 < bVar9)) break;
        do {
          bVar8 = false;
          plVar21 = local_38 + (int)(uint)local_88;
          iVar34 = (uint)local_88;
          iVar16 = (uint)local_88;
          do {
            iVar34 = iVar34 + 1;
            if ((int)local_30 < iVar34) {
              if (bVar8) {
                local_88 = CONCAT44(local_88._4_4_,iVar16);
              }
              goto LAB_004548fc;
            }
            plVar21 = plVar21 + 1;
            iVar16 = iVar16 + 1;
            bVar8 = true;
          } while (*plVar21 == 0);
          local_88 = CONCAT44(local_88._4_4_,iVar16);
          lVar29 = FUN_00453a30(&local_f0,&local_c0,0);
          if (local_f0 != 0) {
            if (lVar29 == 0) goto LAB_004548fc;
            break;
          }
        } while (lVar29 == 0);
      }
      bVar1 = (bool)(lVar19 == lVar29 & bVar1);
      if (!bVar1) {
        uVar2 = local_110;
      }
      uVar15 = (uint)local_88;
      lVar19 = lVar29;
      local_110 = uVar2;
      if (((*(byte *)(lVar29 + 0x50) >> 4 & 1) != 0) &&
         ((-1 < (char)*(byte *)(lVar29 + 0x50) ||
          (iVar16 = FUN_004510e0(&local_c0,*(undefined4 *)(lVar29 + 0xc),lVar29 + 0x10,
                                 local_88 & 0xffffffff), iVar16 != 0)))) {
        local_154 = uVar15;
        if (!bVar12) {
          goto LAB_0045491c;
        }
        local_168 = (int *)0x0;
        bVar9 = true;
      }
    }
LAB_004548fc:
    if (local_168 != (int *)0x0) {
      *local_168 = *local_168 + local_110;
    }
  }
  else {
    local_f0 = FUN_0044ce10(&local_c0,lVar19 + 8,0);
    if (local_f0 == 0) {
      bVar1 = false;
      uVar15 = (uint)*(byte *)(lVar19 + 0x50);
      if ((*(byte *)(lVar19 + 0x50) >> 6 & 1) != 0) {
        local_f0 = FUN_00453298(&local_c0,lVar19 + 8);
        if (local_f0 != 0) goto LAB_00454e38;
        uVar15 = (uint)*(byte *)(lVar19 + 0x50);
      }
      goto LAB_004544cc;
    }
LAB_00454e38:
    local_154 = local_f0;
  }
LAB_0045491c:
  plVar21 = local_38;
  if (local_154 != 0xffffffff) {
    if (local_154 == 0xfffffffe) goto LAB_00454374;
    local_48 = CONCAT44(local_154,(undefined4)local_48);
    if ((*(byte *)(param_1 + 7) & 0x10) != 0 || param_7 < 2) {
      iVar16 = *(int *)((long)plVar28 + 0x8c);
      if (iVar16 != 0) {
        uVar18 = FUN_004510e0(&local_c0,*(undefined4 *)(local_38[(int)local_154] + 0xc),
                              local_38[(int)local_154] + 0x10,local_154);
        local_40 = CONCAT44(local_40._4_4_,uVar18);
        goto LAB_00454988;
      }
LAB_00454b24:
      local_128 = iVar14;
      if (param_7 == 0) goto LAB_0045430c;
      if (1 < param_7) {
        puVar23 = param_8 + 2;
        do {
          puVar23[1] = 0xffffffff;
          puVar27 = puVar23 + 2;
          *puVar23 = 0xffffffff;
          puVar23 = puVar27;
        } while (param_8 + param_7 * 2 != puVar27);
      }
      bVar13 = *(byte *)(param_1 + 7);
      *param_8 = 0;
      param_8[1] = local_48._4_4_;
      if ((bVar13 & 0x10) == 0 && param_7 != 1) {
        bVar12 = false;
        if ((*(byte *)(plVar28 + 0x14) & 1) != 0) {
          bVar12 = 0 < *(int *)((long)plVar28 + 0x8c);
        }
        local_128 = FUN_0040076c(param_1,&local_c0,param_7,param_8,bVar12);
        if (local_128 != 0) {
          plVar21 = local_38;
          goto LAB_00454310;
        }
      }
      puVar27 = param_8 + param_7 * 2;
      puVar23 = param_8;
      do {
        uVar24 = *puVar23;
        if (uVar24 != 0xffffffff) {
          if (local_60._4_1_ == '\0') {
            uVar15 = puVar23[1];
          }
          else {
            if (uVar24 == local_98._4_4_) {
              uVar24 = local_90;
            }
            else {
              uVar24 = *(uint *)(local_a8 + (long)(int)uVar24 * 4);
            }
            *puVar23 = uVar24;
            if (local_98._4_4_ == puVar23[1]) {
              uVar15 = local_90;
            }
            else {
              uVar15 = *(uint *)(local_a8 + (long)(int)puVar23[1] * 4);
            }
          }
          *puVar23 = uVar24 + local_f4;
          puVar23[1] = local_f4 + uVar15;
        }
        puVar23 = puVar23 + 2;
      } while (puVar23 != puVar27);
      if (0 < local_158) {
        do {
          *puVar27 = 0xffffffff;
          puVar27[1] = 0xffffffff;
          puVar27 = puVar27 + 2;
        } while (puVar27 != param_8 + (param_7 + 1 + (ulong)(local_158 - 1)) * 2);
      }
      lVar25 = plVar28[0x1a];
      local_128 = iVar14;
      if (lVar25 != 0) {
        lVar19 = 0;
        puVar23 = param_8;
        while( true ) {
          if (param_7 - 1 == lVar19) break;
          iVar6 = *(int *)(lVar25 + lVar19 * 4);
          if ((int)lVar19 != iVar6) {
            puVar23[2] = param_8[(long)iVar6 * 2 + 2];
            puVar23[3] = param_8[(long)*(int *)(lVar25 + lVar19 * 4) * 2 + 3];
          }
          lVar19 = lVar19 + 1;
          puVar23 = puVar23 + 2;
        }
      }
      goto LAB_0045430c;
    }
    uVar18 = FUN_004510e0(&local_c0,*(undefined4 *)(local_38[(int)local_154] + 0xc),
                          local_38[(int)local_154] + 0x10,local_154);
    local_40 = CONCAT44(local_40._4_4_,uVar18);
    if ((*(byte *)(plVar28 + 0x14) & 1) == 0) {
      iVar16 = *(int *)((long)plVar28 + 0x8c);
LAB_00454988:
      if (iVar16 == 0) goto LAB_00454b24;
      uVar18 = (undefined4)local_40;
    }
    plVar11 = local_50;
    if ((int)local_154 < 0) {
      local_128 = 0xc;
      goto LAB_00454310;
    }
    uVar31 = (ulong)(local_154 + 1);
    uVar33 = -(ulong)(local_154 + 1 >> 0x1f) & 0xfffffff800000000 | uVar31 << 3;
    plVar21 = (long *)FUN_00437870(uVar33);
    if (plVar21 == (long *)0x0) {
LAB_00454e78:
      local_128 = 0xc;
      FUN_00437fd0(plVar21);
LAB_00454e18:
      plVar21 = local_38;
      goto LAB_00454310;
    }
    if (*(int *)((long)plVar11 + 0x8c) == 0) {
      local_e0 = (long *)0x0;
      local_d0 = 0;
      local_c8 = 0;
      local_e8 = plVar21;
      local_d8 = uVar18;
      local_d4 = local_154;
      local_128 = FUN_00453bd8(&local_c0,&local_e8);
      FUN_00437fd0(local_c8);
      if (local_128 == 0) {
        if (*plVar21 == 0) {
          plVar22 = (long *)0x0;
LAB_004549a8:
          FUN_00437fd0(plVar21);
          FUN_00437fd0(plVar22);
          goto LAB_004549b8;
        }
LAB_00454db0:
        FUN_00437fd0(local_38);
        local_48 = CONCAT44(local_154,(undefined4)local_48);
        local_40 = CONCAT44(local_40._4_4_,uVar18);
        local_38 = plVar21;
        goto LAB_00454b24;
      }
LAB_00454dfc:
      plVar22 = (long *)0x0;
    }
    else {
      plVar22 = (long *)FUN_00437870(uVar33);
      if (plVar22 == (long *)0x0) goto LAB_00454e78;
      while( true ) {
        uVar33 = -(uVar31 >> 0x1f) & 0xfffffff800000000 | uVar31 << 3;
        FUN_00401980(plVar22,0,uVar33);
        local_d0 = 0;
        local_c8 = 0;
        local_e8 = plVar21;
        local_e0 = plVar22;
        local_d8 = uVar18;
        local_d4 = local_154;
        local_128 = FUN_00453bd8(&local_c0,&local_e8);
        FUN_00437fd0(local_c8);
        if (local_128 != 0) break;
        if ((*plVar21 != 0) || (*plVar22 != 0)) {
          local_128 = FUN_0044f4a8(plVar11,plVar21,plVar22,uVar31);
          FUN_00437fd0(plVar22);
          if (local_128 != 0) goto LAB_00454dfc;
          goto LAB_00454db0;
        }
        lVar19 = (long)local_38 + (uVar33 - 8);
        uVar15 = local_154;
        while( true ) {
          local_154 = uVar15 - 1;
          if (local_154 == 0xffffffff) goto LAB_004549a8;
          lVar29 = *(long *)(lVar19 + -8);
          if ((lVar29 != 0) && ((*(byte *)(lVar29 + 0x50) >> 4 & 1) != 0)) break;
          lVar19 = lVar19 + -8;
          uVar15 = local_154;
        }
        uVar31 = (ulong)uVar15;
        uVar18 = FUN_004510e0(&local_c0,*(undefined4 *)(lVar29 + 0xc),lVar29 + 0x10,local_154);
      }
    }
    FUN_00437fd0(plVar21);
    FUN_00437fd0(plVar22);
    if (local_128 != 1) goto LAB_00454e18;
  }
LAB_004549b8:
  FUN_0044daf0(&local_c0);
  iVar16 = local_f4;
LAB_004549c4:
  local_f4 = iVar16 + local_188;
  if (local_f4 < local_184 || local_170 < local_f4) goto LAB_004549e4;
  goto LAB_00454200;
}

