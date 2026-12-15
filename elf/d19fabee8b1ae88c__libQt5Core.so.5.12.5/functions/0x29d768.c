// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: QAbstractItemModelPrivate::columnsRemoved
// address: 0x29d768
// body: available
// range: 0x29d768-0x29d99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModelPrivate::columnsRemoved(QModelIndex const&, int, int) */

void __thiscall
QAbstractItemModelPrivate::columnsRemoved
          (QAbstractItemModelPrivate *this,QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;
  Persistent *this_00;
  char cVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  QModelIndex *pQVar6;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_58;
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  long local_20 [3];
  char *local_8;
  
  FUN_002a1ae4(&local_58,this + 0x80);
  iVar1 = (param_3 - param_2) + 1;
  for (puVar5 = (undefined8 *)(local_58 + *(long *)(local_58 + 0x10));
      puVar3 = (undefined8 *)FUN_002a05d4(&local_58), puVar5 != puVar3; puVar5 = puVar5 + 1) {
    pQVar6 = (QModelIndex *)*puVar5;
    this_00 = (Persistent *)(this + 0x78);
    local_38 = *(ulong *)pQVar6;
    uStack_30 = *(undefined8 *)(pQVar6 + 8);
    local_28 = *(undefined8 *)(pQVar6 + 0x10);
    uVar4 = FUN_002a09dc(this_00,&local_38);
                    /* try { // try from 0029d810 to 0029d88f has its CatchHandler @ 0029d9d8 */
    FUN_002a07e0(this_00,uVar4);
    (**(code **)(**(long **)(this + 8) + 0x60))
              (&local_80,*(long **)(this + 8),local_38 & 0xffffffff,local_38._4_4_ - iVar1,param_1);
    *(undefined8 *)pQVar6 = local_80;
    *(undefined8 *)(pQVar6 + 8) = uStack_78;
    *(undefined8 *)(pQVar6 + 0x10) = local_70;
    cVar2 = FUN_002a03c0(pQVar6);
    if (cVar2 == '\0') {
      local_20[0] = 2;
      local_20[1] = 0;
      local_8 = "default";
      local_20[2] = 0;
      QMessageLogger::warning();
                    /* try { // try from 0029d89c to 0029d8c7 has its CatchHandler @ 0029d9c0 */
      uVar4 = FUN_0019f0fc(aQStack_50,"QAbstractItemModel::endRemoveColumns:  Invalid index (");
      uVar4 = FUN_0019f0d4(uVar4,local_38 & 0xffffffff);
      uVar4 = FUN_0019f0ac(uVar4,0x2c);
      uVar4 = FUN_0019f0d4(uVar4,local_38._4_4_ - iVar1);
      uVar4 = FUN_0019f0fc(uVar4,") in model");
      FUN_002a04cc(aQStack_48,uVar4);
                    /* try { // try from 0029d8e8 to 0029d8eb has its CatchHandler @ 0029d99c */
      ::operator<<(aQStack_40,aQStack_48,*(undefined8 *)(this + 8));
      QDebug::~QDebug(aQStack_40);
      QDebug::~QDebug(aQStack_48);
      QDebug::~QDebug(aQStack_50);
    }
    else {
      Persistent::insertMultiAtEnd(this_00,pQVar6,(QPersistentModelIndexData *)pQVar6);
    }
  }
                    /* try { // try from 0029d918 to 0029d91b has its CatchHandler @ 0029d9d8 */
  FUN_002a1ae4(local_20,this + 0x88);
  for (puVar5 = (undefined8 *)(local_20[0] + *(long *)(local_20[0] + 0x10));
      puVar3 = (undefined8 *)FUN_002a05d4(local_20), puVar5 != puVar3; puVar5 = puVar5 + 1) {
    puVar3 = (undefined8 *)*puVar5;
    uVar4 = FUN_002a09dc(this + 0x78,puVar3);
                    /* try { // try from 0029d958 to 0029d95b has its CatchHandler @ 0029d9c8 */
    FUN_002a07e0(this + 0x78,uVar4);
    *puVar3 = 0xffffffffffffffff;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[4] = 0;
  }
  FUN_002a1124(local_20);
  FUN_002a1124(&local_58);
  return;
}

