// 功能：功能未能确认；可见对 CsrBtCmDataRes_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtHfgXCmDataIndHandler
// address: 0x3c1db0
// body: available
// range: 0x3c1db0-0x3c1ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c1e6c to 0x23a600 CsrBtHfgAtInterpret (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgXCmDataIndHandler(long param_1)

{
  short sVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 8);
  CsrBtCmDataRes_struct(*(undefined4 *)(param_1 + 0x24));
  CsrBtCmPutMessageDownstream();
  if (*(long *)(param_1 + 0xd0) == 0) {
    uVar4 = *(undefined2 *)(lVar8 + 8);
    *(undefined2 *)(param_1 + 0xd8) = uVar4;
    pvVar7 = (void *)CsrPmemAlloc(uVar4);
    *(void **)(param_1 + 0xd0) = pvVar7;
    memcpy(pvVar7,*(void **)(lVar8 + 0x10),(ulong)*(ushort *)(param_1 + 0xd8));
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0xd8);
    sVar1 = uVar3 + *(short *)(lVar8 + 8);
    *(short *)(param_1 + 0xd8) = sVar1;
    pvVar7 = (void *)CsrPmemAlloc(sVar1);
    memcpy(pvVar7,*(void **)(param_1 + 0xd0),(ulong)uVar3);
    memcpy((void *)((long)pvVar7 + (ulong)uVar3),*(void **)(lVar8 + 0x10),
           (ulong)*(ushort *)(lVar8 + 8));
    CsrPmemFree(*(undefined8 *)(param_1 + 0xd0));
    *(void **)(param_1 + 0xd0) = pvVar7;
  }
  uVar6 = *(ushort *)(param_1 + 0xd8) - 1;
  if (uVar6 != 0) {
    uVar5 = *(ushort *)(param_1 + 0xd8) - 2;
    cVar2 = *(char *)(*(long *)(param_1 + 0xd0) + (ulong)uVar6);
    while( true ) {
      if (cVar2 == '\r') {
        CsrBtHfgAtInterpret(param_1);
        return;
      }
      if (uVar5 == 0) break;
      cVar2 = *(char *)(*(long *)(param_1 + 0xd0) + (ulong)uVar5);
      uVar5 = uVar5 - 1;
    }
  }
  return;
}

