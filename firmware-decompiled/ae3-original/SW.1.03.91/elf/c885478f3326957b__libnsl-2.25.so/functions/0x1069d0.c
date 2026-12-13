// 功能：功能未能确认；可见对 gethostname、rawmemchr 的调用。
// rea decompile_all
// name: nis_local_host
// address: 0x1069d0
// body: available
// range: 0x1069d0-0x106abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

nis_name nis_local_host(void)

{
  int iVar1;
  undefined1 *puVar2;
  nis_name pcVar3;
  size_t sVar4;
  
  if (DAT_001237e8 != '\0') {
LAB_001069f0:
    return &DAT_001237e8;
  }
  iVar1 = gethostname(&DAT_001237e8,0x400);
  if (-1 < iVar1) {
    puVar2 = rawmemchr(&DAT_001237e8,0);
    if (puVar2[-1] == '.') {
      return &DAT_001237e8;
    }
    iVar1 = (int)puVar2 + -0x1237e8;
    pcVar3 = nis_local_directory();
    sVar4 = strlen(pcVar3);
    if ((long)iVar1 + 1 + sVar4 < 0x401) {
      *puVar2 = 0x2e;
      pcVar3 = nis_local_directory();
      strncpy(puVar2 + 1,pcVar3,(long)(0x3ff - iVar1));
      DAT_00123be8 = 0;
      goto LAB_001069f0;
    }
  }
  DAT_001237e8 = 0;
  return &DAT_001237e8;
}

