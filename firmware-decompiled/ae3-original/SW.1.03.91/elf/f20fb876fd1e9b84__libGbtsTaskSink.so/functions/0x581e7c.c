// 功能：功能未能确认；可见对 CsrStateEventExceptionWithInfo、CsrCmnListSearch 的调用。
// rea decompile_all
// name: CsrBtGattConnFsmPrivateCentralEnableScan
// address: 0x581e7c
// body: available
// range: 0x581e7c-0x581faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtGattConnFsmPrivateCentralEnableScan(long *param_1,long param_2)

{
  long lVar1;
  void *__s;
  long lVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 local_31;
  long local_30;
  undefined2 local_28;
  void *local_20;
  ushort local_18;
  ushort local_16;
  
  lVar2 = *param_1;
  local_31 = 3;
  lVar1 = *(long *)(lVar2 + 8);
  *(undefined2 *)(param_2 + 0x50) = 0;
  lVar1 = *(long *)(lVar1 + 0x78);
  local_28 = 0;
  local_20 = (void *)0x0;
  local_30 = lVar2;
  if (lVar1 == 0) {
    uVar4 = 0x30;
    uVar3 = 0x60;
    CsrStateEventExceptionWithInfo
              ("No Private scan params",0x131,0,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
               ,0x65a);
  }
  else {
    uVar3 = *(ushort *)(lVar1 + 2);
    uVar4 = *(ushort *)(lVar1 + 4);
  }
  lVar1 = CsrCmnListSearch(lVar2 + 0x70,CsrBtGattConnInstFindFromState,&local_31);
  if (lVar1 != 0) {
    __s = (void *)CsrPmemAlloc((ulong)*(ushort *)(lVar2 + 0x124) * 0xc);
    local_20 = memset(__s,0,(ulong)*(ushort *)(lVar2 + 0x124) * 0xc);
    CsrCmnListIterate(lVar2 + 0x70,FUN_00580af8,&local_30);
    FUN_0057e404(lVar2,&local_18);
    if (uVar3 <= local_18) {
      local_18 = uVar3;
    }
    uVar3 = local_18;
    if (local_16 <= uVar4) {
      local_16 = uVar4;
    }
    uVar4 = uVar3;
    if (local_16 <= uVar3) {
      uVar4 = local_16;
    }
  }
  CsrBtGattStartScanCentralProcedure(lVar2,uVar3,uVar4,local_28,local_20,4);
  return 0x3fff;
}

