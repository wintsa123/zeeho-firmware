// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: bash_tilde_expand
// address: 0x427998
// body: available
// range: 0x427998-0x427aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * bash_tilde_expand(byte *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  size_t sVar3;
  char *pcVar4;
  byte *pbVar5;
  
  if (param_2 == 0) {
    tilde_additional_prefixes = 0;
  }
  else if (param_2 == 2) {
    tilde_additional_prefixes = DAT_004afbe0;
  }
  else {
    tilde_additional_prefixes = DAT_004afbd8;
  }
  if (param_2 == 2) {
    tilde_additional_suffixes = DAT_004afbe8;
  }
  if (*param_1 == 0x7e) {
    pbVar5 = param_1;
    while( true ) {
      bVar2 = *pbVar5;
      if ((bVar2 < 0x3b) && ((0x400800000000001U >> ((ulong)bVar2 & 0x3f) & 1) != 0))
      goto LAB_00427a68;
      uVar1 = bVar2 - 0x22 & 0xff;
      if ((uVar1 < 0x3b) && ((1L << ((ulong)uVar1 & 0x3f) & 0x400000000000021U) != 0)) break;
      pbVar5 = pbVar5 + 1;
    }
    sVar3 = strlen((char *)param_1);
    pcVar4 = (char *)xmalloc(sVar3 + 1);
    pcVar4 = strcpy(pcVar4,(char *)param_1);
  }
  else {
LAB_00427a68:
    pcVar4 = (char *)tilde_expand(param_1);
  }
  if (terminating_signal != 0) {
    termsig_handler(terminating_signal);
  }
  if (interrupt_state != 0) {
    throw_to_top_level();
  }
  return pcVar4;
}

