// 功能：功能未能确认；可见对 CsrBtBdAddrEq、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtCmDmHciReadRemoteExtFeaturesCompleteHandler
// address: 0x3f09c8
// body: available
// range: 0x3f09c8-0x3f0acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f0a50 to 0x23abd0 dm_hci_read_remote_features (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3f0acc to 0x238250 CsrBtCmDmLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciReadRemoteExtFeaturesCompleteHandler(long *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  char cVar7;
  undefined2 *puVar8;
  long lVar9;
  
  lVar9 = *param_1;
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    cVar7 = CsrBtBdAddrEq((long)param_1 + 0xc4,lVar9 + 8);
    if ((cVar7 != '\0') && (*(short *)((long)param_1 + 0x1a) == 0x20)) {
      if (*(char *)(lVar9 + 4) == '\0') {
        uVar5 = *(undefined2 *)((long)param_1 + 0x14);
        uVar2 = *(undefined1 *)(lVar9 + 0x10);
        uVar1 = *(undefined4 *)(lVar9 + 8);
        uVar3 = *(undefined1 *)(lVar9 + 0xc);
        uVar6 = *(undefined2 *)(lVar9 + 0xe);
        uVar4 = *(undefined1 *)(lVar9 + 0x11);
        puVar8 = (undefined2 *)CsrPmemAlloc(0x18);
        *puVar8 = 0x8600;
        *(undefined4 *)(puVar8 + 6) = uVar1;
        *(undefined1 *)(puVar8 + 8) = uVar3;
        puVar8[9] = uVar6;
        *(undefined1 *)(puVar8 + 1) = uVar2;
        *(undefined1 *)((long)puVar8 + 3) = uVar4;
        puVar8[0xb] = 0xc;
        puVar8[10] = 0;
        *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(lVar9 + 0x12);
        CsrSchedMessagePut(uVar5,0x104,puVar8);
        CsrBtCmDmLocalQueueHandler();
        return;
      }
      dm_hci_read_remote_features(lVar9 + 8,0);
      return;
    }
  }
  return;
}

