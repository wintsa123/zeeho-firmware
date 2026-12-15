// 功能：功能未能确认；可见对 CsrBtUtilBllFindDataPointer、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtCmSetAfhChannelClassReqHandler
// address: 0x3e651c
// body: available
// range: 0x3e651c-0x3e662f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmSetAfhChannelClassReqHandler(long *param_1)

{
  undefined2 *puVar1;
  long lVar2;
  long lVar3;
  undefined4 local_10;
  undefined1 local_c;
  undefined8 local_8;
  
  lVar3 = *param_1;
  *(byte *)(lVar3 + 0xd) = *(byte *)(lVar3 + 0xd) & 0x7f;
  puVar1 = (undefined2 *)
           CsrBtUtilBllFindDataPointer
                     (param_1[0xbd],lVar3 + 2,CsrBtUtilBllCompareDataUint16FuncType);
  if (puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)CsrPmemAlloc(0xc);
    lVar2 = param_1[0xbd];
    *puVar1 = *(undefined2 *)(lVar3 + 2);
    lVar2 = CsrBtUtilBllCreateNewEntry(lVar2,puVar1,0xc);
    param_1[0xbd] = lVar2;
  }
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(lVar3 + 4);
  puVar1[5] = *(undefined2 *)(lVar3 + 0xc);
  if ((*(byte *)((long)param_1 + 0x124) >> 6 & 1) == 0) {
    FUN_003e63f4(param_1,*(undefined2 *)(lVar3 + 2));
    return;
  }
  local_10 = 0xffffffff;
  local_c = 0x1f;
  CsrBtUtilBllForEachLinkedList(param_1[0xbd],&LAB_003e6380,&local_10);
  dm_hci_ulp_set_host_channel_classification_req(&local_10,&local_8);
  CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x2214,lVar3,local_8,FUN_003e644c);
  *param_1 = 0;
  return;
}

