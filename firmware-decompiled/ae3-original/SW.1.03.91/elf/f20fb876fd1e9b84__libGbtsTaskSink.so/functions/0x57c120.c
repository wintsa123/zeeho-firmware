// 功能：功能未能确认；可见对 CsrCmnListSearch、attlib_handle_value_rsp 的调用。
// rea decompile_all
// name: CsrBtGattAttHandleValueIndHandler
// address: 0x57c120
// body: available
// range: 0x57c120-0x57c30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattAttHandleValueIndHandler(undefined4 *param_1)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_60;
  undefined4 local_58;
  uint local_54;
  undefined2 local_50;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined8 local_48;
  uint local_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  ulong uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar5 = *(long *)(param_1 + 6);
  lVar2 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindConnectedCid,lVar5 + 4);
  if ((*(ushort *)(lVar5 + 8) & 1) != 0) {
    attlib_handle_value_rsp(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(lVar5 + 4),0);
  }
  if (lVar2 != 0) {
    local_60 = *(undefined8 *)(lVar2 + 0x14);
    local_58 = *(undefined4 *)(lVar2 + 0x1c);
    local_50 = *(undefined2 *)(lVar5 + 6);
    uStack_4e = *(undefined2 *)(lVar5 + 10);
    bVar1 = (*(ushort *)(lVar2 + 0x20) & 0x18) == 0;
    local_48 = *(undefined8 *)(lVar5 + 0x10);
    local_40 = *(uint *)(lVar2 + 0x28);
    local_34 = CONCAT31(local_34._1_3_,1);
    local_38 = *param_1;
    local_54 = (uint)bVar1;
    uStack_3c = 0;
    if ((int)(*(ushort *)(lVar2 + 0x30) - 3) <= (int)(uint)*(ushort *)(lVar5 + 10)) {
      uStack_28 = (ulong)CONCAT14(bVar1,local_58);
      local_20 = CONCAT44(uStack_4c,CONCAT22(uStack_4e,local_50));
      local_10 = CONCAT26(uStack_3a,(uint6)local_40);
      uStack_8 = CONCAT44(local_34,local_38);
      local_30 = local_60;
      uStack_18 = local_48;
      CsrCmnListIterate(param_1 + 0x12,FUN_00578b58,&local_30);
      if (uStack_8._4_1_ == '\0') {
        uVar3 = CsrBtGattEventSendReq_struct
                          (*param_1,*(undefined4 *)(lVar2 + 0x28),*(undefined2 *)(lVar5 + 6),0,0,
                           *(undefined2 *)(lVar5 + 10),*(undefined8 *)(lVar5 + 0x10));
        uVar4 = *(undefined8 *)(param_1 + 6);
        *(undefined8 *)(lVar5 + 0x10) = 0;
        attlib_free(uVar4);
        *(undefined8 *)(param_1 + 6) = uVar3;
        CsrBtGattEventSendReqHandler(param_1);
        return;
      }
    }
    CsrCmnListIterate(param_1 + 0x12,&LAB_00578c84,&local_60);
    if ((*(short *)(lVar5 + 10) == 4) && ((*(ushort *)(lVar5 + 8) & 1) != 0)) {
      if (*(char *)(lVar2 + 0x5c) == '\x02') {
        lVar5 = CsrCmnListElementAddLast(param_1 + 0x30,0x28);
        *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(param_1 + 6);
        *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(lVar2 + 0x14);
        *(undefined4 *)(lVar5 + 0x20) = *(undefined4 *)(lVar2 + 0x1c);
        *(undefined8 *)(param_1 + 6) = 0;
      }
      else if (*(short *)(lVar5 + 6) == *(short *)(lVar2 + 0x58)) {
        CsrBtGattAttServiceChangedMsgHandler(param_1,lVar5,lVar2);
      }
    }
  }
  return;
}

