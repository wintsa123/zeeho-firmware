// 功能：功能未能确认；可见对 CsrCmnListSearchOffsetUint8、CsrCmnListSearchOffsetUint32 的调用。
// rea decompile_all
// name: CsrBtAvrcpTgPasCurrentResHandler
// address: 0x3a9b44
// body: available
// range: 0x3a9b44-0x3a9c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a9be0 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpTgPasCurrentResHandler(long param_1)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x10);
  lVar2 = CsrCmnListSearchOffsetUint8(param_1 + 0xb8,0x18,*(undefined1 *)(lVar6 + 2));
  if ((lVar2 != 0) &&
     (lVar3 = CsrCmnListSearchOffsetUint32(lVar2 + 0xd8,0x18,*(undefined4 *)(lVar6 + 4)), lVar3 != 0
     )) {
    pbVar5 = *(byte **)(lVar3 + 0x20);
    if (pbVar5[9] == 0x31) {
      bVar1 = pbVar5[0xd];
      *(uint *)(lVar2 + 0xac) =
           *(uint *)(lVar2 + 0xac) | (uint)(1L << ((ulong)(byte)(bVar1 - 1) & 0x3f));
      *(byte *)(lVar2 + (int)(uint)(byte)(bVar1 - 1) + 0xb4) = *pbVar5 >> 4;
      CsrBtAvrcpTgRegisterNotificationPasRspSend
                (lVar2,0xf,*(undefined1 *)(lVar6 + 8),*(undefined8 *)(lVar6 + 0x10));
    }
    else if (pbVar5[9] == 0x13) {
      lVar4 = CsrPmemAlloc(((ulong)*(byte *)(lVar6 + 8) + 7) * 2);
      CsrBtAvrcpDataVendorDataInsert
                (lVar4,**(byte **)(lVar3 + 0x20) >> 4,1,0xc,0x13,(uint)*(byte *)(lVar6 + 8) * 2 + 1)
      ;
      *(undefined1 *)(lVar4 + 0xd) = *(undefined1 *)(lVar6 + 8);
      memcpy((void *)(lVar4 + 0xe),*(void **)(lVar6 + 0x10),(ulong)*(byte *)(lVar6 + 8) << 1);
      CsrBtAvrcpControlDataSend(lVar2,(*(byte *)(lVar6 + 8) + 7) * 2,lVar4);
    }
    else {
      CsrBtAvrcpTgRejectAvcVendorSend(lVar2,pbVar5,10,*(undefined1 *)(lVar6 + 0x18));
    }
    CsrCmnListElementRemove(*(long *)(lVar3 + 0x30) + 0xd8,lVar3);
  }
  CsrPmemFree(*(undefined8 *)(lVar6 + 0x10));
  return;
}

