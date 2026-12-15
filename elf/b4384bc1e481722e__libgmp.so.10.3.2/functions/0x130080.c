// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_hgcd2_jacobi 的调用。
// rea decompile_all
// name: FUN_00130080
// address: 0x130080
// body: available
// range: 0x130080-0x1301d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00130080(long param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [32];
  
  lVar6 = param_1 * 8;
  uVar2 = *(ulong *)(param_2 + lVar6 + -8);
  uVar4 = *(ulong *)(param_3 + lVar6 + -8);
  uVar7 = uVar2 | uVar4;
  if (param_4 + 1 == param_1) {
    if (uVar7 < 4) goto LAB_001301a8;
    uVar3 = *(ulong *)(param_2 + lVar6 + -0x10);
    uVar5 = *(ulong *)(param_3 + lVar6 + -0x10);
  }
  else {
    uVar3 = *(ulong *)(param_2 + lVar6 + -0x10);
    uVar5 = *(ulong *)(param_3 + lVar6 + -0x10);
    if (-1 < (long)uVar7) {
      uVar7 = LZCOUNT(uVar7);
      uVar8 = (ulong)(0x40 - (int)uVar7);
      uVar2 = uVar2 << (uVar7 & 0x3f) | uVar3 >> (uVar8 & 0x3f);
      uVar3 = *(ulong *)(param_2 + lVar6 + -0x18) >> (uVar8 & 0x3f) | uVar3 << (uVar7 & 0x3f);
      uVar4 = uVar4 << (uVar7 & 0x3f) | uVar5 >> (uVar8 & 0x3f);
      uVar5 = *(ulong *)(param_3 + lVar6 + -0x18) >> (uVar8 & 0x3f) | uVar5 << (uVar7 & 0x3f);
    }
  }
  iVar1 = __gmpn_hgcd2_jacobi(uVar2,uVar3,uVar4,uVar5,auStack_20,param_6);
  if (iVar1 != 0) {
    __gmpn_hgcd_matrix_mul_1(param_5,auStack_20,param_7);
    __gmpn_copyi(param_7,param_2,param_1);
    __gmpn_matrix22_mul1_inverse_vector(auStack_20,param_2,param_7,param_3,param_1);
    return;
  }
LAB_001301a8:
  local_30 = param_5;
  uStack_28 = param_6;
  __gmpn_gcd_subdiv_step(param_2,param_3,param_1,param_4,FUN_001301d4,&local_30,param_7);
  return;
}

