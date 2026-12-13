// 功能：功能未能确认；可见对 CsrBtPacResetRemoteAppHeaderPar、CsrBtPbGetFolderId 的调用。
// rea decompile_all
// name: CsrBtPacPullvCardListReqHandler
// address: 0x37a4ac
// body: available
// range: 0x37a4ac-0x37a613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 CsrBtPacPullvCardListReqHandler(long param_1,long param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined1 uStack_c;
  undefined1 auStack_8 [8];
  
  local_10 = 0x150b0d;
  uStack_c = 0;
  CsrBtPacResetRemoteAppHeaderPar();
  uVar4 = CsrBtPbGetFolderId(*(undefined2 *)(param_1 + 0x1e),*(undefined8 *)(param_2 + 8));
  cVar2 = FUN_00379e14(*(undefined2 *)(param_1 + 0x18),uVar4);
  if (cVar2 == '\0') {
    uVar3 = 0;
    CsrPmemFree(*(undefined8 *)(param_2 + 8));
    CsrBtPacPullvCardListCfmSend(param_1,0x44);
  }
  else {
    *(short *)(param_1 + 0x20) = (short)uVar4;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    uVar3 = 0xff;
    if (*(char *)(param_2 + 0x28) != '\0') {
      uVar3 = 1;
    }
    *(undefined1 *)(param_1 + 0x1d) = uVar3;
    CsrBtPacResetLocalAppHeaderPar(param_1);
    *(undefined2 *)(param_1 + 0x1a) = 7;
    *(undefined1 *)(param_1 + 0x69) = *(undefined1 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x18);
    *(undefined1 *)(param_1 + 0x78) = *(undefined1 *)(param_2 + 0x22);
    uVar1 = *(undefined2 *)(param_2 + 0x24);
    *(undefined2 *)(param_1 + 0x7c) = *(undefined2 *)(param_2 + 0x26);
    *(undefined2 *)(param_1 + 0x7a) = uVar1;
    *(undefined1 *)(param_1 + 0x7f) = *(undefined1 *)(param_2 + 0x29);
    *(long *)(param_1 + 0x60) = param_2 + 0x2a;
    *(undefined1 *)(param_1 + 0x68) = *(undefined1 *)(param_2 + 0x32);
    uVar4 = FUN_00379518(param_1,auStack_8,0xd03e);
    uVar3 = ObexUtilGetRequestEx
                      (*(undefined8 *)(param_1 + 8),&local_10,"x-bt/vcard-listing",param_2 + 8,0,
                       uVar4,auStack_8,0,0,*(undefined1 *)(param_1 + 0x1d),FUN_00379bac,0);
  }
  CsrPmemFree(*(undefined8 *)(param_2 + 0x18));
  *(undefined8 *)(param_2 + 0x18) = 0;
  return uVar3;
}

