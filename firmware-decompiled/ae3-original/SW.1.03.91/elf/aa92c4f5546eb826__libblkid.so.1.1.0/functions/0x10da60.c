// 功能：功能未能确认；可见对 strdup、getpid 的调用。
// rea decompile_all
// name: blkid_devno_to_devname
// address: 0x10da60
// body: available
// range: 0x10da60-0x10dc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * blkid_devno_to_devname(undefined8 param_1)

{
  FILE *pFVar1;
  undefined8 *__ptr;
  __pid_t _Var2;
  char *pcVar3;
  undefined **ppuVar4;
  undefined8 *local_1018;
  undefined8 *local_1010;
  char *local_1008;
  undefined1 auStack_1000 [4096];
  
  pcVar3 = (char *)FUN_00136568(param_1,auStack_1000,0x1000);
  if ((pcVar3 != (char *)0x0) && (pcVar3 = strdup(pcVar3), pcVar3 != (char *)0x0)) {
LAB_0010dbe8:
    pFVar1 = _stderr;
    if ((DAT_00150b0c >> 6 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","DEVNO");
      FUN_0010d664("found devno 0x%04llx as %s",param_1,pcVar3);
    }
    return pcVar3;
  }
  local_1018 = (undefined8 *)0x0;
  local_1010 = (undefined8 *)0x0;
  local_1008 = (char *)0x0;
  ppuVar4 = &PTR_s__devfs_00150788;
  while( true ) {
    if (ppuVar4[-1] == (undefined *)0x0) break;
    FUN_0010d800(ppuVar4[-1],0,&local_1018);
    ppuVar4 = ppuVar4 + 1;
  }
  do {
    do {
      __ptr = local_1018;
      pFVar1 = _stderr;
      if (local_1018 == (undefined8 *)0x0) {
LAB_0010db50:
        FUN_0010d700(&local_1018);
        FUN_0010d700(&local_1010);
        pFVar1 = _stderr;
        pcVar3 = local_1008;
        if (local_1008 == (char *)0x0) {
          if ((DAT_00150b0c >> 6 & 1) == 0) {
            return (char *)0x0;
          }
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","DEVNO");
          FUN_0010d664("blkid: couldn\'t find devno 0x%04lx",param_1);
          return (char *)0x0;
        }
        goto LAB_0010dbe8;
      }
      local_1018 = (undefined8 *)local_1018[1];
      if ((DAT_00150b0c >> 6 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","DEVNO");
        FUN_0010d664("directory %s",*__ptr);
      }
      FUN_0010d884(*__ptr,param_1,&local_1010,&local_1008);
      free((void *)*__ptr);
      free(__ptr);
      if (local_1008 != (char *)0x0) goto LAB_0010db50;
    } while (local_1018 != (undefined8 *)0x0);
    local_1018 = local_1010;
    local_1010 = (undefined8 *)0x0;
  } while( true );
}

