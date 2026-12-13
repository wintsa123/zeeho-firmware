// 功能：功能未能确认。
// rea decompile_all
// name: SetH264RegVer2
// address: 0x1177d8
// body: available
// range: 0x1177d8-0x1179df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SetH264RegVer2(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x3bc) == '\x02') {
    *(byte *)(param_1 + 0xfd4) = *(byte *)(param_1 + 0xfd4) & 0xef;
    *(byte *)(param_1 + 0xfd5) = *(byte *)(param_1 + 0xfd5) & 0xf3;
  }
  else {
    *(byte *)(param_1 + 0xfd4) = *(byte *)(param_1 + 0xfd4) | 0x10;
    *(byte *)(param_1 + 0xfd5) =
         *(byte *)(param_1 + 0xfd5) & 0xf0 |
         *(byte *)(param_1 + 0xfd5) & 3 | (*(byte *)(param_1 + 0x3b1) & 3) << 2;
  }
  *(byte *)(param_1 + 0xfd5) = *(byte *)(param_1 + 0xfd5) & 0xfe | *(byte *)(param_1 + 0x3a2) & 1;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0xfd4);
  *(byte *)(param_1 + 0xfd8) =
       *(byte *)(param_1 + 0xfd8) & 0xc0 | (byte)*(undefined4 *)(param_1 + 0x60c) & 0x3f;
  if ((*(int *)(param_1 + 0xf8c) != 0) &&
     (*(byte *)(param_1 + 0xfd9) =
           *(byte *)(param_1 + 0xfd9) & 0x80 |
           *(byte *)(param_1 + 0xfd9) & 0x3f |
           (*(int *)(param_1 + 0x3a8) + 1 < *(int *)(param_1 + 0x3dc)) << 6,
     *(int *)(param_1 + 0x18f8) != 0)) {
    iVar1 = *(int *)(param_1 + 0x18f8);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(param_1 + 0x3dc) / iVar1;
    }
    if (*(int *)(param_1 + 0x3dc) == iVar2 * iVar1) {
      *(byte *)(param_1 + 0xfd9) = *(byte *)(param_1 + 0xfd9) & 0xbf;
    }
  }
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0xfd8);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xfdc);
  *(int *)(param_2 + 0x24) = (int)*(undefined8 *)(param_1 + 0x11a8);
  *(int *)(param_2 + 0x60) = (int)*(undefined8 *)(param_1 + 0x15e8);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xfe0);
  return;
}

