// 功能：功能未能确认；可见对 __gmpn_copyi、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_gcdext_hook
// address: 0x12b35c
// body: available
// range: 0x12b35c-0x12b5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_gcdext_hook(undefined8 *param_1,long param_2,undefined8 param_3,long *param_4,
                       long param_5,uint param_6)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  
  lVar7 = param_1[4];
  if (param_2 != 0) {
    __gmpn_copyi(*param_1);
    param_1[1] = param_3;
    if ((int)param_6 < 0) {
      lVar1 = (lVar7 + -1) * 8;
      lVar8 = lVar7;
      do {
        lVar8 = lVar8 + -1;
        if (lVar8 < 0) {
          param_6 = 0;
          goto LAB_0012b3d0;
        }
        uVar6 = *(ulong *)(param_1[5] + lVar1);
        uVar5 = *(ulong *)(param_1[6] + lVar1);
        lVar1 = lVar1 + -8;
      } while (uVar6 == uVar5);
      param_6 = 0xffffffff;
      if (uVar5 < uVar6) {
        param_6 = 0;
      }
LAB_0012b3d0:
      param_6 = param_6 >> 0x1f;
    }
    lVar8 = param_1[5];
    if (param_6 == 0) {
      lVar8 = param_1[6];
    }
    while ((0 < lVar7 && (*(long *)(lVar8 + lVar7 * 8 + -8) == 0))) {
      lVar7 = lVar7 + -1;
    }
    __gmpn_copyi(param_1[2],lVar8,lVar7);
    if (param_6 != 0) {
      lVar7 = -lVar7;
    }
    *(long *)param_1[3] = lVar7;
    return;
  }
  plVar3 = (long *)param_1[5];
  plVar9 = (long *)param_1[6];
  if (param_6 == 0) {
    plVar3 = (long *)param_1[6];
    plVar9 = (long *)param_1[5];
  }
  param_5 = param_5 - (ulong)(param_4[param_5 + -1] == 0);
  if (param_5 == 1) {
    if (*param_4 == 1) {
      lVar1 = __gmpn_add_n(plVar9,plVar9,plVar3,lVar7);
    }
    else {
      lVar1 = __gmpn_addmul_1(plVar9,plVar3,lVar7);
    }
  }
  else {
    for (lVar8 = lVar7; 0 < lVar8; lVar8 = lVar8 + -1) {
      if (plVar3[lVar8 + -1] != 0) goto LAB_0012b4bc;
    }
    if (lVar8 == 0) {
      return;
    }
LAB_0012b4bc:
    plVar10 = (long *)param_1[7];
    if (lVar8 < param_5) {
      plVar4 = param_4;
      lVar1 = param_5;
      param_4 = plVar3;
      lVar2 = lVar8;
    }
    else {
      plVar4 = plVar3;
      lVar1 = lVar8;
      lVar2 = param_5;
    }
    __gmpn_mul(plVar10,plVar4,lVar1,param_4,lVar2);
    lVar8 = (lVar8 + param_5) - (ulong)(plVar10[lVar8 + param_5 + -1] == 0);
    if (lVar8 < lVar7) {
      if (lVar8 != 0) {
        lVar2 = __gmpn_add_n(plVar9,plVar9,plVar10,lVar8);
        lVar1 = 0;
        if (lVar2 != 0) {
          do {
            lVar1 = plVar9[lVar8];
            plVar9[lVar8] = lVar1 + 1;
            if (lVar1 + 1 != 0) goto LAB_0012b54c;
            lVar8 = lVar8 + 1;
          } while (lVar7 != lVar8);
LAB_0012b5bc:
          lVar1 = 1;
        }
        goto LAB_0012b47c;
      }
    }
    else {
      if ((lVar7 != 0) && (lVar1 = __gmpn_add_n(plVar9,plVar10,plVar9,lVar7), lVar1 != 0)) {
        lVar1 = lVar7;
        do {
          lVar7 = lVar1;
          if (lVar1 == lVar8) goto LAB_0012b5bc;
          lVar2 = plVar10[lVar1];
          lVar7 = lVar1 + 1;
          plVar9[lVar1] = lVar2 + 1;
          lVar1 = lVar7;
        } while (lVar2 + 1 == 0);
      }
      if (plVar9 != plVar10) {
        for (; lVar7 < lVar8; lVar7 = lVar7 + 1) {
          plVar9[lVar7] = plVar10[lVar7];
        }
      }
      lVar7 = lVar8;
    }
LAB_0012b54c:
    lVar1 = 0;
  }
LAB_0012b47c:
  plVar9[lVar7] = lVar1;
  if (lVar1 != 0) {
    lVar7 = lVar7 + 1;
  }
  param_1[4] = lVar7;
  return;
}

