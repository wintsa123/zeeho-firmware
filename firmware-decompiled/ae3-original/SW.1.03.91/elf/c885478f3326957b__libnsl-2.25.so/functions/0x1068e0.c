// 功能：功能未能确认；可见对 getenv、strlen 的调用。
// rea decompile_all
// name: nis_local_group
// address: 0x1068e0
// body: available
// range: 0x1068e0-0x1069cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

nis_name nis_local_group(void)

{
  char *pcVar1;
  size_t sVar2;
  nis_name __s;
  
  if (DAT_001233e0 == '\0') {
    pcVar1 = getenv("NIS_GROUP");
    if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), 0x3ff < sVar2)) {
      return &DAT_001233e0;
    }
    pcVar1 = __stpcpy(&DAT_001233e0,pcVar1);
    if (pcVar1[-1] != '.') {
      __s = nis_local_directory();
      sVar2 = strlen(__s);
      if (pcVar1 + (sVar2 - 0x1233df) < (char *)0x400) {
        *pcVar1 = '.';
        strcpy(pcVar1 + 1,__s);
      }
      else {
        DAT_001233e0 = '\0';
      }
    }
  }
  return &DAT_001233e0;
}

