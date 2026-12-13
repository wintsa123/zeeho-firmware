// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_004378b0
// address: 0x4378b0
// body: available
// range: 0x4378b0-0x4379cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004378b0(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  
  lVar4 = (long)param_2 * 0xa0;
  lVar1 = param_1 + lVar4;
  if (*(char *)(param_1 + lVar4) == '\0') {
    *(undefined1 *)(param_1 + lVar4) = 1;
    *(undefined4 *)(lVar1 + 0x3c) = *(undefined4 *)(lVar1 + 0x38);
    *(undefined4 *)(lVar1 + 0x24) = 0;
    *(undefined4 *)(lVar1 + 0x34) = 0;
    *(undefined8 *)(lVar1 + 0x50) = *(undefined8 *)(lVar1 + 0x48);
    for (lVar4 = 0; (int)lVar4 < *(int *)(lVar1 + 0x38); lVar4 = lVar4 + 1) {
      FUN_004378b0(param_1,*(undefined4 *)(*(long *)(lVar1 + 0x40) + lVar4 * 4));
    }
    iVar2 = *(int *)(lVar1 + 0xc);
    if ((iVar2 != -1) && (iVar2 != param_2)) {
      fVar5 = *(float *)(lVar1 + 0x20);
      param_1 = param_1 + (long)iVar2 * 0xa0;
      iVar2 = *(int *)(lVar1 + 0x34);
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + *(int *)(lVar1 + 0x3c);
      iVar3 = *(int *)(lVar1 + 0x30);
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + iVar3 + iVar2;
      if (0.0 <= fVar5) {
        *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + fVar5;
      }
      if (0.0 <= *(float *)(lVar1 + 0x24)) {
        *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + *(float *)(lVar1 + 0x24);
      }
      *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + *(long *)(lVar1 + 0x50);
    }
  }
  return;
}

