// 功能：功能未能确认；可见对 QAbstractItemModel::beginInsertRows、QAbstractItemModel::beginInsertColumns 的调用。
// rea decompile_all
// name: FUN_002b1308
// address: 0x2b1308
// body: available
// range: 0x2b1308-0x2b1537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b1308(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,char param_7)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  QAbstractItemModel *this;
  ulong uVar7;
  ulong local_48;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined4 *local_28;
  undefined1 auStack_20 [8];
  QModelIndex aQStack_18 [24];
  
  this = *(QAbstractItemModel **)(param_1 + 8);
  (**(code **)(*(long *)this + 0x180))(aQStack_18,this,param_5);
  cVar3 = FUN_002a03c0(aQStack_18);
  if ((cVar3 != '\0') || (cVar3 = FUN_002a03c0(param_5), cVar3 == '\0')) {
    local_38 = &QArrayData::shared_null;
                    /* try { // try from 002b13ac to 002b141b has its CatchHandler @ 002b1568 */
    FUN_002b0d38(&local_30,param_1,param_3,param_4,param_5,param_6);
    local_28 = local_38;
    local_38 = local_30;
    local_30 = &QArrayData::shared_null;
    FUN_002b7cd0(&local_28);
    FUN_002b7cd0(&local_30);
    uVar6 = (ulong)(local_38[1] - 1);
    local_48 = -(ulong)(local_38[1] - 1 >> 0x1f) & 0xfffffff000000000 | uVar6 << 4;
    for (; -1 < (int)uVar6; uVar6 = (ulong)((int)uVar6 - 1)) {
      local_28 = (undefined4 *)
                 CONCAT44(local_28._4_4_,
                          *(undefined4 *)((long)local_38 + local_48 + *(long *)(local_38 + 4)));
      FUN_001f3290(auStack_20,(long)local_38 + local_48 + *(long *)(local_38 + 4) + 8);
      iVar2 = (int)local_28;
                    /* try { // try from 002b1428 to 002b142b has its CatchHandler @ 002b1560 */
      FUN_001f3290(&local_30,auStack_20);
      if (param_7 != '\0') {
        iVar1 = iVar2 + local_30[1] + -1;
        if (param_6 == 2) {
          QAbstractItemModel::beginInsertRows(this,aQStack_18,iVar2,iVar1);
        }
        else {
          QAbstractItemModel::beginInsertColumns(this,aQStack_18,iVar2,iVar1);
        }
      }
      for (uVar7 = 0; (int)uVar7 < (int)local_30[1]; uVar7 = uVar7 + 1) {
        uVar4 = FUN_001f3238(&local_30,uVar7 & 0xffffffff);
                    /* try { // try from 002b1460 to 002b150f has its CatchHandler @ 002b1538 */
        lVar5 = FUN_002b8040(param_3);
        FUN_002b8268(param_3,lVar5 + ((long)iVar2 + uVar7) * 4,1,uVar4);
      }
      FUN_002b1178(param_1,param_3,param_2);
      if (param_7 != '\0') {
        if (param_6 == 2) {
          QAbstractItemModel::endInsertRows(this);
        }
        else {
          QAbstractItemModel::endInsertColumns(this);
        }
      }
      FUN_001f3978(&local_30);
      FUN_001f3978(auStack_20);
      local_48 = local_48 - 0x10;
    }
    FUN_002b7cd0(&local_38);
  }
  return;
}

