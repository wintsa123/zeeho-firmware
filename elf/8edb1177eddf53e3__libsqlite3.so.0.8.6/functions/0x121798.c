// 功能：功能未能确认；可见将 1 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00121798
// address: 0x121798
// body: available
// range: 0x121798-0x1218e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121798(ulong *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(char *)((long)param_1 + 0x2a) == '\0') {
    if ((char)param_1[5] == '\0') {
      param_1[1] = 0x1000007d0;
      *(undefined4 *)(param_1 + 2) = 1;
    }
    else {
      if (0x1a6401072fdff < *param_1) {
        param_1[4] = 0;
        param_1[5] = 0;
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        *(undefined1 *)((long)param_1 + 0x2e) = 1;
        return;
      }
      iVar1 = (int)((*param_1 + 43200000) / 86400000);
      iVar3 = (int)(((double)iVar1 - 1867216.25) / 36524.25);
      iVar1 = ((iVar1 + iVar3) - iVar3 / 4) + 0x5f5;
      uVar2 = (uint)(((double)iVar1 - 122.1) / 365.25);
      iVar1 = iVar1 - ((uVar2 & 0x7fff) * 0x8ead) / 100;
      iVar3 = (int)((double)iVar1 / 30.6001);
      *(int *)(param_1 + 2) = iVar1 - (int)((double)iVar3 * 30.6001);
      iVar1 = iVar3 + -0xd;
      if (iVar3 < 0xe) {
        iVar1 = iVar3 + -1;
      }
      iVar3 = uVar2 - 0x126b;
      if (2 < iVar1) {
        iVar3 = uVar2 - 0x126c;
      }
      *(int *)(param_1 + 1) = iVar3;
      *(int *)((long)param_1 + 0xc) = iVar1;
    }
    *(undefined1 *)((long)param_1 + 0x2a) = 1;
  }
  return;
}

