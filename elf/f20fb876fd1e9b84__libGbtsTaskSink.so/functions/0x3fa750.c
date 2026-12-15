// 功能：功能未能确认；可见对 CsrBtCmDmLocalQueueHandler 的调用。
// rea decompile_all
// name: CsrBtCmClearEventFilterReqHandler
// address: 0x3fa750
// body: available
// range: 0x3fa750-0x3fa893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3fa7ec to 0x3fa454 FUN_003fa454 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3fa80c to 0x3fa454 FUN_003fa454 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3fa834 to 0x3fa454 FUN_003fa454 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3fa890 to 0x3fa454 FUN_003fa454 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmClearEventFilterReqHandler(undefined8 *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long lVar6;
  undefined2 *puVar7;
  ulong uVar8;
  uint uVar9;
  
  puVar7 = (undefined2 *)*param_1;
  uVar4 = *puVar7;
  uVar5 = puVar7[1];
  *(undefined2 *)((long)param_1 + 0x14) = uVar5;
  *(undefined2 *)((long)param_1 + 0x84) = uVar4;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  cVar3 = *(char *)(puVar7 + 2);
  if (cVar3 == '\x01') {
    uVar9 = (uint)*(byte *)((long)param_1 + 0x86);
    uVar8 = 0;
    if (*(byte *)((long)param_1 + 0x86) != 0) {
      do {
        while( true ) {
          lVar6 = uVar8 * 0x10;
          uVar1 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar1;
          puVar2 = (undefined8 *)(param_1[0x13] + lVar6);
          if (*(char *)(param_1[0x13] + lVar6) != '\x01') break;
          *puVar2 = 0;
          puVar2[1] = 0;
          uVar9 = (uint)*(byte *)((long)param_1 + 0x86);
          if (*(byte *)((long)param_1 + 0x86) <= uVar1) goto LAB_003fa87c;
        }
      } while (uVar1 < uVar9);
    }
LAB_003fa87c:
    *(undefined1 *)(param_1 + 0x11) = 1;
    FUN_003fa454(param_1);
    return;
  }
  if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 0x11) = 0;
    memset((void *)param_1[0x13],0,(ulong)*(byte *)((long)param_1 + 0x86) << 4);
    FUN_003fa454(param_1);
    return;
  }
  if (cVar3 != '\x02') {
    FUN_003fa370(uVar5,7,0xc);
    CsrBtCmDmLocalQueueHandler();
    FUN_003fa454(param_1);
    return;
  }
  uVar9 = (uint)*(byte *)((long)param_1 + 0x86);
  uVar8 = 0;
  if (*(byte *)((long)param_1 + 0x86) != 0) {
    do {
      while( true ) {
        lVar6 = uVar8 * 0x10;
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar1;
        puVar2 = (undefined8 *)(param_1[0x13] + lVar6);
        if (*(char *)(param_1[0x13] + lVar6) != '\x02') break;
        *puVar2 = 0;
        puVar2[1] = 0;
        uVar9 = (uint)*(byte *)((long)param_1 + 0x86);
        if (*(byte *)((long)param_1 + 0x86) <= uVar1) goto LAB_003fa7d8;
      }
    } while (uVar1 < uVar9);
  }
LAB_003fa7d8:
  *(undefined1 *)(param_1 + 0x11) = 2;
  FUN_003fa454(param_1);
  return;
}

