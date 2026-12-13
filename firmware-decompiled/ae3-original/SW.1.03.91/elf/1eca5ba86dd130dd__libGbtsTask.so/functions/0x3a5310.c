// 功能：功能未能确认；可见对 CsrCmnListSearchOffsetUint32、CsrBtAvrcpTgRegisterNotificationRspSend 的调用。
// rea decompile_all
// name: CsrBtAvrcpTgNotiReqHandler
// address: 0x3a5310
// body: available
// range: 0x3a5310-0x3a540b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a53a8 to 0x23e1d0 CsrBtAvrcpTgNotiCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpTgNotiReqHandler(long param_1)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x10);
  lVar1 = CsrCmnListSearchOffsetUint32(param_1 + 0x68,0x14,*(undefined4 *)(lVar4 + 4));
  if (*(char *)(lVar4 + 8) == '\f') {
    *(ushort *)(param_1 + 0x98) = CONCAT11(*(undefined1 *)(lVar4 + 9),*(undefined1 *)(lVar4 + 10));
  }
  if (lVar1 == 0) {
    return;
  }
  uVar2 = (uint)*(byte *)(lVar4 + 8);
  for (plVar3 = *(long **)(param_1 + 0xb8); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    if (((*(uint *)((long)plVar3 + 0xac) >> ((ulong)(uVar2 - 1) & 0x3f) & 1) != 0) &&
       (*(char *)((long)plVar3 + 0x26) == '\x03')) {
      CsrBtAvrcpTgRegisterNotificationRspSend(plVar3,uVar2,lVar4 + 9,0xd,0);
      *(uint *)((long)plVar3 + 0xac) =
           *(uint *)((long)plVar3 + 0xac) &
           ((uint)(1L << ((ulong)(*(byte *)(lVar4 + 8) - 1) & 0x3f)) ^ 0xffffffff);
      uVar2 = (uint)*(byte *)(lVar4 + 8);
    }
  }
  CsrBtAvrcpTgNotiCfmSend
            (*(undefined4 *)(lVar4 + 4),*(undefined2 *)(lVar1 + 0x10),uVar2,0xffff8000,0x11);
  return;
}

