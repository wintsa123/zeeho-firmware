// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattValidateBtConnIdByMtu 的调用。
// rea decompile_all
// name: CsrBtGattDbAccessResHandler
// address: 0x586f84
// body: available
// range: 0x586f84-0x58718b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtGattDbAccessResHandler(void *param_1)

{
  long lVar1;
  short sVar2;
  long lVar3;
  long lVar4;
  void *__s;
  undefined1 uVar5;
  long lVar6;
  size_t __n;
  undefined2 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined4 local_20;
  void *local_18;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  lVar6 = *(long *)((long)param_1 + 0x18);
  CsrCmnListSearch((long)param_1 + 0x70,CsrBtGattConnInstFindBtconnIdFromIdMask,lVar6 + 8);
  sVar2 = CsrBtGattValidateBtConnIdByMtu
                    (param_1,*(undefined4 *)(lVar6 + 4),*(undefined4 *)(lVar6 + 8),&local_34);
  if (sVar2 == 0) {
    return 1;
  }
  sVar2 = *(short *)(lVar6 + 0xe);
  if (sVar2 == 0) {
    lVar1 = (long)param_1 + 0xe8;
    lVar3 = CsrCmnListSearch(lVar1,CsrBtGattPrepareInstFindCidPendingState,&local_34);
    if (lVar3 == 0) {
      uVar5 = 0;
    }
    else {
      *(undefined1 *)(lVar3 + 0x18) = 6;
      lVar3 = CsrCmnListSearch(lVar1,CsrBtGattPrepareInstFindCidIdleState,&local_34);
      if (lVar3 == 0) {
        uVar5 = 1;
      }
      else {
        local_20 = 0;
        local_32 = 0x17;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        lVar4 = CsrBtGattAccessIndGetParams
                          (param_1,local_34,*(undefined2 *)(lVar3 + 0x12),&local_2c,&local_30,
                           &local_32,&local_28);
        if (lVar4 != 0) {
          __n = (ulong)*(uint *)((long)param_1 + 0xf8) << 4;
          __s = (void *)CsrPmemAlloc(__n);
          local_18 = memset(__s,0,__n);
          local_c = *(undefined2 *)(lVar3 + 0x10);
          local_a = *(undefined2 *)(lVar3 + 0x12);
          local_8 = 4;
          local_e = 0;
          local_10 = 0;
          CsrCmnListIterateAllowRemove(lVar1,CsrBtGattPrepareInstGetAttrList,&local_18);
          CsrBtGattAccessWriteIndSend
                    (*(undefined4 *)(lVar4 + 0x10),local_2c,4,local_30,local_28,local_20,local_10,
                     local_18,local_a);
          return 1;
        }
        sVar2 = 10;
        uVar5 = 0;
      }
    }
  }
  else {
    uVar5 = 0;
  }
  local_10 = local_34;
  local_e = CONCAT11(local_e._1_1_,uVar5);
  local_18 = param_1;
  CsrCmnListIterateAllowRemove((long)param_1 + 0xe8,CsrBtGattPrepareInstCleanUp,&local_18);
  attlib_access_rsp(CSR_BT_GATT_IFACEQUEUE,local_34,*(undefined2 *)(lVar6 + 0xc),sVar2,
                    *(undefined2 *)(lVar6 + 0x10),*(undefined8 *)(lVar6 + 0x18),0);
  *(undefined8 *)(lVar6 + 0x18) = 0;
  return 1;
}

