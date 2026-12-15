// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// rea decompile_all
// name: FUN_002b1c14
// address: 0x2b1c14
// body: available
// range: 0x2b1c14-0x2b1d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b1c14(long param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  QPersistentModelIndex *this;
  QPersistentModelIndex *this_00;
  QModelIndex *pQVar5;
  long lVar6;
  QAbstractItemModel *pQVar7;
  code *pcVar8;
  undefined4 *local_20;
  undefined8 local_18 [3];
  
  pQVar7 = *(QAbstractItemModel **)(param_1 + 8);
  lVar1 = param_1 + 0x130;
  FUN_002b7ca8(param_1 + 0x128,0);
  FUN_002b7350(lVar1);
  this = (QPersistentModelIndex *)FUN_00194410(param_2);
  lVar6 = *param_2;
  iVar2 = *(int *)(lVar6 + 0xc);
  do {
    if (this == (QPersistentModelIndex *)(lVar6 + 0x10 + (long)iVar2 * 8)) {
      if (((*(int *)(*param_2 + 0xc) == *(int *)(*param_2 + 8)) ||
          (*(int *)(*(long *)(param_1 + 0x130) + 0xc) != *(int *)(*(long *)(param_1 + 0x130) + 8)))
         && (QAbstractItemModel::layoutAboutToBeChanged(pQVar7,lVar1,0),
            *(int *)(*(long *)(param_1 + 0x78) + 0x14) != 0)) {
        FUN_002b0b40(&local_20,param_1);
        puVar3 = local_20;
        local_18[0] = *(undefined8 *)(param_1 + 0x128);
        local_20 = &QArrayData::shared_null;
        *(undefined4 **)(param_1 + 0x128) = puVar3;
        FUN_002b70dc();
        FUN_002b70dc(&local_20);
      }
      return;
    }
    cVar4 = QPersistentModelIndex::isValid(this);
    if (cVar4 == '\0') {
      QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)local_18);
                    /* try { // try from 002b1ca0 to 002b1ca3 has its CatchHandler @ 002b1da0 */
      FUN_002af97c(lVar1,(QPersistentModelIndex *)local_18);
      this_00 = (QPersistentModelIndex *)local_18;
LAB_002b1ca8:
      QPersistentModelIndex::~QPersistentModelIndex(this_00);
    }
    else {
      pcVar8 = *(code **)(*(long *)pQVar7 + 0x180);
      pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      (*pcVar8)((QPersistentModelIndex *)local_18,pQVar7,pQVar5);
      cVar4 = FUN_002a03c0((QPersistentModelIndex *)local_18);
      if (cVar4 != '\0') {
        QPersistentModelIndex::QPersistentModelIndex
                  ((QPersistentModelIndex *)&local_20,(QModelIndex *)local_18);
                    /* try { // try from 002b1cf8 to 002b1cfb has its CatchHandler @ 002b1db4 */
        FUN_002af97c(lVar1,(QPersistentModelIndex *)&local_20);
        this_00 = (QPersistentModelIndex *)&local_20;
        goto LAB_002b1ca8;
      }
    }
    this = this + 8;
  } while( true );
}

