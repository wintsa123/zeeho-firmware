// 功能：QMetaObjectBuilder：添加 Property。
// rea decompile_all
// name: QMetaObjectBuilder::addProperty
// address: 0x2dc5d4
// body: available
// range: 0x2dc5d4-0x2dc6bf inclusive
// range: 0x2dc6d4-0x2dc6e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObjectBuilder::addProperty(QByteArray const&, QByteArray const&, int) */

undefined1  [16] __thiscall
QMetaObjectBuilder::addProperty
          (QMetaObjectBuilder *this,QByteArray *param_1,QByteArray *param_2,int param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 local_10;
  int iStack_c;
  undefined4 local_8;
  
  lVar2 = *(long *)(this + 8);
  lVar3 = *(long *)(lVar2 + 0x48);
  lVar5 = *(long *)(lVar2 + 0x50);
  local_20 = *(undefined4 **)param_1;
  FUN_001945ac();
  pcVar4 = *(char **)(*(long *)param_2 + 0x10);
                    /* try { // try from 002dc628 to 002dc62b has its CatchHandler @ 002dc6c0 */
  QMetaObject::normalizedType((QMetaObject *)(pcVar4 + *(long *)param_2),pcVar4);
  local_10 = 0x4003;
  iStack_c = -1;
  local_8 = 0;
  if (-1 < param_3) {
    local_10 = 0x404003;
    iStack_c = param_3;
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x50);
  if (puVar1 == *(undefined8 **)(lVar2 + 0x58)) {
                    /* try { // try from 002dc6dc to 002dc6df has its CatchHandler @ 002dc6e4 */
    FUN_002df450(lVar2 + 0x48,puVar1,&local_20);
  }
  else {
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = local_20;
      puVar1[1] = local_18;
      local_20 = &QArrayData::shared_null;
      local_18 = &QArrayData::shared_null;
      *(undefined4 *)(puVar1 + 2) = local_10;
      *(int *)((long)puVar1 + 0x14) = iStack_c;
      *(undefined4 *)(puVar1 + 3) = 0;
    }
    *(undefined8 **)(lVar2 + 0x50) = puVar1 + 4;
  }
  FUN_002deb10(&local_20);
  auVar6._8_8_ = lVar5 - lVar3 >> 5 & 0xffffffff;
  auVar6._0_8_ = this;
  return auVar6;
}

