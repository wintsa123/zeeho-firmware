// 功能：功能未能确认；函数体调用了 FUN_00283b18、FUN_002834b8。
// rea decompile_all
// name: QProcessEnvironment::insert
// address: 0x281e58
// body: available
// range: 0x281e58-0x281eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QProcessEnvironment::insert(QString const&, QString const&) */

void __thiscall
QProcessEnvironment::insert(QProcessEnvironment *this,QString *param_1,QString *param_2)

{
  long lVar1;
  undefined1 auStack_18 [8];
  undefined4 *local_10;
  undefined8 local_8;
  
  FUN_00283b18();
  FUN_00283b18(this);
  lVar1 = *(long *)this;
  FUN_00283b18(this);
  FUN_002834b8(auStack_18,*(undefined8 *)this,param_1);
                    /* try { // try from 00281ea8 to 00281eab has its CatchHandler @ 00281f1c */
  FUN_00283b18(this);
  local_10 = &QArrayData::shared_null;
  local_8 = *(undefined8 *)param_2;
  FUN_001945ac();
                    /* try { // try from 00281ed8 to 00281edb has its CatchHandler @ 00281f00 */
  FUN_002838e4(lVar1 + 8,auStack_18,&local_10);
  FUN_002830c0(&local_10);
  FUN_00198484(auStack_18);
  return;
}

