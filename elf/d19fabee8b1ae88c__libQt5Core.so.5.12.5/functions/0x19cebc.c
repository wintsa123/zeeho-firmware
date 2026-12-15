// 功能：功能未能确认；可见对 uname、QString::QString 的调用。
// rea decompile_all
// name: QSysInfo::prettyProductName
// address: 0x19cebc
// body: available
// range: 0x19cebc-0x19cfeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSysInfo::prettyProductName() */

void __thiscall QSysInfo::prettyProductName(QSysInfo *this)

{
  int iVar1;
  long *in_x8;
  undefined1 local_1b8 [8];
  undefined1 auStack_1b0 [8];
  undefined2 *local_1a8;
  undefined4 *local_1a0;
  undefined4 *puStack_198;
  undefined4 *local_190;
  utsname uStack_188;
  
  local_1a0 = &QArrayData::shared_null;
  puStack_198 = &QArrayData::shared_null;
  local_190 = &QArrayData::shared_null;
                    /* try { // try from 0019cef0 to 0019cf4f has its CatchHandler @ 0019d018 */
  FUN_0019c9b4(&local_1a0);
  if (local_190[1] == 0) {
    iVar1 = uname(&uStack_188);
    if (iVar1 == 0) {
      FUN_0019d394(local_1b8,&uStack_188,0xffffffff);
                    /* try { // try from 0019cf60 to 0019cf63 has its CatchHandler @ 0019d010 */
      FUN_0019d394(auStack_1b0,uStack_188.release,0xffffffff);
                    /* try { // try from 0019cf80 to 0019cf83 has its CatchHandler @ 0019cfec */
      QString::QString();
      local_1a8 = (undefined2 *)(*in_x8 + *(long *)(*in_x8 + 0x10));
      FUN_0019d45c(local_1b8,&local_1a8);
      *local_1a8 = 0x20;
      local_1a8 = local_1a8 + 1;
      FUN_0019d45c(auStack_1b0,&local_1a8);
      FUN_00198570(auStack_1b0);
      FUN_00198570(local_1b8);
    }
    else {
      *in_x8 = (long)&DAT_0035dd28;
    }
  }
  else {
    *in_x8 = (long)local_190;
    FUN_001945ac();
  }
  FUN_0019d4e0(&local_1a0);
  return;
}

