// 功能：功能未能确认；可见对 dbgprintf、cnfexprDestruct 的调用。
// rea decompile_all
// name: cnfexprDestruct
// address: 0x4536e4
// body: available
// range: 0x4536e4-0x453873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x453700 to 0x421e70 dbgprintf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x45376c to 0x40dd80 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cnfexprDestruct(uint *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  uint uVar4;
  
  if (param_1 == (uint *)0x0) {
    if (Debug == 0) {
      return;
    }
    dbgprintf("cnfexprDestruct got NULL ptr - valid, so doing nothing\n");
    return;
  }
  if (Debug != 0) {
    uVar3 = FUN_004503c8(*param_1);
    dbgprintf("cnfexprDestruct expr %p, type \'%s\'\n",param_1,uVar3);
  }
  uVar4 = *param_1;
  if (uVar4 == 0x46) {
    for (uVar4 = 0; uVar4 < (ushort)param_1[4]; uVar4 = uVar4 + 1 & 0xffff) {
      cnfexprDestruct(*(undefined8 *)(param_1 + (long)(int)uVar4 * 2 + 10));
    }
    if ((param_1[5] - 7 < 2) && (*(long *)(param_1 + 6) != 0)) {
      (*DAT_0048a8e8)();
    }
    if ((char)param_1[8] != '\0') {
      free(*(void **)(param_1 + 6));
    }
    free(*(void **)(param_1 + 2));
    goto LAB_00453760;
  }
  if (uVar4 < 0x47) {
    if (uVar4 < 0x2c) {
      if (uVar4 < 0x2a) {
        bVar1 = uVar4 != 0x25;
        bVar2 = uVar4 == 0x26;
LAB_0045375c:
        if (bVar1 && !bVar2) goto LAB_00453760;
      }
    }
    else if (uVar4 != 0x2f) {
      if (uVar4 == 0x41) {
        cnfarrayContentDestruct(param_1);
        goto LAB_00453760;
      }
      if (uVar4 != 0x2d) goto LAB_00453760;
    }
LAB_00453788:
    cnfexprDestruct(*(undefined8 *)(param_1 + 2));
  }
  else if (uVar4 < 0x120) {
    if (0x11d < uVar4) goto LAB_00453788;
    if (uVar4 == 0x53) {
      es_deleteStr(*(undefined8 *)(param_1 + 2));
      goto LAB_00453760;
    }
    if (uVar4 == 0x56) {
      free(*(void **)(param_1 + 2));
      msgPropDescrDestruct(param_1 + 4);
      goto LAB_00453760;
    }
    if (uVar4 != 0x4d) goto LAB_00453760;
  }
  else if (uVar4 != 0x120) {
    bVar1 = 8 < uVar4 - 0x124;
    bVar2 = uVar4 - 0x124 == 9;
    goto LAB_0045375c;
  }
  cnfexprDestruct(*(undefined8 *)(param_1 + 4));
LAB_00453760:
  free(param_1);
  return;
}

