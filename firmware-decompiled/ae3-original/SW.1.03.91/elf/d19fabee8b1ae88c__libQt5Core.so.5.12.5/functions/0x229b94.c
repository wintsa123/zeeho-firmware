// 功能：功能未能确认；可见对 QMutex::lock、QString::utf16 的调用。
// rea decompile_all
// name: FUN_00229b94
// address: 0x229b94
// body: available
// range: 0x229b94-0x229c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00229b94(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  QMutex *local_10;
  undefined4 local_8 [2];
  
  local_10 = (QMutex *)(param_1 + 0x10);
  QMutex::lock(local_10);
  local_10 = (QMutex *)((ulong)local_10 | 1);
  if (*(char *)(param_1 + 0x2d) != '\0') {
    *(undefined1 *)(param_1 + 0x2d) = 0;
                    /* try { // try from 00229bd4 to 00229c73 has its CatchHandler @ 00229c78 */
    FUN_0022863c(param_1);
    uVar1 = *(uint *)(param_1 + 4);
    uVar4 = (uVar1 & 1) << 3;
    if ((uVar1 >> 1 & 1) != 0) {
      uVar4 = uVar4 | 0x20;
    }
    if ((uVar1 >> 2 & 1) != 0) {
      uVar4 = uVar4 | 0x400;
    }
    if ((uVar1 >> 3 & 1) != 0) {
      uVar4 = uVar4 | 0x80;
    }
    if ((uVar1 >> 4 & 1) != 0) {
      uVar4 = uVar4 | 0x40000;
    }
    if ((uVar1 >> 5 & 1) != 0) {
      uVar4 = uVar4 | 0x2000;
    }
    if ((uVar1 >> 6 & 1) != 0) {
      uVar4 = uVar4 | 0x20000;
    }
    uVar2 = QString::utf16((QString *)(param_1 + 8));
    lVar3 = FUN_0032f658(uVar2,(long)*(int *)(*(long *)(param_1 + 8) + 4),uVar4 | 0x80000,
                         param_1 + 0x20,local_8,0);
    *(long *)(param_1 + 0x18) = lVar3;
    if (lVar3 == 0) {
      *(undefined4 *)(param_1 + 0x24) = local_8[0];
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0;
      FUN_00229ab4(param_1);
      FUN_002299b0(param_1);
    }
  }
  FUN_0019663c(&local_10);
  return;
}

