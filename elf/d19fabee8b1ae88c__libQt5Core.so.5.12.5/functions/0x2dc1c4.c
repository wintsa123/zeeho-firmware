// 功能：QMetaObjectBuilder：添加 Constructor。
// rea decompile_all
// name: QMetaObjectBuilder::addConstructor
// address: 0x2dc1c4
// body: available
// range: 0x2dc1c4-0x2dc23f inclusive
// range: 0x2dc264-0x2dc297 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObjectBuilder::addConstructor(QByteArray const&) */

undefined1  [16] __thiscall
QMetaObjectBuilder::addConstructor(QMetaObjectBuilder *this,QByteArray *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined4 *local_30;
  undefined1 auStack_28 [40];
  
  lVar1 = *(long *)(this + 8);
  lVar3 = *(long *)(lVar1 + 0x38);
  lVar2 = *(long *)(lVar1 + 0x30);
  local_30 = &QArrayData::shared_null;
                    /* try { // try from 002dc22c to 002dc22f has its CatchHandler @ 002dc25c */
  FUN_002dea04(auStack_28,3,param_1,&local_30,2,0);
                    /* try { // try from 002dc238 to 002dc23b has its CatchHandler @ 002dc240 */
  FUN_002df3d8(lVar1 + 0x30,auStack_28);
  FUN_002deb38(auStack_28);
  FUN_00198484(&local_30);
  auVar4._8_4_ = ~((int)(lVar3 - lVar2 >> 3) * -0x33333333);
  auVar4._0_8_ = this;
  auVar4._12_4_ = 0;
  return auVar4;
}

