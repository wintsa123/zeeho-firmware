// 功能：功能未能确认；可见对 CsrBtCmFreeDownstreamMessageContents、CsrBtCmPropgateEvent 的调用。
// rea decompile_all
// name: CsrBtCmLeAdvertiseReqHandler
// address: 0x40c280
// body: available
// range: 0x40c280-0x40c39f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmLeAdvertiseReqHandler(long *param_1)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  byte local_8;
  undefined7 uStack_7;
  
  lVar3 = *param_1;
  if ((*(byte *)((long)param_1 + 0x124) >> 6 & 1) == 0) {
    if (-1 < *(char *)(lVar3 + 6)) {
      FUN_0040ac44(*(undefined2 *)(lVar3 + 2),*(undefined2 *)(lVar3 + 4),0,0,
                   *(undefined1 *)(lVar3 + 0x2c),9,0xc);
    }
    CsrBtCmFreeDownstreamMessageContents(0x104,lVar3);
  }
  else {
    bVar1 = *(byte *)(lVar3 + 6);
    if ((char)bVar1 < '\0') {
      local_8 = bVar1 & 0x7f;
      if (*(byte *)((long)param_1 + 0x87e) != local_8) {
        *(byte *)((long)param_1 + 0x87e) = local_8;
        *(undefined1 *)((long)param_1 + 0x87f) = *(undefined1 *)(lVar3 + 0x2c);
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLeAdvertisingEvent,0x1000,0,&local_8,0);
      }
    }
    else {
      if (((bVar1 & 0xfd) == 0) || (*(int *)(lVar3 + 4) == 0x1040001)) {
        dm_hci_ulp_set_advertise_enable_req(0,&local_8);
        CsrBtCmCallbackSendSimpleBlock
                  (param_1,DM_IFACEQUEUE,4,0x220a,lVar3,CONCAT71(uStack_7,local_8),FUN_0040b464);
        *param_1 = 0;
        return;
      }
      cVar2 = FUN_0040b298(param_1,lVar3);
      if (cVar2 != '\0') {
        *param_1 = 0;
      }
    }
  }
  return;
}

