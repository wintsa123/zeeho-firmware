// 功能：功能未能确认；可见对 CsrCmnListSearchOffsetUint8、CsrCmnListSearchOffsetUint32 的调用。
// rea decompile_all
// name: CsrBtAvrcpTgGetPlayStatusResHandler
// address: 0x3a5ae0
// body: available
// range: 0x3a5ae0-0x3a5c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpTgGetPlayStatusResHandler(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined2 local_a;
  undefined8 local_8;
  
  lVar9 = *(long *)(param_1 + 0x10);
  lVar7 = CsrCmnListSearchOffsetUint8(param_1 + 0xb8,0x18,*(undefined1 *)(lVar9 + 2));
  if ((lVar7 != 0) &&
     (lVar8 = CsrCmnListSearchOffsetUint32(lVar7 + 0xd8,0x18,*(undefined4 *)(lVar9 + 0x10)),
     lVar8 != 0)) {
    if (*(char *)(lVar9 + 0x14) == '\x04') {
      if (*(long *)(lVar7 + 200) == 0) {
        CsrBtAvrcpTgGetPlayStatusRspSend
                  (lVar7,**(byte **)(lVar8 + 0x20) >> 4,*(undefined4 *)(lVar9 + 4),
                   *(undefined4 *)(lVar9 + 8),*(undefined1 *)(lVar9 + 0xc));
      }
      else {
        *(undefined1 *)(*(long *)(lVar7 + 200) + 0x20) = *(undefined1 *)(lVar9 + 0xc);
        lVar9 = **(long **)(lVar7 + 200);
        iVar4 = *(int *)(lVar7 + 0xd0) + -1;
        *(long *)(lVar7 + 200) = lVar9;
        *(int *)(lVar7 + 0xd0) = iVar4;
        if ((iVar4 != 0) && (lVar9 != 0)) {
          CsrBtAvrcpTgUtilPendingMsgUpdate();
          CsrBtAvrcpTgGetPlayStatusIndSend(lVar8,*(undefined8 *)(lVar7 + 200));
          return;
        }
        lVar9 = *(long *)(lVar8 + 0x20);
        uVar2 = (uint)*(byte *)(lVar9 + 0xd) << 8 | (uint)*(byte *)(lVar9 + 0xc) << 0x10 |
                (uint)*(byte *)(lVar9 + 0xe) | (uint)*(byte *)(lVar9 + 0xb) << 0x18;
        uVar3 = (uint)*(byte *)(lVar9 + 9) << 8 | (uint)*(byte *)(lVar9 + 8) << 0x10 |
                (uint)*(byte *)(lVar9 + 10) | (uint)*(byte *)(lVar9 + 7) << 0x18;
        uVar5 = *(int *)(*(long *)(lVar7 + 0x1e8) + 0x78) - uVar3;
        uVar6 = (uVar2 + 1) - uVar3;
        uVar1 = uVar5 & 0xffff;
        if (uVar6 < uVar5) {
          uVar1 = uVar6;
        }
        CsrBtAvrcpTgUtilGetFolderItemsMPListBuild
                  (param_1,&local_a,&local_8,uVar3,uVar2,(short)uVar5);
        CsrBtAvrcpTgGetFolderItemsRspSend
                  (lVar7,**(byte **)(lVar8 + 0x20) >> 4,local_a,local_8,uVar1,
                   *(undefined2 *)(param_1 + 0x98));
        *(undefined8 *)(lVar7 + 200) = 0;
      }
    }
    else {
      CsrBtAvrcpTgRejectAvcVendorSend(lVar7,*(undefined8 *)(lVar8 + 0x20),10);
    }
    CsrCmnListElementRemove(*(long *)(lVar8 + 0x30) + 0xd8,lVar8);
  }
  return;
}

