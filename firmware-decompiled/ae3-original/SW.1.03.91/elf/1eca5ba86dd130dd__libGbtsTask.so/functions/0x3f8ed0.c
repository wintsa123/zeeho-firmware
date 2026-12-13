// 功能：功能未能确认；可见对 ap_get_module、default_setting_get_pagescanInterval 的调用。
// rea decompile_all
// name: CsrBtCmDmHciWritePageToCompleteHandler
// address: 0x3f8ed0
// body: available
// range: 0x3f8ed0-0x3f8fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f8f28 to 0x237480 CsrBtCmDmLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3f8f4c to 0x237480 CsrBtCmDmLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3f8f7c to 0x245610 dm_hci_write_pagescan_activity (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3f8fb8 to 0x245610 dm_hci_write_pagescan_activity (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciWritePageToCompleteHandler(long *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  long lVar5;
  
  lVar5 = *param_1;
  if (*(int *)((long)param_1 + 0xc) == 0xe) {
    *(undefined1 *)((long)param_1 + 0x6c) = 0;
    uVar2 = ap_get_module();
    switch(uVar2) {
    case 0x8201:
    case 0x8202:
    case 0x8203:
    case 0x8204:
    case 0x8205:
    case 0x8206:
    case 0x8207:
    case 0x8208:
    case 0x820a:
    case 0x820b:
    case 0x820c:
    case 0x820d:
      uVar2 = default_setting_get_pagescanInterval();
      uVar3 = default_setting_get_pagescanWindow();
      dm_hci_write_pagescan_activity(uVar2,uVar3,0);
      return;
    default:
      dm_hci_write_pagescan_activity(0x800,0x12,0);
      return;
    }
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  *puVar4 = 0x8403;
  if (*(byte *)(lVar5 + 4) == 0) {
    puVar4[2] = 0xc;
    uVar1 = *(undefined2 *)((long)param_1 + 0x14);
    puVar4[1] = 0;
    CsrSchedMessagePut(uVar1,0x104);
    CsrBtCmDmLocalQueueHandler();
    return;
  }
  puVar4[1] = (ushort)*(byte *)(lVar5 + 4);
  uVar1 = *(undefined2 *)((long)param_1 + 0x14);
  puVar4[2] = 0;
  CsrSchedMessagePut(uVar1,0x104);
  CsrBtCmDmLocalQueueHandler();
  return;
}

