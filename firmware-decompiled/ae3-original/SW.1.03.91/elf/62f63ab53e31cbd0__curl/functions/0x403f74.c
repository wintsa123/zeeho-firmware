// 功能：功能未能确认；可见对 fopen64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00403f74
// address: 0x403f74
// body: available
// range: 0x403f74-0x404053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403f74(undefined8 *param_1)

{
  char *pcVar1;
  FILE *pFVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = *(undefined8 *)(param_1[3] + 0x4a0);
  pcVar1 = (char *)*param_1;
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    FUN_00409224(uVar6,"Remote filename has no length!\n");
  }
  else {
    if ((*(char *)((long)param_1 + 9) == '\0') ||
       (pFVar2 = fopen64(pcVar1,"rb"), pFVar2 == (FILE *)0x0)) {
      pFVar2 = fopen64((char *)*param_1,"wb");
      if (pFVar2 != (FILE *)0x0) {
        *(undefined1 *)((long)param_1 + 10) = 1;
        *(undefined1 *)((long)param_1 + 0xb) = 1;
        param_1[2] = pFVar2;
        param_1[4] = 0;
        param_1[5] = 0;
        return 1;
      }
      piVar3 = __errno_location();
      uVar5 = *param_1;
      pcVar1 = strerror(*piVar3);
      pcVar4 = "Failed to create the file %s: %s\n";
    }
    else {
      fclose(pFVar2);
      uVar5 = *param_1;
      pcVar1 = strerror(0x11);
      pcVar4 = "Refusing to overwrite %s: %s\n";
    }
    FUN_00409224(uVar6,pcVar4,uVar5,pcVar1);
  }
  return 0;
}

