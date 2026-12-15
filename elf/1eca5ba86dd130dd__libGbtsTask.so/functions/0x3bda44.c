// 功能：功能未能确认；可见对 CsrBtHfgMainSaveMessage、CsrBtHfgFindLinkIndexAvailable 的调用。
// rea decompile_all
// name: CsrBtHfgMainActiveHfgServiceConnectReqHandler
// address: 0x3bda44
// body: available
// range: 0x3bda44-0x3bdba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgMainActiveHfgServiceConnectReqHandler(long param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  byte bVar3;
  char cVar4;
  short *psVar5;
  long lVar6;
  long lVar7;
  undefined1 local_1;
  
  bVar3 = *(int *)(param_1 + 0x14) == 3;
  lVar7 = *(long *)(param_1 + 0x290);
  if (*(int *)(param_1 + 0x154) == 3) {
    bVar3 = bVar3 + 1;
  }
  if (bVar3 < *(byte *)(param_1 + 0x2dc)) {
    if ((*(int *)(param_1 + 0x14) - 1U < 2) || (*(int *)(param_1 + 0x154) - 1U < 2)) {
      CsrBtHfgMainSaveMessage(param_1);
    }
    else {
      psVar5 = (short *)(param_1 + 0x32);
      do {
        if (((*psVar5 == *(short *)(lVar7 + 10)) && ((char)psVar5[-1] == *(char *)(lVar7 + 8))) &&
           (*(int *)(psVar5 + -3) == *(int *)(lVar7 + 4))) {
          return;
        }
        psVar5 = psVar5 + 0xa0;
      } while (psVar5 != (short *)(param_1 + 0x2b2));
      lVar6 = CsrBtHfgFindLinkIndexAvailable(param_1,&local_1);
      if (lVar6 != 0) {
        CsrBtHfgInitializeConnInstance(param_1,local_1);
        cVar4 = CsrBtHfgFindFreeServerChannel(param_1);
        *(char *)(lVar6 + 0x28) = cVar4;
        if (cVar4 != -1) {
          *(undefined1 *)(param_1 + 0x329) = *(undefined1 *)(lVar6 + 0x12);
          *(undefined1 *)(lVar6 + 0x20) = *(undefined1 *)(lVar7 + 0xc);
          uVar2 = *(undefined2 *)(lVar7 + 10);
          uVar1 = *(undefined1 *)(lVar7 + 8);
          *(undefined4 *)(lVar6 + 0x2c) = *(undefined4 *)(lVar7 + 4);
          *(undefined2 *)(lVar6 + 0x32) = uVar2;
          *(undefined1 *)(lVar6 + 0x30) = uVar1;
          *(undefined4 *)(lVar6 + 0x14) = 1;
          *(undefined4 *)(lVar6 + 0x18) = 0;
          cVar4 = CsrBtHfgConnectionUpdate(param_1);
          if (cVar4 == '\0') {
            CsrBtHfgStartSdcSearch(lVar6);
          }
        }
      }
    }
  }
  else {
    lVar7 = CsrBtHfgFindLinkAvailable();
    if (lVar7 != 0) {
      CsrBtHfgSendHfgServiceConnectInd(lVar7,6,0x18);
      return;
    }
  }
  return;
}

