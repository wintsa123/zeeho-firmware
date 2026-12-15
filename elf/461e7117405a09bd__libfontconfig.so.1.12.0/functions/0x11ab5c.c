// 功能：功能未能确认；可见对 DataMemoryBarrier、strcmp 的调用。
// rea decompile_all
// name: FUN_0011ab5c
// address: 0x11ab5c
// body: available
// range: 0x11ab5c-0x11ac7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11ac18 to 0x107380 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0011ab5c(char *param_1,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  long *__ptr;
  char *pcVar6;
  
  do {
    plVar3 = other_types;
    DataMemoryBarrier(2,3);
    for (__ptr = other_types; __ptr != (long *)0x0; __ptr = (long *)*__ptr) {
      iVar5 = strcmp((char *)__ptr[1],param_1);
      if (iVar5 == 0) goto LAB_0011ac58;
    }
    __ptr = malloc(0x20);
    if (__ptr == (long *)0x0) {
      return (long *)0x0;
    }
    pcVar6 = strdup(param_1);
    __ptr[1] = (long)pcVar6;
    *(undefined4 *)(__ptr + 2) = 0xffffffff;
    do {
      iVar5 = DAT_001453ec;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x1453ec,0x10);
      if (bVar4) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_001453ec = DAT_001453ec + 1;
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    *(int *)(__ptr + 3) = iVar5;
    if (iVar5 < 0x432) {
      fputs("Fontconfig error: No object ID to assign\n",_stderr);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *__ptr = (long)plVar3;
    do {
      bVar4 = other_types == plVar3;
      if (!bVar4) break;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(&other_types,0x10);
      if (bVar1) {
        cVar2 = ExclusiveMonitorsStatus();
        other_types = __ptr;
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (bVar4) {
LAB_0011ac58:
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = (int)__ptr[3];
      }
      return __ptr + 1;
    }
    if ((void *)__ptr[1] != (void *)0x0) {
      free((void *)__ptr[1]);
    }
    free(__ptr);
  } while( true );
}

