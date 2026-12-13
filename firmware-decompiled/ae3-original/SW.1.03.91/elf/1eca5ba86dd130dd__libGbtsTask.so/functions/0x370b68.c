// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtCml2caDataReq_struct 的调用。
// rea decompile_all
// name: CsrBtHiddControlRespConnectedHandler
// address: 0x370b68
// body: available
// range: 0x370b68-0x370c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x370bc8 to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x370c14 to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHiddControlRespConnectedHandler(long *param_1)

{
  ushort uVar1;
  undefined1 *puVar2;
  void *pvVar3;
  long lVar4;
  
  lVar4 = *param_1;
  puVar2 = *(undefined1 **)(lVar4 + 8);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = (undefined1 *)CsrPmemAlloc(1);
    *(undefined1 **)(lVar4 + 8) = puVar2;
    *(undefined2 *)(lVar4 + 4) = 1;
  }
  *puVar2 = *(undefined1 *)(lVar4 + 2);
  **(byte **)(lVar4 + 8) = **(byte **)(lVar4 + 8) | *(byte *)(lVar4 + 3);
  uVar1 = *(ushort *)(lVar4 + 4);
  if (uVar1 < *(ushort *)(param_1 + 0xd)) {
    CsrBtCml2caDataReq_struct
              (*(undefined4 *)((long)param_1 + 0x6c),uVar1,*(undefined8 *)(lVar4 + 8),0);
    CsrBtCmPutMessageDownstream();
    return;
  }
  param_1[0xb] = *(long *)(lVar4 + 8);
  *(ushort *)((long)param_1 + 0x62) = uVar1;
  *(short *)((long)param_1 + 100) = (short)param_1[0x12];
  pvVar3 = (void *)CsrPmemAlloc((short)param_1[0x12]);
  pvVar3 = memcpy(pvVar3,*(void **)(lVar4 + 8),(ulong)*(ushort *)((long)param_1 + 100));
  CsrBtCml2caDataReq_struct
            (*(undefined4 *)((long)param_1 + 0x6c),*(undefined2 *)((long)param_1 + 100),pvVar3,0);
  CsrBtCmPutMessageDownstream();
  return;
}

