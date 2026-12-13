// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrCmnListIterate 的调用。
// rea decompile_all
// name: CsrBtGattStartScanCentralProcedure
// address: 0x583650
// body: available
// range: 0x583650-0x58387b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattStartScanCentralProcedure
               (long param_1,undefined2 param_2,undefined2 param_3,ushort param_4,long param_5,
               undefined2 param_6)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  void *__s;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_28;
  undefined2 local_20;
  long local_18;
  ushort local_10;
  void *local_8;
  
  lVar9 = *(long *)(param_1 + 8);
  bVar3 = false;
  pbVar7 = *(byte **)(lVar9 + 0x78);
  local_10 = 0;
  local_8 = (void *)0x0;
  bVar1 = *pbVar7;
  local_18 = param_1;
  if ((bVar1 >> 1 & 1) != 0) {
    __s = (void *)CsrPmemAlloc((ulong)*(ushort *)(param_1 + 0x124) * 0xc);
    local_8 = memset(__s,0,(ulong)*(ushort *)(param_1 + 0x124) * 0xc);
    if ((param_5 != 0) && (param_4 != 0)) {
      local_10 = 0;
      lVar6 = 0;
      do {
        *(undefined8 *)((long)local_8 + lVar6) = *(undefined8 *)(param_5 + lVar6);
        local_10 = local_10 + 1;
        *(undefined4 *)((long)local_8 + lVar6 + 8) = *(undefined4 *)(param_5 + lVar6 + 8);
        lVar6 = lVar6 + 0xc;
      } while (local_10 < param_4);
    }
    lVar6 = param_1 + 0x48;
    CsrCmnListIterate(lVar6,&LAB_00580e88,&local_18);
    local_20 = 0x808;
    local_28 = param_1;
    lVar5 = CsrCmnListSearch(lVar6,CsrBtGattAppIsProcedureMaskSet,&local_28);
    if (lVar5 == 0) {
      local_20 = 0x404;
      bVar3 = true;
      lVar5 = CsrCmnListSearch(lVar6,CsrBtGattAppIsProcedureMaskSet,&local_28);
      if (lVar5 == 0) goto LAB_005836b0;
    }
    local_60 = *(undefined8 *)(lVar5 + 0x48);
    uStack_58 = *(undefined8 *)(lVar5 + 0x50);
    local_50 = *(undefined8 *)(lVar5 + 0x58);
    uStack_48 = *(undefined8 *)(lVar5 + 0x60);
    local_40 = *(undefined8 *)(lVar5 + 0x68);
    cVar4 = CsrBtGattCompareWhiteListWithAddrList(&local_60,local_10,local_8);
    bVar3 = cVar4 != '\0';
    CsrPmemFree(local_8);
    local_8 = (void *)0x0;
    local_10 = 0;
  }
LAB_005836b0:
  CsrPmemFree(param_5);
  bVar2 = *pbVar7;
  uVar8 = 2;
  if ((*(ushort *)(lVar9 + 0x90) & 2) == 0) {
    uVar8 = 1;
  }
  if (local_10 != 0) {
    CsrBtGattSaveActiveWhiteList(param_1,local_10,local_8);
  }
  CsrBtCmLeScanReq_struct
            (CSR_BT_GATT_IFACEQUEUE,param_6,uVar8,bVar1 & 1 ^ 1,param_2,param_3,bVar3,
             ((ulong)bVar2 ^ 4) >> 2 & 1,local_10,local_8);
  CsrBtCmPutMessageDownstream();
  return;
}

