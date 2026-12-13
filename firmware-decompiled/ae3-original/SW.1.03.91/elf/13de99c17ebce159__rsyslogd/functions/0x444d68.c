// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: FUN_00444d68
// address: 0x444d68
// body: available
// range: 0x444d68-0x444ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00444d68(long param_1)

{
  char *pcVar1;
  undefined *puVar2;
  
  if (*(char *)(param_1 + 0x4a) == '\0') {
    pcVar1 = " (closed)";
    if (*(long *)(param_1 + 0x40) != 0) {
      pcVar1 = "";
    }
    dbgprintf("%s%s\n",*(undefined8 *)(param_1 + 0x30),pcVar1);
  }
  else {
    dbgprintf("[dynamic]\n");
  }
  dbgprintf("\ttemplate=\'%s\'\n",*(undefined8 *)(param_1 + 0x30));
  dbgprintf("\tuse async writer=%d\n",*(undefined1 *)(param_1 + 0x17f));
  dbgprintf("\tflush on TX end=%d\n",*(undefined1 *)(param_1 + 0x17e));
  dbgprintf("\tflush interval=%d\n",*(undefined4 *)(param_1 + 0x178));
  dbgprintf("\tfile cache size=%d\n",*(undefined4 *)(param_1 + 0x154));
  pcVar1 = "on";
  if (*(int *)(param_1 + 0x54) == 0) {
    pcVar1 = "off";
  }
  dbgprintf("\tcreate directories: %s\n",pcVar1);
  pcVar1 = "on";
  if (*(int *)(param_1 + 0x54) == 0) {
    pcVar1 = "off";
  }
  dbgprintf("\tvery robust zip: %s\n",pcVar1);
  dbgprintf("\tfile owner %d, group %d\n",*(undefined4 *)(param_1 + 0x60),
            *(undefined4 *)(param_1 + 0x68));
  dbgprintf("\tdirectory owner %d, group %d\n",*(undefined4 *)(param_1 + 100),
            *(undefined4 *)(param_1 + 0x6c));
  dbgprintf("\tdir create mode 0%3.3o, file create mode 0%3.3o\n",*(undefined4 *)(param_1 + 0x50),
            *(undefined4 *)(param_1 + 0x4c));
  puVar2 = &DAT_00467684;
  if (*(int *)(param_1 + 0x70) == 0) {
    puVar2 = &DAT_00467688;
  }
  dbgprintf("\tfail if owner/group can not be set: %s\n",puVar2);
  return 0;
}

