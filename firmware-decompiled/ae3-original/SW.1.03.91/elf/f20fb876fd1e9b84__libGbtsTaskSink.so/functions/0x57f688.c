// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrCmnListIterate 的调用。
// rea decompile_all
// name: FUN_0057f688
// address: 0x57f688
// body: available
// range: 0x57f688-0x57f8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0057f688(long *param_1,long param_2,char param_3)

{
  ushort uVar1;
  char cVar2;
  void *__s;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_18;
  short local_10;
  undefined8 *local_8;
  
  lVar4 = *param_1;
  lVar6 = *(long *)(lVar4 + 8);
  local_10 = 0;
  local_18 = lVar4;
  __s = (void *)CsrPmemAlloc((ulong)*(ushort *)(lVar4 + 0x124) * 0xc);
  local_8 = memset(__s,0,(ulong)*(ushort *)(lVar4 + 0x124) * 0xc);
  *(ushort *)(lVar6 + 0x90) = *(ushort *)(lVar6 + 0x90) & 0xfefe | 1;
  CsrCmnListIterate(lVar4 + 0x70,FUN_00580af8,&local_18);
  if (local_10 == 0) {
    *(undefined2 *)((long)param_1 + 10) = 0x2e;
    uVar5 = 0x11;
    *(undefined2 *)(param_1 + 1) = 0x13;
    goto LAB_0057f7a0;
  }
  uVar1 = *(ushort *)(*(long *)(lVar4 + 8) + 0x90);
  if (local_10 == 1) {
    if ((uVar1 >> 1 & 1) != 0) goto LAB_0057f7bc;
    if ((param_3 != '\0') || (cVar2 = FUN_0057e3a0(lVar4), cVar2 == '\0')) {
      *(undefined2 *)(param_2 + 0x20) = 8;
      uVar5 = 0xd;
      *(undefined8 *)(param_2 + 0x14) = *local_8;
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(local_8 + 1);
      goto LAB_0057f7a0;
    }
    uVar3 = 0;
  }
  else {
    if ((uVar1 >> 1 & 1) != 0) {
LAB_0057f7bc:
      CsrPmemFree(local_8);
      return 0x13;
    }
    *(undefined8 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    uVar1 = *(ushort *)(lVar6 + 0x90);
    *(undefined2 *)(param_2 + 0x20) = 0xc;
    if ((uVar1 & 0x404) != 0x404) {
      uVar5 = 0x3fff;
      CsrBtGattSaveActiveWhiteList(lVar4,local_10,local_8);
      CsrBtCmLeWhitelistSetReq_struct(CSR_BT_GATT_IFACEQUEUE,local_10,local_8);
      CsrBtCmPutMessageDownstream();
      local_8 = (undefined8 *)0x0;
      goto LAB_0057f7a0;
    }
    if (param_3 != '\0') {
      *(undefined2 *)((long)param_1 + 10) = 0x2e;
      uVar5 = 9;
      *(undefined2 *)(param_1 + 1) = 0x16;
      goto LAB_0057f7a0;
    }
    local_50 = *(undefined8 *)(lVar6 + 0x48);
    uStack_48 = *(undefined8 *)(lVar6 + 0x50);
    local_40 = *(undefined8 *)(lVar6 + 0x58);
    uStack_38 = *(undefined8 *)(lVar6 + 0x60);
    local_30 = *(undefined8 *)(lVar6 + 0x68);
    cVar2 = CsrBtGattCompareWhiteListWithAddrList(&local_50,local_10,local_8);
    if (cVar2 != '\0') {
      uVar5 = 0xd;
      goto LAB_0057f7a0;
    }
    uVar3 = 1;
  }
  uVar5 = 0x3fff;
  CsrBtGattModifyAdvertiseProcedure(lVar4,0,uVar3,3,0);
LAB_0057f7a0:
  CsrPmemFree(local_8);
  return uVar5;
}

