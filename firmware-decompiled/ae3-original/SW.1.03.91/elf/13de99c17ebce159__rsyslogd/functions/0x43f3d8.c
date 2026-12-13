// 功能：功能未能确认；可见对 strlen、strchr 的调用。
// rea decompile_all
// name: syslogd_crunch_list
// address: 0x43f3d8
// body: available
// range: 0x43f3d8-0x43f4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43f4cc to 0x40d460 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * syslogd_crunch_list(char *param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  undefined8 *puVar4;
  char *pcVar5;
  char *__dest;
  undefined8 *puVar6;
  
  while( true ) {
    sVar3 = strlen(param_1);
    if (param_1[sVar3 - 1] != ':') break;
    param_1[sVar3 - 1] = '\0';
  }
  for (; *param_1 == ':'; param_1 = param_1 + 1) {
  }
  iVar2 = 0;
  pcVar5 = param_1;
  while (cVar1 = *pcVar5, cVar1 != '\0') {
    pcVar5 = pcVar5 + 1;
    if (cVar1 == ':') {
      iVar2 = iVar2 + 1;
    }
  }
  puVar4 = malloc(-(ulong)(iVar2 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar2 + 2U) << 3);
  if (puVar4 != (undefined8 *)0x0) {
    iVar2 = 0;
    puVar6 = puVar4;
    while( true ) {
      iVar2 = iVar2 + 1;
      pcVar5 = strchr(param_1,0x3a);
      if (pcVar5 == (char *)0x0) break;
      sVar3 = (long)pcVar5 - (long)param_1;
      __dest = malloc(sVar3 + 1);
      *puVar6 = __dest;
      if (__dest == (char *)0x0) goto LAB_0043f4bc;
      strncpy(__dest,param_1,sVar3);
      __dest[sVar3] = '\0';
      param_1 = pcVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    sVar3 = strlen(param_1);
    pcVar5 = malloc(sVar3 + 1);
    *puVar6 = pcVar5;
    if (pcVar5 != (char *)0x0) {
      strcpy(pcVar5,param_1);
      puVar4[iVar2] = 0;
      return puVar4;
    }
  }
LAB_0043f4bc:
  puts("Sorry, can\'t get enough memory, exiting.");
                    /* WARNING: Subroutine does not return */
  exit(0);
}

