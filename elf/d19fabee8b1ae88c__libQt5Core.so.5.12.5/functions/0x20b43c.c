// 功能：功能未能确认；函数体调用了 FUN_0020ba34、FUN_0020ba80。
// rea decompile_all
// name: QVersionNumber::commonPrefix
// address: 0x20b43c
// body: available
// range: 0x20b43c-0x20b50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVersionNumber::commonPrefix(QVersionNumber const&, QVersionNumber const&) */

void __thiscall
QVersionNumber::commonPrefix(QVersionNumber *this,QVersionNumber *param_1,QVersionNumber *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *in_x8;
  int iVar4;
  undefined8 local_8;
  
  iVar4 = 0;
  iVar1 = FUN_0020ba34();
  iVar2 = FUN_0020ba34(param_1);
  if (iVar1 < iVar2) {
    iVar2 = iVar1;
  }
  for (; iVar4 < iVar2; iVar4 = iVar4 + 1) {
    iVar1 = FUN_0020ba80(this,iVar4);
    iVar3 = FUN_0020ba80(param_1,iVar4);
    if (iVar1 != iVar3) break;
  }
  if (iVar4 == 0) {
    *in_x8 = 1;
  }
  else {
    if (((byte)*this & 1) == 0) {
      this = param_1;
    }
    FUN_0020bafc(&local_8,this);
                    /* try { // try from 0020b4f0 to 0020b4f3 has its CatchHandler @ 0020b510 */
    FUN_0020bbc8(&local_8,iVar4);
    *in_x8 = local_8;
    local_8 = 1;
    FUN_0020bb84(&local_8);
  }
  return;
}

