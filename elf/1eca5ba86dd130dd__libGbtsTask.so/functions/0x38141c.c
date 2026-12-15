// 功能：功能未能确认；可见对 CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid、CsrBtUtilBllGetDataPointerEx 的调用。
// rea decompile_all
// name: obexUtilSearchAndSetL2capPsm
// address: 0x38141c
// body: available
// range: 0x38141c-0x3814e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool obexUtilSearchAndSetL2capPsm
               (long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined2 local_6;
  undefined2 local_4 [2];
  
  *(undefined2 *)(param_1 + 0x124) = 0;
  lVar3 = *(long *)(param_1 + 0x110);
  cVar1 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(param_2,param_3,0x200,local_4);
  if (cVar1 != '\0') {
    uVar2 = CsrBtUtilBllGetDataPointerEx(param_2,param_3,&local_6);
    uVar2 = CsrBtUtilBllCreateNewEntry(0,uVar2,local_6);
    *(undefined8 *)(lVar3 + 0x50) = uVar2;
    *(undefined2 *)(lVar3 + 0x58) = 1;
    CsrBtUtilBllSetDataPointerEx(param_2,param_3,0,0);
    *(undefined2 *)(param_1 + 0x124) = local_4[0];
    *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
    *(undefined1 *)(param_1 + 0x1a) = 2;
    CsrBtUtilRfcConCancel(param_1,param_4);
  }
  return cVar1 != '\0';
}

