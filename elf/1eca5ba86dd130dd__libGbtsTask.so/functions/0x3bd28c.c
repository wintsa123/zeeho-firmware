// 功能：功能未能确认；可见对 CsrBtHfgStartSdcSearch、CsrBtHfgSendHfgServiceConnectInd 的调用。
// rea decompile_all
// name: CsrBtHfgConnectionStart
// address: 0x3bd28c
// body: available
// range: 0x3bd28c-0x3bd3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgConnectionStart(long *param_1)

{
  undefined8 uVar1;
  undefined2 local_2;
  
  if (*(int *)((long)param_1 + 0x14) == 1) {
    if (*(char *)((long)param_1 + 0xe1) == '\0') {
      if (*(char *)((long)param_1 + 0xe3) == '\0') {
        CsrBtHfgStartSdcSearch();
        return;
      }
      CsrBtHfgSendHfgServiceConnectInd(param_1,2,0x18);
      *(undefined1 *)((long)param_1 + 0xe3) = 0;
      CsrBtHfgLinkConnectFailed(param_1);
      return;
    }
    CsrBtHfgSendHfgDisconnectInd(param_1,1,0x1004,10);
    *(undefined1 *)((long)param_1 + 0xe1) = 0;
    CsrBtHfgLinkConnectFailed(param_1);
  }
  else {
    *(undefined4 *)(param_1 + 3) = 0;
    if ((char)param_1[4] == '\x01') {
      uVar1 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(0,0x111e,&local_2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      CsrBtUtilSdrInsertLocalServerChannel(uVar1,local_2,(char)param_1[5]);
      CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_2,0x311,0,0);
      CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_2,0x100,0,0);
      CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_2,9,0,0);
      CsrBtUtilSdcSearchStart
                (param_1,*(undefined8 *)(*param_1 + 0x338),uVar1,
                 *(undefined8 *)((long)param_1 + 0x2c));
      return;
    }
    *(undefined4 *)((long)param_1 + 0x14) = 3;
    *(undefined1 *)(param_1 + 4) = 2;
    *(undefined4 *)((long)param_1 + 0x34) = 0;
    CsrBtHfgSendHfgServiceConnectInd(param_1,0,0x18);
    CsrBtHfgLinkConnectSuccess(param_1);
    *(undefined1 *)(*param_1 + 0x329) = 0xff;
  }
  return;
}

