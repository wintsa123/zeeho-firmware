// 功能：功能未能确认；检查 bVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001d18e4
// address: 0x1d18e4
// body: available
// range: 0x1d18e4-0x1d19b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d18e4(long *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  
  for (lVar6 = 0; (int)lVar6 < *(int *)(*param_1 + 4); lVar6 = lVar6 + 1) {
    FUN_001d2374(param_1);
    lVar5 = *param_1;
    lVar1 = lVar5 + *(long *)(lVar5 + 0x10) + lVar6 * 0x2c;
    iVar2 = *(int *)(lVar1 + 0x10);
    if (iVar2 != -1) {
      bVar4 = *(byte *)(lVar1 + 0x18);
      iVar3 = *(int *)(lVar5 + *(long *)(lVar5 + 0x10) +
                               (long)*(int *)(param_1[1] +
                                             *(long *)(param_1[1] + 0x10) +
                                             (long)*(int *)(lVar1 + 0x14) * 4) * 0x2c + 8) -
              ((int)*(short *)(lVar1 + 4) + *(int *)(lVar1 + 8));
      if (bVar4 == 1) {
        bVar4 = *(byte *)(lVar1 + 0x19);
      }
      if ((bVar4 & 1) == 0) {
        *(char *)(lVar1 + 0x18 + (long)iVar2) = (char)iVar3;
      }
      else {
        *(int *)(lVar1 + 0x18 + (long)iVar2) = iVar3;
      }
    }
  }
  return;
}

