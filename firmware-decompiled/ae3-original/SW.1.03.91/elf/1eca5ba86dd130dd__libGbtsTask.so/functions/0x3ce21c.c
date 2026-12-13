// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrBtScIgnoreMessage 的调用。
// rea decompile_all
// name: CsrBtScHandler
// address: 0x3ce21c
// body: available
// range: 0x3ce21c-0x3ce43b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScHandler(long *param_1)

{
  char cVar1;
  ushort *puVar2;
  long lVar3;
  ushort local_a;
  ushort *local_8;
  
  lVar3 = *param_1;
  local_a = 0;
  local_8 = (ushort *)0x0;
  if (*(char *)(lVar3 + 0x38) == '\0') {
    CsrSchedMessageGet(&local_a,&local_8);
    cVar1 = CsrBtScIgnoreMessage(lVar3 + 0x30,local_a,*local_8);
    if (cVar1 != '\0') {
      if (local_a == 0x104) {
        CsrBtCmFreeUpstreamMessageContents(0x104,local_8);
      }
      else if (local_a == 0x11e) {
        CsrBtSdFreeUpstreamMessageContents(0x11e,local_8);
        CsrBtSdPrivateFreeUpstreamMessageContents(local_a,local_8);
      }
      CsrPmemFree(local_8);
      return;
    }
  }
  else {
    cVar1 = CsrMessageQueuePop(lVar3 + 0x28,&local_a,&local_8);
    if (cVar1 == '\0') {
      *(undefined1 *)(lVar3 + 0x38) = 0;
      CsrSchedMessageGet(&local_a,&local_8);
      *(ushort **)(lVar3 + 0x20) = local_8;
      *(ushort *)(lVar3 + 0x1c) = local_a;
      puVar2 = local_8;
      goto joined_r0x003ce318;
    }
  }
  *(ushort **)(lVar3 + 0x20) = local_8;
  *(ushort *)(lVar3 + 0x1c) = local_a;
  puVar2 = local_8;
joined_r0x003ce318:
  local_8 = puVar2;
  if (local_a == 0x104) {
    CsrBtScCmPrimHandler(lVar3);
    puVar2 = *(ushort **)(lVar3 + 0x20);
  }
  else if (local_a < 0x104) {
    if (local_a == 4) {
      CsrBtScDmPrimHandler(lVar3);
      puVar2 = *(ushort **)(lVar3 + 0x20);
    }
    else if (local_a == 0x102) {
      if (((*puVar2 < 0x27) &&
          ((code *)(&PTR_CsrBtScRegisterReqHandler_006e3740)[(int)(uint)*puVar2] != (code *)0x0)) &&
         (cVar1 = (*(code *)(&PTR_CsrBtScRegisterReqHandler_006e3740)[(int)(uint)*puVar2])(lVar3),
         cVar1 == '\0')) {
        CsrBtScSaveMessage(lVar3);
      }
      CsrBtScFreeDownstreamMessageContents(local_a,local_8);
      puVar2 = *(ushort **)(lVar3 + 0x20);
    }
  }
  else if (local_a == 0x11e) {
    if ((*puVar2 == 0x8000) &&
       (((byte)(*(char *)(lVar3 + 4) - 2U) < 5 || (*(char *)(lVar3 + 4) == '\b')))) {
      CsrBtScSdReadDeviceInfoCfmUiS(lVar3);
    }
    CsrBtSdFreeUpstreamMessageContents(local_a,local_8);
    CsrBtSdPrivateFreeUpstreamMessageContents(local_a,local_8);
    puVar2 = *(ushort **)(lVar3 + 0x20);
  }
  else if (local_a == 0x131) {
    CsrBtScGattHandler(lVar3);
    CsrBtGattFreeUpstreamMessageContents(local_a,local_8);
    CsrBtGattPrivateFreeUpstreamMessageContents(local_a,local_8);
    puVar2 = *(ushort **)(lVar3 + 0x20);
  }
  CsrPmemFree(puVar2);
  *(undefined8 *)(lVar3 + 0x20) = 0;
  return;
}

