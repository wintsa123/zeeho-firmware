// 功能：功能未能确认；可见对 CsrBtGattReadByUuidReq_struct、CsrBtGattNewReqHandler 的调用。
// rea decompile_all
// name: CsrBtGattReadByUuidPrivateHandler
// address: 0x587808
// body: available
// range: 0x587808-0x5878b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5878a4 to 0x23c360 CsrBtGattNewReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattReadByUuidPrivateHandler(undefined4 *param_1,short param_2,undefined4 param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  ulong local_40 [2];
  undefined1 local_30;
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined5 uStack_15;
  undefined1 uStack_10;
  undefined7 uStack_f;
  undefined1 local_8;
  
  uStack_16 = (undefined1)((ushort)param_2 >> 8);
  uStack_15 = 0;
  uStack_10 = 0;
  uStack_f = 0;
  local_8 = 0;
  uStack_17 = (undefined1)param_2;
  local_18 = 2;
  local_40[0] = (ulong)CONCAT12(uStack_16,CONCAT11(uStack_17,2));
  local_30 = 0;
  local_40[1] = 0;
  uVar1 = CsrBtGattReadByUuidReq_struct(*param_1,param_3,1,0xffffffff,local_40);
  if (param_2 == 0x2a05) {
    pcVar2 = FUN_0058761c;
  }
  else {
    pcVar2 = FUN_00582300;
  }
  CsrBtGattNewReqHandler(param_1,uVar1,param_3,*param_1,pcVar2,0,0);
  return;
}

