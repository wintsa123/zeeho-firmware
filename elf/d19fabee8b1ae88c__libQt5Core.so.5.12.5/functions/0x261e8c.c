// 功能：QLockFile：读取 LockInfo。
// rea decompile_all
// name: QLockFile::getLockInfo
// address: 0x261e8c
// body: available
// range: 0x261e8c-0x261f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLockFile::getLockInfo(long long*, QString*, QString*) const */

uint __thiscall
QLockFile::getLockInfo(QLockFile *this,longlong *param_1,QString *param_2,QString *param_3)

{
  uint uVar1;
  longlong local_28;
  undefined4 *local_20;
  undefined4 *puStack_18;
  undefined4 *local_10;
  undefined4 *puStack_8;
  
  local_20 = &QArrayData::shared_null;
  puStack_18 = &QArrayData::shared_null;
  local_10 = &QArrayData::shared_null;
  puStack_8 = &QArrayData::shared_null;
                    /* try { // try from 00261ec8 to 00261ecb has its CatchHandler @ 00261f24 */
  uVar1 = FUN_00261818(*(undefined8 *)this,&local_28);
  if ((uVar1 & 0xff) != 0) {
    if (param_1 != (longlong *)0x0) {
      *param_1 = local_28;
    }
    if (param_2 != (QString *)0x0) {
      QString::operator=(param_2,(QString *)&puStack_18);
    }
    if (param_3 != (QString *)0x0) {
      QString::operator=(param_3,(QString *)&local_20);
    }
  }
  FUN_002614d8(&local_28);
  return uVar1;
}

