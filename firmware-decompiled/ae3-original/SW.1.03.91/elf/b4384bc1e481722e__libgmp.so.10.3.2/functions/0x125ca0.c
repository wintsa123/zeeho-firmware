// 功能：功能未能确认；可见对 __gmpn_add_err1_n、__gmpn_add_err2_n 的调用。
// rea decompile_all
// name: __gmpn_toom42_mulmid
// address: 0x125ca0
// body: available
// range: 0x125ca0-0x126313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom42_mulmid(ulong *param_1,long param_2,long param_3,ulong param_4,ulong *param_5)

{
  ulong *puVar1;
  ulong *puVar2;
  long lVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long local_60;
  long local_58;
  ulong local_50;
  long local_48;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  long local_8;
  
  lVar3 = (long)param_4 / 2;
  param_2 = param_2 + (param_4 & 1) * 8;
  lVar14 = lVar3 * 8;
  lVar9 = param_2 + lVar14;
  lVar10 = param_3 + lVar14;
  uVar5 = __gmpn_add_err1_n(param_5 + 2,param_2,lVar9,&local_60,lVar10,lVar3 + -1,0);
  lVar13 = param_2 + lVar3 * 0x10 + -8;
  lVar14 = param_2 + lVar14 + -8;
  uVar5 = __gmpn_add_err2_n(param_5 + lVar3 + 1,lVar14,lVar13,&local_50,lVar10,param_3,lVar3,uVar5);
  __gmpn_add_err1_n(param_5 + lVar3 * 2 + 1,lVar13,param_2 + lVar3 * 0x18 + -8,&local_30,param_3,
                    lVar3,uVar5);
  lVar6 = lVar3;
  do {
    lVar6 = lVar6 + -1;
    if (lVar6 < 0) goto LAB_00125dc4;
    uVar12 = *(ulong *)(lVar10 + lVar6 * 8);
    uVar8 = *(ulong *)(param_3 + lVar6 * 8);
  } while (uVar12 == uVar8);
  if (uVar12 < uVar8) {
    __gmpn_sub_err2_n(param_1 + lVar3 + 2,param_3,lVar10,&local_20,lVar14,lVar13,lVar3,0);
    bVar4 = true;
  }
  else {
LAB_00125dc4:
    __gmpn_sub_err2_n(param_1 + lVar3 + 2,lVar10,param_3,&local_20,lVar14,lVar13,lVar3,0);
    bVar4 = false;
  }
  puVar1 = param_1 + lVar3 + 2;
  puVar2 = param_1 + lVar3;
  if (lVar3 < 0x22) {
    lVar13 = lVar3 * 2 + -1;
    __gmpn_mulmid_basecase(param_1,param_5 + 2,lVar13,lVar10,lVar3);
    local_48 = local_48 + param_1[lVar3 + 1];
    if (local_50 + param_1[lVar3] < local_50) {
      local_48 = local_48 + 1;
    }
    local_50 = local_50 + param_1[lVar3];
    __gmpn_mulmid_basecase(param_5,lVar9,lVar13,puVar1,lVar3);
    __gmpn_mulmid_basecase(puVar2,param_5 + lVar3 + 2,lVar13,param_3,lVar3);
  }
  else {
    puVar11 = param_5 + lVar3 * 3 + 1;
    __gmpn_toom42_mulmid(param_1,param_5 + 2,lVar10,lVar3,puVar11);
    local_48 = local_48 + param_1[lVar3 + 1];
    if (local_50 + param_1[lVar3] < local_50) {
      local_48 = local_48 + 1;
    }
    local_50 = local_50 + param_1[lVar3];
    __gmpn_toom42_mulmid(param_5,lVar9,puVar1,lVar3,puVar11);
    __gmpn_toom42_mulmid(puVar2,param_5 + lVar3 + 2,param_3,lVar3,puVar11);
  }
  uVar8 = *param_1;
  uVar12 = param_1[1];
  uVar7 = uVar8 - local_60;
  *param_1 = uVar7;
  uVar8 = uVar12 - (local_58 + (ulong)(uVar8 < uVar7));
  param_1[1] = uVar8;
  if (uVar12 < uVar8) {
    if (lVar3 < 3) {
LAB_00125f0c:
      lVar9 = 1;
    }
    else {
      uVar8 = param_1[2];
      param_1[2] = uVar8 - 1;
      if (uVar8 == 0) {
        lVar9 = 1;
        puVar11 = param_1 + 3;
        do {
          if (lVar3 + -2 <= lVar9) goto LAB_00125f0c;
          uVar8 = *puVar11;
          lVar9 = lVar9 + 1;
          *puVar11 = uVar8 - 1;
          puVar11 = puVar11 + 1;
        } while (uVar8 == 0);
      }
      lVar9 = 0;
    }
    local_48 = local_48 - (ulong)(local_50 < local_50 - lVar9);
    local_50 = local_50 - lVar9;
  }
  lVar9 = local_48 - (lStack_38 + (ulong)(local_50 < local_50 - local_40));
  uVar12 = param_1[lVar3];
  uVar8 = (local_50 - local_40) + uVar12;
  param_1[lVar3] = uVar8;
  uVar7 = param_1[lVar3 + 1];
  if (uVar8 < uVar12) {
    lVar9 = lVar9 + 1;
  }
  uVar8 = lVar9 + uVar7;
  param_1[lVar3 + 1] = uVar8;
  lVar9 = lVar9 >> 0x3f;
  if (uVar8 < uVar7) {
    lVar9 = lVar9 + 1;
  }
  if (lVar9 != 0) {
    uVar8 = param_1[lVar3 + 2];
    if (lVar9 == 1) {
      uVar8 = uVar8 + 1;
      param_1[lVar3 + 2] = uVar8;
      for (lVar9 = 1; (uVar8 == 0 && (lVar9 < lVar3)); lVar9 = lVar9 + 1) {
        uVar8 = puVar1[lVar9] + 1;
        puVar1[lVar9] = uVar8;
      }
    }
    else {
      param_1[lVar3 + 2] = uVar8 - 1;
      if (uVar8 == 0) {
        lVar9 = 1;
        do {
          if (lVar3 <= lVar9) break;
          uVar8 = puVar1[lVar9];
          puVar1[lVar9] = uVar8 - 1;
          lVar9 = lVar9 + 1;
        } while (uVar8 == 0);
      }
    }
  }
  uVar7 = puVar2[lVar3];
  uVar8 = uVar7 + local_30;
  puVar2[lVar3] = uVar8;
  uVar12 = param_1[lVar3 * 2 + 1] + lStack_28;
  if (uVar8 < uVar7) {
    uVar12 = uVar12 + 1;
  }
  param_1[lVar3 * 2 + 1] = uVar12;
  uVar7 = param_5[1];
  uVar8 = *param_5 + local_20;
  uVar12 = uVar7 + lStack_18;
  if (uVar8 < *param_5) {
    uVar12 = uVar12 + 1;
  }
  *param_5 = uVar8;
  param_5[1] = uVar12;
  if ((uVar12 < uVar7) && (uVar8 = param_5[2], param_5[2] = uVar8 + 1, uVar8 + 1 == 0)) {
    lVar9 = 1;
    puVar11 = param_5 + 3;
    do {
      if (lVar3 <= lVar9) break;
      uVar8 = *puVar11;
      lVar9 = lVar9 + 1;
      *puVar11 = uVar8 + 1;
      puVar11 = puVar11 + 1;
    } while (uVar8 + 1 == 0);
  }
  uVar12 = param_5[lVar3];
  uVar8 = uVar12 - local_10;
  param_5[lVar3] = uVar8;
  uVar8 = param_5[lVar3 + 1] - (local_8 + (ulong)(uVar12 < uVar8));
  param_5[lVar3 + 1] = uVar8;
  lVar9 = (long)uVar8 >> 0x3f;
  uVar12 = -lVar9;
  uVar8 = param_1[lVar3 + 2];
  if (bVar4) {
    param_1[lVar3 + 2] = uVar8 + lVar9;
    if (uVar8 <= uVar12 && -uVar8 != lVar9) {
      lVar9 = 1;
      do {
        if (lVar3 <= lVar9) break;
        uVar8 = puVar1[lVar9];
        puVar1[lVar9] = uVar8 - 1;
        lVar9 = lVar9 + 1;
      } while (uVar8 == 0);
    }
    lVar9 = lVar3 + 2;
    if ((lVar9 != 0) && (lVar10 = __gmpn_add_n(param_1,param_1,param_5,lVar9), lVar10 != 0)) {
      lVar10 = lVar9;
      do {
        if ((lVar3 + 1) * 2 <= lVar10) break;
        uVar8 = param_1[lVar10];
        param_1[lVar10] = uVar8 + 1;
        lVar10 = lVar10 + 1;
      } while (uVar8 + 1 == 0);
    }
    __gmpn_sub_n(puVar2,puVar2,param_5,lVar9);
  }
  else {
    uVar8 = uVar12 + uVar8;
    param_1[lVar3 + 2] = uVar8;
    if (uVar8 <= uVar12 && -uVar8 != lVar9) {
      lVar9 = 1;
      do {
        if (lVar3 <= lVar9) break;
        uVar8 = puVar1[lVar9];
        puVar1[lVar9] = uVar8 + 1;
        lVar9 = lVar9 + 1;
      } while (uVar8 + 1 == 0);
    }
    lVar9 = lVar3 + 2;
    if ((lVar9 != 0) && (lVar10 = __gmpn_sub_n(param_1,param_1,param_5,lVar9), lVar10 != 0)) {
      lVar10 = lVar9;
      do {
        if ((lVar3 + 1) * 2 <= lVar10) break;
        uVar8 = param_1[lVar10];
        param_1[lVar10] = uVar8 - 1;
        lVar10 = lVar10 + 1;
      } while (uVar8 == 0);
    }
    __gmpn_add_n(puVar2,puVar2,param_5,lVar9);
  }
  if ((param_4 & 1) != 0) {
    lVar10 = param_4 * 8 + -8;
    lVar9 = __gmpn_addmul_1(param_1,param_2 + -8,param_4,*(undefined8 *)(param_3 + lVar10));
    uVar12 = param_1[param_4];
    uVar8 = lVar9 + uVar12;
    param_1[param_4] = uVar8;
    param_1[param_4 + 1] = (ulong)(uVar8 < uVar12);
    __gmpn_mulmid_basecase(&local_60,param_2 + lVar10,param_4 - 1,param_3);
    __gmpn_add_n(param_1 + (param_4 - 1),param_1 + (param_4 - 1),&local_60,3);
  }
  return;
}

