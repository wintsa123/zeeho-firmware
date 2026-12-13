// 功能：功能未能确认；可见对 builtin_strncpy、strspn 的调用。
// rea decompile_all
// name: FUN_004089d4
// address: 0x4089d4
// body: available
// range: 0x4089d4-0x408acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004089d4(byte *param_1)

{
  byte bVar1;
  size_t sVar2;
  size_t sVar3;
  long lVar4;
  char local_120 [31];
  char acStack_101 [254];
  char acStack_3 [3];
  
  builtin_strncpy(local_120,"CGJKMNPRSTUcfgjkmnoprstuvy+-",0x1d);
  sVar2 = strspn((char *)param_1,local_120);
  sVar3 = strlen((char *)param_1);
  if (sVar2 != sVar3) {
LAB_00408ab8:
    return "bad sorting code";
  }
  lVar4 = 0x100;
  while (lVar4 != 0) {
    acStack_101[lVar4] = '\0';
    lVar4 = lVar4 + -1;
  }
  do {
    bVar1 = *param_1;
    if (bVar1 == 0x2b) {
LAB_00408a9c:
      if ((param_1[1] < 0x2e) && ((0x280000000001U >> ((ulong)param_1[1] & 0x3f) & 1) != 0))
      goto LAB_00408ab8;
    }
    else {
      if (bVar1 < 0x2c) {
        if (bVar1 == 0) {
          return (char *)0x0;
        }
      }
      else {
        if (bVar1 == 0x2d) goto LAB_00408a9c;
        if ((bVar1 == 0x50) && (DAT_00422368 != 0)) {
          return "PPID sort and forest output conflict";
        }
      }
      if (acStack_101[(ulong)bVar1 + 1] != '\0') goto LAB_00408ab8;
      acStack_101[(ulong)bVar1 + 1] = '\x01';
    }
    param_1 = param_1 + 1;
  } while( true );
}

