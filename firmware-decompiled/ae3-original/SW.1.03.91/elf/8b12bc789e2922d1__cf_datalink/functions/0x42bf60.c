// 功能：功能未能确认；可见将 1 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0042bf60
// address: 0x42bf60
// body: available
// range: 0x42bf60-0x42c00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042bf60(long param_1,undefined1 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar4 = param_3 * 0x10;
  lVar5 = *(long *)(param_1 + 0x48);
  lVar1 = lVar5 + lVar4;
  iVar3 = *(int *)(lVar1 + 8);
  lVar6 = *(long *)(lVar5 + lVar4);
  lVar2 = *(long *)(*(long *)(param_1 + 0x38) + 0x38) + param_3 * 0x30;
  if ((iVar3 == 0) || (lVar6 != *(long *)(param_1 + 0x18))) {
    *(undefined8 *)(lVar5 + lVar4) = *(undefined8 *)(param_1 + 0x18);
    *(undefined4 *)(lVar1 + 8) = 1;
    FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar2 + 0x10));
    *(long *)(lVar5 + lVar4) = lVar6;
    *(int *)(lVar1 + 8) = iVar3;
  }
  else if (iVar3 < 2) {
    *(int *)(lVar1 + 8) = iVar3 + 1;
    FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar2 + 0x10));
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + -1;
  }
  return;
}

