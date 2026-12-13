// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattStdCfmSend 的调用。
// rea decompile_all
// name: CsrBtGattSetEventMaskReqHandler
// address: 0x588310
// body: available
// range: 0x588310-0x588427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtGattSetEventMaskReqHandler(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 local_50;
  undefined4 local_48;
  
  lVar3 = *(long *)(param_1 + 0x18);
  lVar2 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,lVar3 + 4);
  if (lVar2 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(lVar3 + 8);
  if ((uVar1 & 0xffffffc0) != 0) {
    CsrBtGattStdCfmSend(0xffff8031,*(undefined4 *)(lVar3 + 4),1,0x2e);
    return 1;
  }
  CsrBtGattStdCfmSend(0xffff8031,*(undefined4 *)(lVar3 + 4),0,0x2e);
  if (((uVar1 & 1) != 0) && ((*(uint *)(lVar2 + 0x70) & 1) == 0)) {
    local_50 = CONCAT44(*(undefined4 *)(lVar2 + 0x10),(undefined4)local_50);
    local_50 = local_50 & 0xffffffffffff0000;
    CsrCmnListIterate(param_1 + 0x70,&LAB_00582fc0);
  }
  if (((uVar1 >> 4 & 1) != 0) && ((*(uint *)(lVar2 + 0x70) >> 4 & 1) == 0)) {
    CsrBtGattScanRspStatusIndSend(*(undefined4 *)(lVar3 + 4),*(undefined1 *)(param_1 + 0x126));
  }
  if ((uVar1 >> 5 & 1) != 0) {
    local_48 = *(undefined4 *)(lVar3 + 4);
    local_50 = param_1;
    CsrCmnListIterate(param_1 + 0x70,&LAB_005878b4,&local_50);
  }
  *(uint *)(lVar2 + 0x70) = uVar1;
  return 1;
}

