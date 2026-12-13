// 功能：功能未能确认；可见对 __dcgettext、nis_sperrno 的调用。
// rea decompile_all
// name: FUN_00107d9c
// address: 0x107d9c
// body: available
// range: 0x107d9c-0x107d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107d9c(nis_error *param_1)

{
  nis_error nVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  ulong uVar5;
  
  pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,"Status            : %s\n",5);
  pcVar4 = nis_sperrno(*param_1);
  printf(pcVar3,pcVar4);
  pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,"Number of objects : %u\n",5);
  printf(pcVar3,(ulong)param_1[2]);
  if (param_1[2] != NIS_SUCCESS) {
    uVar5 = 0;
    do {
      pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,"Object #%d:\n",5);
      printf(pcVar3,uVar5);
      lVar2 = uVar5 * 0x70;
      nVar1 = (int)uVar5 + NIS_S_SUCCESS;
      uVar5 = (ulong)nVar1;
      nis_print_object((nis_object *)(*(undefined8 *)(param_1 + 4) + lVar2));
    } while (nVar1 < param_1[2]);
  }
  return;
}

