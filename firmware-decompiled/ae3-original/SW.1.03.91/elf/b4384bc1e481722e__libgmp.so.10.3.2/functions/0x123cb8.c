// 功能：功能未能确认；可见对 __gmpn_copyi、__gmpn_com 的调用。
// rea decompile_all
// name: FUN_00123cb8
// address: 0x123cb8
// body: available
// range: 0x123cb8-0x123fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123cb8(ulong *param_1,long param_2,ulong param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  
  uVar9 = param_3 >> 6;
  uVar1 = (uint)param_3 & 0x3f;
  if (param_4 <= (long)uVar9) {
    lVar7 = uVar9 - param_4;
    lVar10 = param_4 - lVar7;
    lVar2 = param_2 + lVar10 * 8;
    if ((param_3 & 0x3f) == 0) {
      __gmpn_copyi(param_1,lVar2);
      uVar9 = *(ulong *)(param_2 + param_4 * 8);
      __gmpn_com(param_1 + lVar7,param_2,lVar10);
      lVar2 = 0;
    }
    else {
      __gmpn_lshift(param_1,lVar2,lVar7 + 1,uVar1);
      uVar9 = param_1[lVar7];
      lVar2 = __gmpn_lshiftc(param_1 + lVar7,param_2,lVar10,uVar1);
    }
    param_1[param_4] = 0;
    uVar3 = lVar2 + 1U + *param_1;
    *param_1 = uVar3;
    if (uVar3 < lVar2 + 1U) {
      puVar5 = param_1;
      do {
        puVar5 = puVar5 + 1;
        uVar3 = *puVar5;
        *puVar5 = uVar3 + 1;
      } while (uVar3 + 1 == 0);
    }
    uVar9 = uVar9 + 1;
    if (uVar9 == 0) {
      uVar9 = 1;
      lVar2 = 8;
    }
    else {
      lVar2 = 0;
    }
    lVar2 = lVar2 + lVar7 * 8;
    plVar8 = (long *)((long)param_1 + lVar2);
    uVar3 = uVar9 + *(long *)((long)param_1 + lVar2);
    *(ulong *)((long)param_1 + lVar2) = uVar3;
    if (uVar9 <= uVar3) {
      return;
    }
    do {
      plVar8 = plVar8 + 1;
      lVar2 = *plVar8;
      *plVar8 = lVar2 + 1;
    } while (lVar2 + 1 == 0);
    return;
  }
  lVar2 = param_4 - uVar9;
  puVar5 = param_1 + uVar9;
  if ((param_3 & 0x3f) == 0) {
    __gmpn_com(param_1,param_2 + lVar2 * 8,uVar9 + 1);
    uVar3 = *(ulong *)(param_2 + param_4 * 8);
    __gmpn_copyi(puVar5,param_2,lVar2);
    if (uVar9 == 0) {
      uVar4 = 0;
      goto LAB_00123e20;
    }
LAB_00123eb0:
    uVar4 = *param_1;
    *param_1 = uVar4 + 1;
    if (uVar4 + 1 == 0) {
      lVar7 = 1;
      do {
        if (param_4 <= lVar7) {
          uVar6 = 1;
          goto LAB_00123ee8;
        }
        uVar4 = param_1[lVar7];
        param_1[lVar7] = uVar4 + 1;
        lVar7 = lVar7 + 1;
      } while (uVar4 + 1 == 0);
    }
    uVar6 = 0;
  }
  else {
    __gmpn_lshiftc();
    uVar3 = ~param_1[uVar9];
    uVar4 = __gmpn_lshift(puVar5,param_2,lVar2,uVar1);
    if (uVar9 == 0) goto LAB_00123e20;
    uVar6 = uVar4 - 1;
    if (uVar4 == 0) goto LAB_00123eb0;
  }
LAB_00123ee8:
  uVar4 = *param_1;
  *param_1 = uVar4 - uVar6;
  if (uVar4 < uVar6) {
    lVar7 = 1;
    do {
      if ((long)uVar9 <= lVar7) {
        lVar7 = 1;
        goto LAB_00123f00;
      }
      uVar4 = param_1[lVar7];
      param_1[lVar7] = uVar4 - 1;
      lVar7 = lVar7 + 1;
    } while (uVar4 == 0);
  }
  lVar7 = 0;
LAB_00123f00:
  uVar4 = lVar7 + 1;
LAB_00123e20:
  uVar6 = param_1[uVar9];
  param_1[uVar9] = uVar6 - uVar4;
  if (uVar6 < uVar4) {
    lVar7 = 1;
    do {
      if (lVar2 <= lVar7) {
        lVar7 = 1;
        goto LAB_00123e38;
      }
      uVar4 = puVar5[lVar7];
      puVar5[lVar7] = uVar4 - 1;
      lVar7 = lVar7 + 1;
    } while (uVar4 == 0);
  }
  lVar7 = 0;
LAB_00123e38:
  param_1[param_4] = -lVar7;
  uVar4 = param_1[uVar9];
  param_1[uVar9] = uVar4 - uVar3;
  if (uVar4 < uVar3) {
    lVar7 = 1;
    do {
      if (lVar2 <= lVar7) {
        lVar2 = 1;
        goto LAB_00123e58;
      }
      uVar9 = puVar5[lVar7];
      puVar5[lVar7] = uVar9 - 1;
      lVar7 = lVar7 + 1;
    } while (uVar9 == 0);
  }
  lVar2 = 0;
LAB_00123e58:
  uVar9 = param_1[param_4];
  param_1[param_4] = uVar9 - lVar2;
  if ((long)(uVar9 - lVar2) < 0) {
    uVar9 = *param_1;
    *param_1 = uVar9 + 1;
    if (uVar9 + 1 == 0) {
      lVar2 = 1;
      do {
        if (param_4 <= lVar2) {
          uVar9 = 1;
          goto LAB_00123e7c;
        }
        uVar9 = param_1[lVar2];
        param_1[lVar2] = uVar9 + 1;
        lVar2 = lVar2 + 1;
      } while (uVar9 + 1 == 0);
    }
    uVar9 = 0;
LAB_00123e7c:
    param_1[param_4] = uVar9;
  }
  return;
}

