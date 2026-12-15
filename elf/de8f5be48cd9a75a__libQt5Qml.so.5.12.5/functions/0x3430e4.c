// 功能：功能未能确认；可见对 count、QAbstractItemModel::beginMoveRows 的调用。
// rea decompile_all
// name: QQmlListModel::move
// address: 0x3430e4
// body: available
// range: 0x3430e4-0x3432f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlListModel::move(int, int, int) */

void __thiscall QQmlListModel::move(QQmlListModel *this,int param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  QObject *extraout_x1;
  QObject *extraout_x1_00;
  QObject *pQVar6;
  long lVar7;
  long lVar8;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong local_18;
  void *local_10;
  undefined8 uStack_8;
  
  if (param_3 == 0 || param_1 == param_2) {
    return;
  }
  iVar2 = count(this);
  pQVar6 = extraout_x1;
  if (param_3 + param_1 <= iVar2) {
    iVar2 = param_3 + param_2;
    iVar3 = count(this);
    pQVar6 = extraout_x1_00;
    if (((iVar2 <= iVar3) && ((param_1 >= 0 && param_2 < 0) == param_1 < 0)) && (-1 < param_3)) {
      if (this[0x28] != (QQmlListModel)0x0) {
        local_30 = 0xffffffffffffffff;
        uStack_28 = 0;
        local_20 = 0;
        local_18 = 0xffffffffffffffff;
        local_10 = (void *)0x0;
        uStack_8 = 0;
        QAbstractItemModel::beginMoveRows
                  (this,(int)&local_30,param_1,(QModelIndex *)(ulong)((param_3 + param_1) - 1),
                   (int)&local_18);
      }
      if (this[0x2a] == (QQmlListModel)0x0) {
        FUN_0033fa78(*(undefined8 *)(this + 0x38),param_1,param_2,param_3);
      }
      else {
        if (param_2 < param_1) {
          param_3 = param_1 - param_2;
          param_1 = param_2;
          param_2 = iVar2;
        }
        local_18 = 0;
        local_10 = (void *)0x0;
        for (iVar2 = 0; iVar2 < param_2 - param_1; iVar2 = iVar2 + 1) {
          uVar4 = FUN_00348584(this + 0x40,param_3 + param_1 + iVar2);
          FUN_0034804c(&local_18,local_18 & 0xffffffff,uVar4);
        }
        for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
          uVar4 = FUN_00348584(this + 0x40,param_1 + iVar2);
          FUN_0034804c(&local_18,local_18 & 0xffffffff,uVar4);
        }
        lVar7 = 0;
        while( true ) {
          pvVar1 = local_10;
          if ((int)local_18 <= (int)lVar7) break;
          lVar8 = lVar7 * 8;
          puVar5 = (undefined8 *)FUN_00348584(this + 0x40,param_1 + (int)lVar7);
          lVar7 = lVar7 + 1;
          *puVar5 = *(undefined8 *)((long)pvVar1 + lVar8);
        }
        if (local_10 != (void *)0x0) {
          free(local_10);
        }
      }
      if (this[0x28] == (QQmlListModel)0x0) {
        return;
      }
      QAbstractItemModel::endMoveRows();
      return;
    }
  }
  QtQml::qmlWarning((QtQml *)this,pQVar6);
  FUN_003465a0(&local_30,"move: out of range",0,0xffffffff);
  FUN_002d188c((QQmlInfo *)&local_18,&local_30);
  FUN_001be5ec(&local_30);
  QQmlInfo::~QQmlInfo((QQmlInfo *)&local_18);
  return;
}

