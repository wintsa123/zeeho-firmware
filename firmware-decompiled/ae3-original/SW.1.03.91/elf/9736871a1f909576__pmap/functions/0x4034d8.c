// 功能：功能未能确认；可见对 fopen64、fputs 的调用。
// rea decompile_all
// name: FUN_004034d8
// address: 0x4034d8
// body: available
// range: 0x4034d8-0x403783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ef95a35c629f52879dccf5fa9ce21975b11f86c41035aab1a6c30daf9e4401c5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004034d8(char *param_1)

{
  FILE *pFVar1;
  
  pFVar1 = fopen64(param_1,"r");
  if (pFVar1 == (FILE *)0x0) {
    pFVar1 = fopen64(param_1,"w");
    if (pFVar1 != (FILE *)0x0) {
      fputs("# pmap\'s Config File\n",pFVar1);
      fputc(10,pFVar1);
      fputs("# All the entries are case sensitive.\n",pFVar1);
      fputs("# Unsupported entries are ignored!\n",pFVar1);
      fputc(10,pFVar1);
      fputs("[Fields Display]\n",pFVar1);
      fputc(10,pFVar1);
      fputs("# To enable a field uncomment its entry\n",pFVar1);
      fputc(10,pFVar1);
      fprintf(pFVar1,"#%s\n",DAT_004158d0);
      fprintf(pFVar1,"#%s\n",DAT_004158a0);
      fprintf(pFVar1,"#%s\n",DAT_004158c8);
      fprintf(pFVar1,"#%s\n",DAT_004158b0);
      fputs("#Size\n",pFVar1);
      fputs("#Rss\n",pFVar1);
      fputs("#Pss\n",pFVar1);
      fputs("#Shared_Clean\n",pFVar1);
      fputs("#Shared_Dirty\n",pFVar1);
      fputs("#Private_Clean\n",pFVar1);
      fputs("#Private_Dirty\n",pFVar1);
      fputs("#Referenced\n",pFVar1);
      fputs("#Anonymous\n",pFVar1);
      fputs("#AnonHugePages\n",pFVar1);
      fputs("#Swap\n",pFVar1);
      fputs("#KernelPageSize\n",pFVar1);
      fputs("#MMUPageSize\n",pFVar1);
      fputs("#Locked\n",pFVar1);
      fputs("#VmFlags\n",pFVar1);
      fprintf(pFVar1,"#%s\n",DAT_004158a8);
      fputc(10,pFVar1);
      fputc(10,pFVar1);
      fputs("[Mapping]\n",pFVar1);
      fputc(10,pFVar1);
      fputs("# to show paths in the mapping column uncomment the following line\n",pFVar1);
      fputs("#ShowPath\n",pFVar1);
      fputc(10,pFVar1);
      fclose(pFVar1);
      return 1;
    }
  }
  else {
    fclose(pFVar1);
    error(0,0,"the file already exists - delete or rename it first");
  }
  return 0;
}

