// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: FUN_0011280c
// address: 0x11280c
// body: available
// range: 0x11280c-0x1129ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011280c(long param_1,int param_2,int param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  QModelIndex *pQVar6;
  long lVar7;
  QDate aQStack_70 [8];
  QArrayData *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  QModelIndex aQStack_48 [24];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18 [3];
  
  pQVar6 = *(QModelIndex **)(param_1 + 8);
  if ((*(int *)(param_1 + 0xa0) == param_2) && (*(int *)(param_1 + 0xa4) == param_3)) {
    iVar3 = QLocale::firstDayOfWeek();
    iVar4 = QLocale::firstDayOfWeek();
    if (iVar3 == iVar4) {
      return;
    }
  }
  QDate::QDate(aQStack_70,param_3,param_2,1);
  QDate::dayOfWeek();
  QLocale::firstDayOfWeek();
  lVar7 = 0;
  do {
    local_18[0] = QDate::addDays((longlong)aQStack_70);
    uVar5 = QDate::weekNumber((int *)local_18);
    lVar1 = lVar7 * 4;
    lVar7 = lVar7 + 1;
    *(undefined4 *)(param_1 + lVar1 + 0xb0) = uVar5;
  } while (lVar7 != 6);
  if (pQVar6 != (QModelIndex *)0x0) {
    local_60 = 0xffffffffffffffff;
    uStack_58 = 0;
    local_50 = 0;
    (**(code **)(*(long *)pQVar6 + 0x60))(aQStack_48,pQVar6,0,0,&local_60);
    local_30 = 0xffffffffffffffff;
    uStack_28 = 0;
    local_20 = 0;
    (**(code **)(*(long *)pQVar6 + 0x60))((QVector *)local_18,pQVar6,5,0,&local_30);
    local_68 = (QArrayData *)&QArrayData::shared_null;
    QAbstractItemModel::dataChanged(pQVar6,aQStack_48,(QVector *)local_18);
    cVar2 = FUN_0010dfa4(local_68);
    if (cVar2 == '\0') {
      QArrayData::deallocate(local_68,4,8);
    }
  }
  return;
}

