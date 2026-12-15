// 功能：功能未能确认；检查条件 param_1 < 1。
// rea decompile_all
// name: FUN_0044dc20
// address: 0x44dc20
// body: available
// range: 0x44dc20-0x44dca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044dc20(int param_1,long *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  
  if (param_1 < 1) {
    return 0;
  }
  lVar6 = *param_2;
  uVar5 = param_1 - 1;
  uVar2 = 0;
  while (uVar2 < uVar5) {
    uVar3 = uVar2 + uVar5 >> 1;
    uVar4 = (ulong)uVar3;
    if (param_3 <= *(int *)(lVar6 + uVar4 * 4)) {
      do {
        uVar5 = (uint)uVar4;
        uVar3 = uVar2 + uVar5 >> 1;
        uVar4 = (ulong)uVar3;
        if (uVar5 <= uVar2) goto LAB_0044dc7c;
      } while (param_3 <= *(int *)(lVar6 + uVar4 * 4));
    }
    uVar2 = uVar3 + 1;
  }
LAB_0044dc7c:
  iVar1 = 0;
  if (param_3 == *(int *)(lVar6 + (ulong)uVar2 * 4)) {
    iVar1 = uVar2 + 1;
  }
  return iVar1;
}

