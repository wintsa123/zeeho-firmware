// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00326ee8
// address: 0x326ee8
// body: available
// range: 0x326ee8-0x326fcf inclusive
// range: 0x326ff8-0x326ffb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00326ee8(long param_1,QString *param_2)

{
  bool bVar1;
  void *pvVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_8 [8];
  
  if (*(int *)(*(long *)param_2 + 4) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x268) == 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x38);
    pvVar2 = operator_new(0x278);
                    /* try { // try from 00326f28 to 00326f2b has its CatchHandler @ 00326fd0 */
    FUN_003230b8(pvVar2,uVar4);
    *(void **)(param_1 + 0x268) = pvVar2;
  }
  else {
    FUN_00322e94();
  }
  lVar3 = *(long *)(param_1 + 0x268);
  *(byte *)(lVar3 + 0x228) = *(byte *)(lVar3 + 0x228) | 0x80;
  QString::operator=((QString *)(lVar3 + 0x60),param_2);
  FUN_00327f7c(*(undefined8 *)(param_1 + 0x268),0x2c0000);
  while( true ) {
    lVar3 = *(long *)(param_1 + 0x268);
    bVar1 = *(int *)(lVar3 + 0xc4) == 1;
    if (*(char *)(lVar3 + 0xc0) != '\0') break;
    if (bVar1) goto LAB_00326f90;
    FUN_0032434c();
  }
  if ((bVar1) || (*(int *)(lVar3 + 0x30) != -1)) {
LAB_00326f90:
    FUN_0032766c(auStack_8,"Invalid entity value.",0,0xffffffff);
                    /* try { // try from 00326fb4 to 00326fb7 has its CatchHandler @ 00326fe4 */
    FUN_0031e450(param_1,auStack_8);
    FUN_00198570(auStack_8);
  }
  return;
}

