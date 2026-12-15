// 功能：QMetaObjectBuilder：添加 Enumerator。
// rea decompile_all
// name: QMetaObjectBuilder::addEnumerator
// address: 0x2dc954
// body: available
// range: 0x2dc954-0x2dca4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObjectBuilder::addEnumerator(QByteArray const&) */

undefined1  [16] __thiscall
QMetaObjectBuilder::addEnumerator(QMetaObjectBuilder *this,QByteArray *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined4 *local_28;
  undefined4 *local_20;
  undefined1 local_18;
  undefined1 local_17;
  undefined4 *local_10;
  undefined4 *local_8;
  
  lVar2 = *(long *)(this + 8);
  lVar3 = *(long *)(lVar2 + 0x70);
  lVar4 = *(long *)(lVar2 + 0x78);
  local_28 = *(undefined4 **)param_1;
  FUN_001945ac();
  local_20 = *(undefined4 **)param_1;
  FUN_001945ac();
  local_18 = 0;
  puVar1 = *(undefined8 **)(lVar2 + 0x78);
  local_17 = 0;
  local_10 = &QListData::shared_null;
  local_8 = &QArrayData::shared_null;
  if (puVar1 == *(undefined8 **)(lVar2 + 0x80)) {
                    /* try { // try from 002dca48 to 002dca4b has its CatchHandler @ 002dca50 */
    FUN_002df560(lVar2 + 0x70,puVar1,&local_28);
  }
  else {
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = local_28;
      puVar1[1] = local_20;
      *(undefined1 *)(puVar1 + 2) = 0;
      *(undefined1 *)((long)puVar1 + 0x11) = 0;
      puVar1[3] = &QListData::shared_null;
      puVar1[4] = &QArrayData::shared_null;
      local_28 = &QArrayData::shared_null;
      local_20 = &QArrayData::shared_null;
    }
    local_8 = &QArrayData::shared_null;
    local_10 = &QListData::shared_null;
    *(undefined8 **)(lVar2 + 0x78) = puVar1 + 5;
  }
  FUN_002df1bc(&local_28);
  auVar5._8_8_ = (lVar4 - lVar3 >> 3) * -0x3333333333333333 & 0xffffffff;
  auVar5._0_8_ = this;
  return auVar5;
}

