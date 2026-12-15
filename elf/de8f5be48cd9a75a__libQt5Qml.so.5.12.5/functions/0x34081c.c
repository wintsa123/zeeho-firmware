// 功能：析构 QQmlListModel 对象。
// rea decompile_all
// name: QQmlListModel::~QQmlListModel
// address: 0x34081c
// body: available
// range: 0x34081c-0x340927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x340924 to 0x1ae000 <EXTERNAL>::QAbstractListModel::~QAbstractListModel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlListModel::~QQmlListModel() */

void __thiscall QQmlListModel::~QQmlListModel(QQmlListModel *this)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  long *plVar6;
  
  *(undefined ***)this = &PTR_metaObject_003fb3e0;
  lVar3 = *(long *)(this + 0x40);
  lVar4 = *(long *)(lVar3 + 0x10);
  iVar1 = *(int *)(lVar3 + 4);
  for (plVar6 = (long *)(lVar3 + lVar4); plVar6 != (long *)(lVar3 + lVar4 + (long)iVar1 * 8);
      plVar6 = plVar6 + 1) {
    if ((long *)*plVar6 != (long *)0x0) {
      (**(code **)(*(long *)*plVar6 + 0x20))();
    }
  }
  if (this[0x29] != (QQmlListModel)0x0) {
    FUN_003406f8(*(undefined8 *)(this + 0x38));
    pvVar5 = *(void **)(this + 0x38);
    if (pvVar5 != (void *)0x0) {
      FUN_00346688(pvVar5);
      operator_delete(pvVar5);
    }
    if ((this[0x28] != (QQmlListModel)0x0) && (*(long *)(this + 0x10) != 0)) {
      FUN_00348858();
      FUN_00348838(*(undefined8 *)(this + 0x10));
    }
  }
  pvVar5 = *(void **)(this + 0x30);
  *(undefined8 *)(this + 0x38) = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_003404c0(pvVar5);
    operator_delete(pvVar5);
  }
  *(undefined8 *)(this + 0x30) = 0;
  FUN_00275284(this + 0x48);
  cVar2 = FUN_001b88e8(*(undefined8 *)(this + 0x40));
  if (cVar2 == '\0') {
    QArrayData::deallocate(*(QArrayData **)(this + 0x40),8,8);
  }
  if (*(long *)(this + 0x20) != 0) {
    FUN_0022dce4();
  }
  QAbstractListModel::~QAbstractListModel((QAbstractListModel *)this);
  return;
}

