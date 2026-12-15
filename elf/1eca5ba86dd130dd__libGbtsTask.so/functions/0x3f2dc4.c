// 功能：功能未能确认；可见对 dm_sm_authorise_rsp、CsrBtCmRfcFindRfcConnElementFromDeviceAddrState1OrState2 的调用。
// rea decompile_all
// name: CsrBtCmSmAuthoriseResHandler
// address: 0x3f2dc4
// body: available
// range: 0x3f2dc4-0x3f2eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmSmAuthoriseResHandler(long *param_1)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  undefined1 local_10 [4];
  undefined8 local_c;
  
  lVar3 = *param_1;
  local_10[0] = *(undefined1 *)(lVar3 + 0x14);
  local_c = *(undefined8 *)(lVar3 + 4);
  dm_sm_authorise_rsp(local_10,*(undefined2 *)(lVar3 + 0xc),*(undefined2 *)(lVar3 + 0xe),
                      *(undefined1 *)(lVar3 + 0x10),*(undefined2 *)(lVar3 + 0x12),0);
  uVar2 = *(ushort *)(lVar3 + 0x12);
  uVar1 = uVar2 & 0xfffd;
  if (((uVar1 == 1) || (uVar2 == 5)) && (*(short *)(lVar3 + 0xc) == 2)) {
    uVar1 = *(ushort *)(lVar3 + 0xe);
    *(undefined8 *)((long)param_1 + 0x6c4) = *(undefined8 *)(lVar3 + 4);
    *(uint *)(param_1 + 0xd8) = (uint)uVar1;
    uVar2 = *(ushort *)(lVar3 + 0x12);
    uVar1 = uVar2 & 0xfffd;
  }
  if (((uVar2 == 4) || (uVar1 == 0)) &&
     ((*(short *)(lVar3 + 0xc) == 3 &&
      (lVar3 = CsrBtCmRfcFindRfcConnElementFromDeviceAddrState1OrState2(param_1,lVar3 + 4,5,6),
      lVar3 != 0)))) {
    CsrBtCmDisconnectReq_struct(*(undefined4 *)(*(long *)(lVar3 + 0x18) + 8),0);
    CsrBtCmPutMessageDownstream();
    return;
  }
  return;
}

