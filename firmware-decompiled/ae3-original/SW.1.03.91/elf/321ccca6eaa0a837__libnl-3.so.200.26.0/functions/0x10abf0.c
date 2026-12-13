// 功能：功能未能确认；可见对 __errno_location、nl_cb_clone 的调用。
// rea decompile_all
// name: FUN_0010abf0
// address: 0x10abf0
// body: available
// range: 0x10abf0-0x10ad77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010abf0(long param_1,void *param_2,undefined8 param_3)

{
  int iVar1;
  FILE *param0;
  int iVar2;
  int *piVar3;
  long lVar4;
  char *param8;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  puVar6 = *(undefined8 **)((long)param_2 + 0x30);
  local_10 = puVar6;
  uStack_8 = param_3;
  if (1 < nl_debug) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    if (puVar6 == (undefined8 *)0x0) {
      pcVar5 = "unknown";
    }
    else {
      pcVar5 = (char *)*puVar6;
    }
    fprintf(_stderr,"DBG<2>%20s:%-4u %s: Picking up answer for cache %p <%s>\n","lib/cache.c",0x2b7,
            "__cache_pickup",param_2,pcVar5);
    *piVar3 = iVar2;
  }
  lVar4 = nl_cb_clone(*(undefined8 *)(param_1 + 0x30));
  if (lVar4 == 0) {
    iVar2 = -5;
  }
  else {
    nl_cb_set(lVar4,0,3,FUN_0010b928,&local_10);
    iVar2 = nl_recvmsgs(param_1,lVar4);
    if ((iVar2 < 0) && (1 < nl_debug)) {
      piVar3 = __errno_location();
      param0 = _stderr;
      iVar1 = *piVar3;
      if (*(undefined8 **)((long)param_2 + 0x30) == (undefined8 *)0x0) {
        pcVar5 = "unknown";
      }
      else {
        pcVar5 = (char *)**(undefined8 **)((long)param_2 + 0x30);
      }
      param8 = (char *)nl_geterror(iVar2);
      fprintf(param0,
              "DBG<2>%20s:%-4u %s: While picking up for %p <%s>, recvmsgs() returned %d: %s\n",
              "lib/cache.c",0x2c2,"__cache_pickup",param_2,pcVar5,iVar2,param8);
      *piVar3 = iVar1;
    }
    nl_cb_put(lVar4);
  }
  return iVar2;
}

