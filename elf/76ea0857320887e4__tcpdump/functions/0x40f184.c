// 功能：功能未能确认；可见对 pcap_stats、pcap_geterr 的调用。
// rea decompile_all
// name: FUN_0040f184
// address: 0x40f184
// body: available
// range: 0x40f184-0x40f33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040f184(int param_1)

{
  FILE *param0;
  int iVar1;
  char *pcVar2;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  iVar1 = pcap_stats(DAT_004be928,&local_10);
  param0 = stderr;
  if (iVar1 < 0) {
    pcVar2 = (char *)pcap_geterr(DAT_004be928);
    iVar1 = fprintf(param0,"pcap_stats: %s\n",pcVar2);
  }
  else {
    if (param_1 == 0) {
      fprintf(stderr,"%s: ",DAT_0061d180);
    }
    pcVar2 = "";
    if (DAT_004be924 != 1) {
      pcVar2 = "s";
    }
    fprintf(stderr,"%u packet%s captured",DAT_004be924,pcVar2);
    if (param_1 == 0) {
      fputs(", ",stderr);
    }
    else {
      _IO_putc(10,stderr);
    }
    pcVar2 = "";
    if (local_10 != 1) {
      pcVar2 = "s";
    }
    fprintf(stderr,"%u packet%s received by filter",local_10,pcVar2);
    if (param_1 == 0) {
      fputs(", ",stderr);
    }
    else {
      _IO_putc(10,stderr);
    }
    pcVar2 = "";
    if (local_c != 1) {
      pcVar2 = "s";
    }
    fprintf(stderr,"%u packet%s dropped by kernel",local_c,pcVar2);
    if (local_8 == 0) {
      iVar1 = _IO_putc(10,stderr);
    }
    else {
      if (param_1 == 0) {
        fputs(", ",stderr);
      }
      else {
        _IO_putc(10,stderr);
      }
      pcVar2 = "";
      if (local_8 != 1) {
        pcVar2 = "s";
      }
      iVar1 = fprintf(stderr,"%u packet%s dropped by interface\n",local_8,pcVar2);
    }
  }
  DAT_004be930 = 0;
  return iVar1;
}

