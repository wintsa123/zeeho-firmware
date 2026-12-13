// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: nis_print_rights
// address: 0x1070f0
// body: available
// range: 0x1070f0-0x107177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nis_print_rights(uint __rights)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char acStack_1c [4];
  char acStack_18 [24];
  
  acStack_18[0x10] = 0;
  pcVar2 = acStack_18 + 0xc;
  do {
    pcVar3 = pcVar2 + -4;
    cVar4 = 'r';
    if ((__rights & 1) == 0) {
      cVar4 = '-';
    }
    cVar5 = 'm';
    if ((__rights & 2) == 0) {
      cVar5 = '-';
    }
    cVar6 = 'c';
    if ((__rights & 4) == 0) {
      cVar6 = '-';
    }
    uVar1 = __rights & 8;
    *pcVar2 = cVar4;
    __rights = __rights >> 8;
    pcVar2[1] = cVar5;
    pcVar2[2] = cVar6;
    cVar4 = 'd';
    if (uVar1 == 0) {
      cVar4 = '-';
    }
    pcVar2[3] = cVar4;
    pcVar2 = pcVar3;
  } while (pcVar3 != acStack_1c);
  fputs(acStack_18,_stdout);
  return;
}

