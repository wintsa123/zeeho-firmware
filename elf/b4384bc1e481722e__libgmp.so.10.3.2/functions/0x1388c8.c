// 功能：功能未能确认；可见对 __gmpn_sub_n、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_toom_interpolate_5pts
// address: 0x1388c8
// body: available
// range: 0x1388c8-0x138bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom_interpolate_5pts
               (long param_1,long param_2,undefined8 param_3,long param_4,long param_5,int param_6,
               long param_7)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  
  lVar12 = param_4 * 8;
  lVar7 = param_4 * 2 + 1;
  lVar1 = param_1 + lVar12;
  plVar10 = (long *)(lVar1 + lVar12);
  plVar2 = plVar10 + param_4;
  plVar14 = plVar2 + param_4;
  if (param_6 == 0) {
    __gmpn_sub_n(param_2,param_2,param_3,lVar7);
  }
  else {
    __gmpn_add_n(param_2);
  }
  __gmpn_bdiv_dbm1c(param_2,param_2,lVar7,0x5555555555555555,0);
  if (param_6 == 0) {
    __gmpn_sub_n(param_3,plVar10,param_3,lVar7);
  }
  else {
    __gmpn_add_n(param_3);
  }
  __gmpn_rshift(param_3,param_3,lVar7,1);
  lVar3 = __gmpn_sub_n(plVar10,plVar10,param_1,param_4 << 1);
  plVar2[param_4] = plVar2[param_4] - lVar3;
  __gmpn_sub_n(param_2,param_2,plVar10,lVar7);
  __gmpn_rshift(param_2,param_2,lVar7,1);
  __gmpn_sub_n(plVar10,plVar10,param_3,lVar7);
  uVar4 = __gmpn_add_n(lVar1,lVar1,param_3,lVar7);
  lVar3 = plVar2[1];
  plVar2[1] = uVar4 + lVar3;
  if (uVar4 + lVar3 < uVar4) {
    plVar8 = plVar2 + 1;
    do {
      plVar8 = plVar8 + 1;
      lVar3 = *plVar8;
      *plVar8 = lVar3 + 1;
    } while (lVar3 + 1 == 0);
  }
  lVar3 = plVar2[param_4];
  plVar2[param_4] = param_7;
  lVar5 = __gmpn_lshift(param_3,plVar14,param_5,1);
  lVar13 = param_5 * 8;
  lVar6 = __gmpn_sub_n(param_2,param_2,param_3,param_5);
  plVar8 = (long *)(param_2 + lVar13);
  uVar4 = *(ulong *)(param_2 + lVar13);
  *(ulong *)(param_2 + lVar13) = uVar4 - (lVar5 + lVar6);
  if (uVar4 < (ulong)(lVar5 + lVar6)) {
    do {
      plVar8 = plVar8 + 1;
      lVar5 = *plVar8;
      *plVar8 = lVar5 + -1;
    } while (lVar5 == 0);
  }
  if (param_4 + 1 < param_5) {
    uVar4 = __gmpn_add_n(plVar14,plVar14,param_2 + lVar12);
    plVar8 = plVar2 + lVar7;
    lVar5 = plVar2[lVar7];
    plVar2[lVar7] = uVar4 + lVar5;
    if (uVar4 + lVar5 < uVar4) {
      do {
        plVar8 = plVar8 + 1;
        lVar7 = *plVar8;
        *plVar8 = lVar7 + 1;
      } while (lVar7 + 1 == 0);
    }
  }
  else {
    __gmpn_add_n(plVar14,plVar14,param_2 + lVar12,param_5);
  }
  uVar4 = __gmpn_sub_n(plVar10,plVar10,plVar14,param_5);
  uVar11 = plVar2[param_4];
  plVar2[param_4] = lVar3;
  plVar8 = plVar10 + param_5;
  uVar9 = plVar10[param_5];
  plVar10[param_5] = uVar9 - uVar4;
  if (uVar9 < uVar4) {
    do {
      plVar8 = plVar8 + 1;
      lVar7 = *plVar8;
      *plVar8 = lVar7 + -1;
    } while (lVar7 == 0);
  }
  uVar4 = __gmpn_sub_n(lVar1,lVar1,param_2,param_4);
  uVar9 = *(ulong *)(lVar1 + lVar12);
  *(ulong *)(lVar1 + lVar12) = uVar9 - uVar4;
  if (uVar9 < uVar4) {
    do {
      plVar10 = plVar10 + 1;
      lVar7 = *plVar10;
      *plVar10 = lVar7 + -1;
    } while (lVar7 == 0);
  }
  lVar7 = __gmpn_add_n(plVar2,plVar2,param_2,param_4);
  uVar4 = uVar11 + plVar2[param_4] + lVar7;
  plVar2[param_4] = uVar4;
  if (uVar4 < uVar11) {
    do {
      plVar14 = plVar14 + 1;
      lVar7 = *plVar14;
      *plVar14 = lVar7 + 1;
    } while (lVar7 + 1 == 0);
  }
  return;
}

