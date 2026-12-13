// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_0010bbf8
// address: 0x10bbf8
// body: available
// range: 0x10bbf8-0x10bd6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10bd68 to 0x1027a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010bbf8(long param_1,long param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 *__src;
  long lVar3;
  long lVar4;
  undefined8 local_8;
  
  if ((((*(ulong *)(param_2 + 0x340) >> 0x3e & 1) == 0) || (*(char *)(param_2 + 0x377) == '\0')) &&
     (*(long *)(param_2 + 0xf8) == 0)) {
    if (DAT_001231cf != '\b') goto LAB_0010bd68;
    if ((*(ulong *)(param_2 + 0x340) >> 0x3e & 1) != 0) {
      *(undefined1 *)(param_2 + 0x377) = 0;
    }
    *(undefined8 **)(param_2 + 0xf8) = &local_8;
    local_8 = *(undefined8 *)(param_2 + 0x310);
  }
  lVar4 = 0x358;
  lVar3 = 0;
  do {
    while( true ) {
      puVar2 = *(undefined8 **)(param_1 + lVar3 * 8);
      __src = *(undefined8 **)(param_2 + lVar3 * 8);
      if (*(char *)(param_1 + lVar4) != '\0') goto LAB_0010bd68;
      if (*(char *)(param_2 + lVar4) == '\0') break;
      if (puVar2 != (undefined8 *)0x0) {
        if ((&DAT_001231b0)[lVar3] != '\b') goto LAB_0010bd68;
        *puVar2 = __src;
      }
LAB_0010bc4c:
      lVar3 = lVar3 + 1;
      lVar4 = lVar4 + 1;
      if (lVar3 == 0x61) goto LAB_0010bca0;
    }
    if ((__src == (undefined8 *)0x0 || puVar2 == (undefined8 *)0x0) || puVar2 == __src)
    goto LAB_0010bc4c;
    pbVar1 = &DAT_001231b0 + lVar3;
    lVar3 = lVar3 + 1;
    lVar4 = lVar4 + 1;
    memcpy(puVar2,__src,(ulong)*pbVar1);
  } while (lVar3 != 0x61);
LAB_0010bca0:
  if (((*(ulong *)(param_1 + 0x340) >> 0x3e & 1) != 0) && (*(char *)(param_1 + 0x377) != '\0')) {
    return 0;
  }
  if (*(long *)(param_1 + 0xf8) != 0) {
    return 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0xf8);
  if (((*(ulong *)(param_2 + 0x340) >> 0x3e & 1) == 0) || (*(char *)(param_2 + 0x377) == '\0')) {
    if (DAT_001231cf != '\b') {
LAB_0010bd68:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar2 = (undefined8 *)*puVar2;
  }
  return (long)puVar2 + (*(long *)(param_2 + 0x350) - *(long *)(param_1 + 0x310));
}

