// 功能：功能未能确认；可见对 CsrSchedTimerSet、CsrBtCml2caConnectAcceptReq_struct 的调用。
// rea decompile_all
// name: FUN_00374c20
// address: 0x374c20
// body: available
// range: 0x374c20-0x374da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x374d04 to 0x23b000 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x374da0 to 0x23b000 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00374c20(long param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined2 in_stack_ffffffffffffffc0;
  undefined1 uVar7;
  undefined2 uVar6;
  
  uVar7 = (undefined1)((ushort)in_stack_ffffffffffffffc0 >> 8);
  if (*(char *)(param_1 + 0xaa) == '\0') {
    lVar3 = *(long *)(param_1 + 0x48);
  }
  else {
    uVar2 = CsrSchedTimerSet(60000000,&LAB_00374f80,0,param_1);
    *(undefined4 *)(param_1 + 0x98) = uVar2;
    lVar3 = *(long *)(param_1 + 0x48);
  }
  if (lVar3 == 0) {
    uVar7 = 0xff;
    CsrBtCml2caConnectAcceptReq_struct
              (*(undefined2 *)(param_1 + 0x1a),0x11,0,*(undefined2 *)(param_1 + 0xb8),0,0x1124,0,1,
               0xffff);
    CsrBtCmPutMessageDownstream();
    lVar3 = *(long *)(param_1 + 0x70);
  }
  else {
    puVar4 = (undefined8 *)CsrPmemAlloc(0x18);
    puVar5 = *(undefined8 **)(param_1 + 0x48);
    uVar1 = puVar5[1];
    *puVar4 = *puVar5;
    puVar4[1] = uVar1;
    puVar4[2] = puVar5[2];
    uVar6 = CONCAT11(uVar7,1);
    CsrBtCml2caConnectAcceptReqSendExt_struct
              (*(undefined2 *)(param_1 + 0x1a),0x11,0,*(undefined2 *)(param_1 + 0xb8),0,
               *(undefined2 *)(param_1 + 0x9c),puVar4,0,uVar6,0x1124,1);
    uVar7 = (undefined1)((ushort)uVar6 >> 8);
    CsrBtCmPutMessageDownstream();
    lVar3 = *(long *)(param_1 + 0x70);
  }
  if (lVar3 == 0) {
    CsrBtCml2caConnectAcceptReq_struct
              (*(undefined2 *)(param_1 + 0x1a),0x13,0,*(undefined2 *)(param_1 + 0xb8),0,0x1124,0,1,
               0xffff);
    CsrBtCmPutMessageDownstream();
    return;
  }
  puVar4 = (undefined8 *)CsrPmemAlloc(0x18);
  puVar5 = *(undefined8 **)(param_1 + 0x70);
  uVar1 = puVar5[1];
  *puVar4 = *puVar5;
  puVar4[1] = uVar1;
  puVar4[2] = puVar5[2];
  CsrBtCml2caConnectAcceptReqSendExt_struct
            (*(undefined2 *)(param_1 + 0x1a),0x13,0,*(undefined2 *)(param_1 + 0xb8),0,
             *(undefined2 *)(param_1 + 0x9c),puVar4,0,CONCAT11(uVar7,1),0x1124,1);
  CsrBtCmPutMessageDownstream();
  return;
}

