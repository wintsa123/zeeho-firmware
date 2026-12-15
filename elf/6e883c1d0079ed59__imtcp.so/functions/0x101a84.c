// 功能：功能未能确认；可见将 0 写入 DAT_00113680 的操作。
// rea decompile_all
// name: FUN_00101a84
// address: 0x101a84
// body: available
// range: 0x101a84-0x101b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c66759dff0cd6f50b43e854cff0bf03a19540c2662dca98cc67c9c9f98fe8e33
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101a84(long param_1)

{
  long lVar1;
  char *pcVar2;
  
  lVar1 = DAT_00113680;
  if (*(char *)(DAT_00113680 + 0x58) == '\0') {
    *(undefined4 *)(param_1 + 0x18) = DAT_00113690;
    *(undefined4 *)(param_1 + 0x1c) = DAT_00113694;
    *(undefined4 *)(param_1 + 0x20) = DAT_0011369c;
    *(char *)(param_1 + 0x3c) = (char)DAT_001136b0;
    *(undefined4 *)(param_1 + 0x28) = DAT_00113698;
    *(undefined4 *)(param_1 + 0x24) = DAT_001136b4;
    *(char *)(param_1 + 0x2c) = (char)DAT_001136b8;
    *(char *)(param_1 + 0x2d) = (char)DAT_001136bc;
    *(char *)(param_1 + 0x2e) = (char)DAT_001136a0;
    *(undefined4 *)(param_1 + 0x34) = DAT_001136a8;
    *(undefined4 *)(param_1 + 0x30) = DAT_001136a4;
    *(undefined4 *)(param_1 + 0x38) = DAT_001136ac;
    pcVar2 = DAT_001136c0;
    if ((DAT_001136c0 == (char *)0x0) || (*DAT_001136c0 == '\0')) {
      *(undefined8 *)(lVar1 + 0x48) = 0;
    }
    else {
      DAT_001136c0 = (char *)0x0;
      *(char **)(lVar1 + 0x48) = pcVar2;
    }
  }
  free(DAT_001136c0);
  DAT_00113680 = 0;
  DAT_001136c0 = (char *)0x0;
  return 0;
}

