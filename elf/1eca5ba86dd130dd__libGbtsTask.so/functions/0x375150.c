// 功能：功能未能确认；可见对 CsrBtPacResetRemoteAppHeaderPar、CsrBtPacPullPbCfmSend 的调用。
// rea decompile_all
// name: CsrBtPacPullPbReqHandler
// address: 0x375150
// body: available
// range: 0x375150-0x3752f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 CsrBtPacPullPbReqHandler(long param_1,long param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined1 uStack_14;
  undefined8 local_10;
  undefined1 auStack_8 [8];
  
  CsrBtPacResetRemoteAppHeaderPar();
  if (*(long *)(param_2 + 8) == 0) {
    uVar3 = 0;
    CsrBtPacPullPbCfmSend(param_1,0x44);
  }
  else {
    uVar5 = 3;
    if (*(short *)(param_2 + 0x10) != 2) {
      uVar5 = 2;
    }
    uVar4 = CsrBtPbGetFolderId(uVar5);
    cVar2 = FUN_00374e90(*(undefined2 *)(param_1 + 0x18),uVar4);
    if ((cVar2 == '\0') || ((uVar4 & 0xff00) == 0)) {
      uVar3 = 0;
      CsrBtPacPullPbCfmSend(param_1,0x44);
    }
    else {
      local_18 = 0x150d0b;
      uStack_14 = 0;
      local_10 = CsrBtPbGetFolderStr(0,uVar4,1);
      *(undefined2 *)(param_1 + 0x1a) = 2;
      *(undefined1 *)(param_1 + 0x1c) = 0;
      *(ushort *)(param_1 + 0x20) = uVar4;
      if (*(char *)(param_2 + 0x20) == '\0') {
        *(undefined1 *)(param_1 + 0x1d) = 0xff;
      }
      else {
        *(undefined1 *)(param_1 + 0x1d) = 1;
      }
      CsrBtPacResetLocalAppHeaderPar(param_1);
      *(undefined1 *)(param_1 + 0x7e) = *(undefined1 *)(param_2 + 0x1a);
      *(long *)(param_1 + 0x58) = param_2 + 0x12;
      uVar1 = *(undefined2 *)(param_2 + 0x1c);
      *(undefined2 *)(param_1 + 0x7c) = *(undefined2 *)(param_2 + 0x1e);
      *(undefined2 *)(param_1 + 0x7a) = uVar1;
      *(undefined1 *)(param_1 + 0x7f) = *(undefined1 *)(param_2 + 0x21);
      *(long *)(param_1 + 0x60) = param_2 + 0x22;
      *(undefined1 *)(param_1 + 0x68) = *(undefined1 *)(param_2 + 0x2a);
      uVar5 = FUN_00374594(param_1,auStack_8,0xd0f0);
      uVar3 = ObexUtilGetRequestEx
                        (*(undefined8 *)(param_1 + 8),&local_18,"x-bt/phonebook",&local_10,0,uVar5,
                         auStack_8,0,0,*(undefined1 *)(param_1 + 0x1d),FUN_00374c28,0);
    }
    CsrPmemFree(*(undefined8 *)(param_2 + 8));
  }
  return uVar3;
}

