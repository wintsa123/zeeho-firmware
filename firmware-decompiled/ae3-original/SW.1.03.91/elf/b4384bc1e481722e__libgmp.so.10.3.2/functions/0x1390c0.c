// 功能：功能未能确认；可见对 __gmpn_add_n、__gmpn_sub_n 的调用。
// rea decompile_all
// name: __gmpn_toom_interpolate_7pts
// address: 0x1390c0
// body: available
// range: 0x1390c0-0x13960b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x139608 to 0x10b520 __gmpn_add_n (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom_interpolate_7pts
               (long param_1,long param_2,uint param_3,undefined8 param_4,long param_5,long param_6,
               long param_7,long param_8,long param_9)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long local_8;
  
  lVar11 = param_2 * 2;
  lVar8 = lVar11 + 1;
  __gmpn_add_n(param_7,param_7,param_6,lVar8);
  if ((param_3 & 1) == 0) {
    __gmpn_sub_n(param_4,param_6,param_4,lVar8);
  }
  else {
    __gmpn_add_n(param_4,param_4,param_6);
  }
  __gmpn_rshift(param_4,param_4,lVar8,1);
  if ((lVar11 != 0) && (lVar2 = __gmpn_sub_n(param_6,param_6,param_1,lVar11), lVar2 != 0)) {
    *(long *)(param_6 + param_2 * 0x10) = *(long *)(param_6 + param_2 * 0x10) + -1;
  }
  __gmpn_sub_n(param_6,param_6,param_4,lVar8);
  __gmpn_rshift(param_6,param_6,lVar8,2);
  lVar3 = param_1 + param_2 * 0x30;
  uVar4 = __gmpn_lshift(param_9,lVar3,param_8,4);
  lVar2 = param_8 + 1;
  *(undefined8 *)(param_9 + param_8 * 8) = uVar4;
  if ((lVar2 != 0) && (lVar5 = __gmpn_sub_n(param_6,param_6,param_9,lVar2), lVar5 != 0)) {
    do {
      if (lVar8 <= lVar2) break;
      lVar5 = *(long *)(param_6 + lVar2 * 8);
      *(long *)(param_6 + lVar2 * 8) = lVar5 + -1;
      lVar2 = lVar2 + 1;
    } while (lVar5 == 0);
  }
  lVar5 = param_2 * 0x10;
  lVar2 = param_1 + lVar5;
  if ((param_3 >> 1 & 1) == 0) {
    __gmpn_sub_n(param_5,lVar2,param_5,lVar8);
  }
  else {
    __gmpn_add_n(param_5,param_5,lVar2);
  }
  __gmpn_rshift(param_5,param_5,lVar8,1);
  __gmpn_sub_n(lVar2,lVar2,param_5,lVar8);
  __gmpn_submul_1(param_7,lVar2,lVar8,0x41);
  if (param_8 != 0) {
    lVar6 = __gmpn_sub_n(lVar2,lVar2,lVar3,param_8);
    local_8 = param_8;
    if (lVar6 != 0) {
      do {
        if (lVar8 <= local_8) break;
        lVar6 = *(long *)(lVar2 + local_8 * 8);
        *(long *)(lVar2 + local_8 * 8) = lVar6 + -1;
        local_8 = local_8 + 1;
      } while (lVar6 == 0);
    }
  }
  if ((lVar11 != 0) && (lVar11 = __gmpn_sub_n(lVar2,lVar2,param_1,lVar11), lVar11 != 0)) {
    *(long *)(lVar2 + lVar5) = *(long *)(lVar2 + lVar5) + -1;
  }
  __gmpn_addmul_1(param_7,lVar2,lVar8,0x2d);
  lVar11 = param_2 * 8;
  __gmpn_rshift(param_7,param_7,lVar8,1);
  __gmpn_sub_n(param_6,param_6,lVar2,lVar8);
  __gmpn_bdiv_dbm1c(param_6,param_6,lVar8,0x5555555555555555,0);
  __gmpn_sub_n(lVar2,lVar2,param_6,lVar8);
  __gmpn_sub_n(param_4,param_7,param_4,lVar8);
  __gmpn_lshift(param_9,param_5,lVar8,3);
  __gmpn_sub_n(param_7,param_7,param_9,lVar8);
  __gmpn_divexact_1(param_7,param_7,lVar8,9);
  __gmpn_sub_n(param_5,param_5,param_7,lVar8);
  __gmpn_bdiv_dbm1c(param_4,param_4,lVar8,0x1111111111111111,0);
  __gmpn_add_n(param_4,param_4,param_7,lVar8);
  __gmpn_rshift(param_4,param_4,lVar8,1);
  __gmpn_sub_n(param_7,param_7,param_4,lVar8);
  uVar7 = __gmpn_add_n(param_1 + lVar11,param_1 + lVar11,param_4,lVar8);
  lVar8 = param_2 * 0x18 + 8;
  plVar10 = (long *)(param_1 + lVar8);
  uVar1 = uVar7 + *(long *)(param_1 + lVar8);
  *(ulong *)(param_1 + lVar8) = uVar1;
  if (uVar1 < uVar7) {
    do {
      plVar10 = plVar10 + 1;
      lVar8 = *plVar10;
      *plVar10 = lVar8 + 1;
    } while (lVar8 + 1 == 0);
  }
  lVar8 = param_1 + param_2 * 0x18;
  lVar2 = __gmpn_add_n(lVar8,lVar8,param_5,param_2);
  plVar10 = (long *)(param_5 + lVar11);
  uVar1 = *(long *)(lVar8 + lVar11) + *(long *)(param_5 + lVar11) + lVar2;
  *(ulong *)(param_5 + lVar11) = uVar1;
  if (uVar1 < (ulong)(lVar2 + *(long *)(lVar8 + lVar11))) {
    plVar9 = plVar10;
    do {
      plVar9 = plVar9 + 1;
      lVar2 = *plVar9;
      *plVar9 = lVar2 + 1;
    } while (lVar2 + 1 == 0);
  }
  lVar2 = __gmpn_add_n(lVar8 + lVar11,plVar10,param_6,param_2);
  plVar9 = (long *)(param_6 + lVar11);
  uVar1 = plVar10[param_2] + *(long *)(param_6 + lVar11) + lVar2;
  *(ulong *)(param_6 + lVar11) = uVar1;
  if (uVar1 < (ulong)(lVar2 + plVar10[param_2])) {
    plVar10 = plVar9;
    do {
      plVar10 = plVar10 + 1;
      lVar2 = *plVar10;
      *plVar10 = lVar2 + 1;
    } while (lVar2 + 1 == 0);
  }
  lVar8 = __gmpn_add_n(lVar8 + lVar11 + lVar11,plVar9,param_7,param_2);
  uVar1 = plVar9[param_2] + *(long *)(param_7 + lVar11) + lVar8;
  *(ulong *)(param_7 + lVar11) = uVar1;
  if (uVar1 < (ulong)(lVar8 + plVar9[param_2])) {
    plVar10 = (long *)(param_7 + lVar11);
    do {
      plVar10 = plVar10 + 1;
      lVar8 = *plVar10;
      *plVar10 = lVar8 + 1;
    } while (lVar8 + 1 == 0);
  }
  if (param_8 <= param_2 + 1) {
    __gmpn_add_n(lVar3,lVar3,(long *)(param_7 + lVar11),param_8);
    return;
  }
  uVar7 = __gmpn_add_n(lVar3);
  lVar8 = param_2 * 0x38 + 8;
  plVar10 = (long *)(param_1 + lVar8);
  uVar1 = uVar7 + *(long *)(param_1 + lVar8);
  *(ulong *)(param_1 + lVar8) = uVar1;
  if (uVar1 < uVar7) {
    do {
      plVar10 = plVar10 + 1;
      lVar8 = *plVar10;
      *plVar10 = lVar8 + 1;
    } while (lVar8 + 1 == 0);
  }
  return;
}

