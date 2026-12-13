// 功能：功能未能确认；可见对 is_pts_test、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtHiddDataConnectedHandler
// address: 0x370c30
// body: available
// range: 0x370c30-0x370cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x370c94 to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x370cf8 to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHiddDataConnectedHandler(long *param_1)

{
  ushort uVar1;
  char cVar2;
  void *pvVar3;
  ushort uVar4;
  byte *pbVar5;
  long lVar6;
  
  lVar6 = *param_1;
  **(undefined1 **)(lVar6 + 8) = 0xa0;
  cVar2 = is_pts_test();
  pbVar5 = *(byte **)(lVar6 + 8);
  if (cVar2 == '\0') {
    *pbVar5 = *pbVar5 | 1;
    uVar4 = *(ushort *)(lVar6 + 4);
    uVar1 = *(ushort *)(param_1 + 0x12);
    if (uVar1 <= uVar4) goto LAB_00370cb4;
  }
  else {
    *pbVar5 = *pbVar5 | 2;
    uVar4 = *(ushort *)(lVar6 + 4);
    uVar1 = *(ushort *)(param_1 + 0x12);
    if (uVar1 <= uVar4) {
LAB_00370cb4:
      param_1[0x10] = *(long *)(lVar6 + 8);
      *(ushort *)((long)param_1 + 0x8a) = uVar4;
      *(ushort *)((long)param_1 + 0x8c) = uVar1;
      pvVar3 = (void *)CsrPmemAlloc(uVar1);
      pvVar3 = memcpy(pvVar3,*(void **)(lVar6 + 8),(ulong)*(ushort *)((long)param_1 + 0x8c));
      CsrBtCml2caDataReq_struct
                (*(undefined4 *)((long)param_1 + 0x94),*(undefined2 *)((long)param_1 + 0x8c),pvVar3,
                 0);
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
  CsrBtCml2caDataReq_struct
            (*(undefined4 *)((long)param_1 + 0x94),uVar4,*(undefined8 *)(lVar6 + 8),0);
  CsrBtCmPutMessageDownstream();
  return;
}

