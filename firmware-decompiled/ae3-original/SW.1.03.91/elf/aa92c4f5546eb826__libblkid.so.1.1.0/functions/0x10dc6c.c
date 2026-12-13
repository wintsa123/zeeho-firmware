// 功能：功能未能确认；可见对 fopen64、fgets 的调用。
// rea decompile_all
// name: FUN_0010dc6c
// address: 0x10dc6c
// body: available
// range: 0x10dc6c-0x10dddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010dc6c(char *param_1,int param_2)

{
  int iVar1;
  __pid_t param2;
  FILE *pFVar2;
  char *pcVar3;
  int local_cc;
  char acStack_c8 [72];
  char acStack_80 [128];
  
  pFVar2 = fopen64("/proc/devices","re");
  if (pFVar2 == (FILE *)0x0) {
    iVar1 = 0;
  }
  else {
    do {
      pcVar3 = fgets(acStack_80,0x80,pFVar2);
      if (pcVar3 == (char *)0x0) break;
      iVar1 = strncmp("Block devices:\n",acStack_80,0x80);
    } while (iVar1 != 0);
    do {
      pcVar3 = fgets(acStack_80,0x80,pFVar2);
      if (pcVar3 == (char *)0x0) {
        iVar1 = 0;
        goto LAB_0010dd44;
      }
      iVar1 = sscanf(acStack_80,"%d %64[^\n ]",&local_cc,acStack_c8);
    } while (((iVar1 != 2) || (local_cc != param_2)) ||
            (iVar1 = strcmp(acStack_c8,param_1), iVar1 != 0));
    iVar1 = 1;
LAB_0010dd44:
    fclose(pFVar2);
    pFVar2 = _stderr;
    if ((DAT_00150b0c >> 6 & 1) != 0) {
      param2 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",param2,"libblkid","DEVNO");
      pcVar3 = "is";
      if (iVar1 == 0) {
        pcVar3 = "is NOT";
      }
      FUN_0010d664("major %d %s associated with \'%s\' driver",param_2,pcVar3,param_1);
    }
  }
  return iVar1;
}

