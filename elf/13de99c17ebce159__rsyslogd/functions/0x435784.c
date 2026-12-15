// 功能：功能未能确认；可见对 getSubString、realloc 的调用。
// rea decompile_all
// name: FUN_00435784
// address: 0x435784
// body: available
// range: 0x435784-0x4358ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00435784(undefined8 param_1,code *param_2,__gid_t *param_3)

{
  int iVar1;
  int iVar2;
  char *__buffer;
  char *pcVar3;
  group *local_128;
  group gStack_120;
  char acStack_100 [256];
  
  local_128 = (group *)0x0;
  iVar1 = getSubString(param_1,acStack_100,0x100,0x20);
  if (iVar1 == 0) {
    iVar1 = 0x400;
    pcVar3 = (char *)0x0;
    do {
      iVar1 = iVar1 << 1;
      __buffer = realloc(pcVar3,(long)iVar1);
      if (__buffer == (char *)0x0) {
        iVar1 = -6;
        __buffer = pcVar3;
        goto LAB_004357ec;
      }
      iVar2 = getgrnam_r(acStack_100,&gStack_120,__buffer,(long)iVar1,&local_128);
      if (local_128 != (group *)0x0) {
        if (param_2 == (code *)0x0) {
          *param_3 = local_128->gr_gid;
        }
        else {
          iVar1 = (*param_2)(param_3);
          if (iVar1 != 0) goto LAB_004357ec;
        }
        dbgprintf("gid %d obtained for group \'%s\'\n",local_128->gr_gid,acStack_100);
        iVar1 = 0;
        goto LAB_004358a8;
      }
      pcVar3 = __buffer;
    } while (iVar2 == 0x22);
    if (iVar2 == 0) {
      pcVar3 = "ID for group \'%s\' could not be found";
    }
    else {
      pcVar3 = "Query for group \'%s\' resulted in an error";
    }
    (*DAT_00488558)(iVar2,0xfffff445,pcVar3,acStack_100);
    iVar1 = -0xbbb;
LAB_004358a8:
    skipWhiteSpace(param_1);
  }
  else {
    iVar1 = -0xbbb;
    (*DAT_00488558)(0,0xfffff445,"could not extract group name");
    __buffer = (char *)0x0;
  }
LAB_004357ec:
  free(__buffer);
  return iVar1;
}

