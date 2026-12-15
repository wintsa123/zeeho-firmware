// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_001ecc44
// address: 0x1ecc44
// body: available
// range: 0x1ecc44-0x1ecd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1eccd8 to 0x1ecba4 FUN_001ecba4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ecc44(long *param_1,long param_2,int param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  iVar1 = *(int *)(*(long *)(param_2 + 8) + 4);
  uVar6 = *(uint *)(*(long *)(param_2 + 8) + 8);
  *param_1 = param_2;
  *(int *)(param_1 + 1) = iVar1;
  uVar4 = iVar1 + 1;
  cVar2 = FUN_001bd1f8();
  uVar6 = uVar6 & 0x7fffffff;
  if (cVar2 == '\0') {
    if (uVar4 <= uVar6) goto LAB_001ecc94;
    lVar5 = 8;
  }
  else {
    lVar5 = (ulong)(uVar6 < uVar4) << 3;
  }
  iVar1 = *(int *)(*(long *)(param_2 + 8) + 4);
  if (uVar6 < uVar4) {
    uVar4 = iVar1 + 1;
  }
  else {
    uVar4 = *(uint *)(*(long *)(param_2 + 8) + 8) & 0x7fffffff;
  }
  FUN_001c12a0(param_2 + 8,iVar1,uVar4,lVar5);
LAB_001ecc94:
  lVar3 = *(long *)(param_2 + 8);
  lVar5 = *(long *)(lVar3 + 0x10) + (long)*(int *)(lVar3 + 4) * 4;
  if (lVar3 + lVar5 != 0) {
    *(undefined4 *)(lVar3 + lVar5) = 0xffffffff;
  }
  *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  if (param_3 == 0) {
    FUN_001ecba4(param_1);
    return;
  }
  return;
}

