// 功能：功能未能确认；可见对 CsrCmnListSearchOffsetUint8、CsrCmnListSearchOffsetUint32 的调用。
// rea decompile_all
// name: CsrBtAvrcpTgNotiResHandler
// address: 0x3a3ffc
// body: available
// range: 0x3a3ffc-0x3a415b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a4084 to 0x244970 CsrCmnListElementRemove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a40d0 to 0x244260 CsrBtAvrcpTgRegisterNotificationRspSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a4158 to 0x244970 CsrCmnListElementRemove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpTgNotiResHandler(long param_1)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x10);
  lVar2 = CsrCmnListSearchOffsetUint8(param_1 + 0xb8,0x18,*(undefined1 *)(lVar5 + 2));
  if (lVar2 == 0) {
    if (*(char *)(lVar5 + 3) != '\f') {
      return;
    }
    lVar3 = 0;
  }
  else {
    lVar3 = CsrCmnListSearchOffsetUint32(lVar2 + 0xd8,0x18,*(undefined4 *)(lVar5 + 0x10));
    if (*(char *)(lVar5 + 3) != '\f') goto joined_r0x003a409c;
  }
  *(ushort *)(param_1 + 0x98) = CONCAT11(*(undefined1 *)(lVar5 + 4),*(undefined1 *)(lVar5 + 5));
joined_r0x003a409c:
  if (lVar3 != 0) {
    if (*(char *)(lVar5 + 0xc) == '\x04') {
      pbVar4 = *(byte **)(lVar3 + 0x20);
      bVar1 = pbVar4[0xd] - 1;
      *(uint *)(lVar2 + 0xac) = *(uint *)(lVar2 + 0xac) | (uint)(1L << ((ulong)bVar1 & 0x3f));
      *(byte *)(lVar2 + (int)(uint)bVar1 + 0xb4) = *pbVar4 >> 4;
      CsrBtAvrcpTgRegisterNotificationRspSend
                (lVar2,*(undefined1 *)(*(long *)(lVar3 + 0x20) + 0xd),lVar5 + 4,0xf,0);
      CsrCmnListElementRemove(*(long *)(lVar3 + 0x30) + 0xd8,lVar3);
      return;
    }
    CsrBtAvrcpTgRejectAvcVendorSend(lVar2,*(undefined8 *)(lVar3 + 0x20),10);
    CsrCmnListElementRemove(*(long *)(lVar3 + 0x30) + 0xd8,lVar3);
    return;
  }
  if ((lVar2 == 0) || (*(char *)(lVar5 + 0xc) != '\x16')) {
    return;
  }
  CsrBtAvrcpTgRegisterNotificationRspSend(lVar2,*(undefined1 *)(lVar5 + 3),lVar5 + 4,0xd,0);
  return;
}

