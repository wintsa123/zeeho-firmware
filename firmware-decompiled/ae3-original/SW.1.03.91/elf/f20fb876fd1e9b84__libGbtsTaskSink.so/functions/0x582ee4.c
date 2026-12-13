// 功能：功能未能确认；可见对 CsrCmnListIterate、CsrBtGattUnsetPrivateAdvParams 的调用。
// rea decompile_all
// name: CsrBtGattConnFsmPrivatePeripheralReq
// address: 0x582ee4
// body: available
// range: 0x582ee4-0x5830ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtGattConnFsmPrivatePeripheralReq(long *param_1,long param_2)

{
  ushort uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long local_10;
  byte local_8;
  undefined4 local_4;
  
  lVar5 = *param_1;
  lVar4 = *(long *)(lVar5 + 8);
  local_10 = 0;
  local_8 = 0;
  local_4 = 0;
  *(ushort *)(lVar4 + 0x90) = *(ushort *)(lVar4 + 0x90) & 0xf7f7;
  CsrCmnListIterate(lVar5 + 0x70,CsrBtGattConnInstFindPeripheralPriority,&local_10);
  if (local_10 == 0) {
    return 0x10;
  }
  uVar1 = *(ushort *)(local_10 + 0x20);
  *(ushort *)(lVar4 + 0x90) = *(ushort *)(lVar4 + 0x90) | 8;
  if ((uVar1 >> 2 & 7) == 4) {
    *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(local_10 + 0x14);
    *(undefined2 *)(param_2 + 0x20) = 0x10;
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(local_10 + 0x1c);
    if ((*(ushort *)(lVar4 + 0x90) >> 2 & 1) != 0) {
      CsrBtGattUnsetPrivateAdvParams(lVar5);
      CsrBtCmLeAdvertiseReq_struct(CSR_BT_GATT_IFACEQUEUE,2,0,0,0,0,0,0,0,0,0,0,0,0,0);
      CsrBtCmPutMessageDownstream();
      return 0x3fff;
    }
  }
  else {
    lVar3 = CsrCmnListSearch(lVar5 + 0x48,CsrBtGattAppInstFindGattId,local_10 + 0x2c);
    *(undefined8 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(undefined2 *)(param_2 + 0x20) = 0x18;
    if (local_8 == 0) {
      return 0xf;
    }
    uVar1 = *(ushort *)(lVar4 + 0x90);
    *(ushort *)(lVar4 + 0x90) = uVar1 | 0x808;
    if ((uVar1 & 0x202) == 0x202) {
      local_40 = *(undefined8 *)(lVar4 + 0x48);
      uStack_38 = *(undefined8 *)(lVar4 + 0x50);
      local_30 = *(undefined8 *)(lVar4 + 0x58);
      uStack_28 = *(undefined8 *)(lVar4 + 0x60);
      local_20 = *(undefined8 *)(lVar4 + 0x68);
      local_70 = *(undefined8 *)(lVar3 + 0x48);
      uStack_68 = *(undefined8 *)(lVar3 + 0x50);
      local_60 = *(undefined8 *)(lVar3 + 0x58);
      uStack_58 = *(undefined8 *)(lVar3 + 0x60);
      local_50 = *(undefined8 *)(lVar3 + 0x68);
      cVar2 = CsrBtGattCompareWhiteList(&local_40,&local_70);
      if (cVar2 == '\0') {
        CsrBtGattStartScanProcedure(lVar5,4);
        return 0x3fff;
      }
    }
    if (1 < local_8) {
      *(undefined2 *)(param_2 + 0x20) = 0x14;
      return 0xf;
    }
  }
  return 0xf;
}

