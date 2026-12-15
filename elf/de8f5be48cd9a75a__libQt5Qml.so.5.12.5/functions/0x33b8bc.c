// 功能：功能未能确认；可见对 QVariant::QVariant、QObject::setProperty 的调用。
// rea decompile_all
// name: QQmlTableInstanceModel::incubatorStatusChanged
// address: 0x33b8bc
// body: available
// range: 0x33b8bc-0x33bb13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTableInstanceModel::incubatorStatusChanged(QQmlTableInstanceModelIncubationTask*,
   QQmlIncubator::Status) */

void __thiscall
QQmlTableInstanceModel::incubatorStatusChanged
          (QQmlTableInstanceModel *this,QQmlIncubator *param_1,int param_3)

{
  undefined *puVar1;
  QQmlDelegateModelItem *pQVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  QObject *pQVar6;
  long lVar7;
  long *plVar8;
  QQmlError *this_00;
  QQmlDelegateModelItem *local_50;
  QDebug aQStack_48 [8];
  Data *local_40;
  long local_38;
  QDebug aQStack_30 [8];
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  local_50 = *(QQmlDelegateModelItem **)(param_1 + 0x50);
  *(undefined8 *)(local_50 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  if (param_3 == 1) {
    pcVar5 = (char *)FUN_001c2f98(local_50 + 0x28);
    puVar1 = PTR_s__tableinstancemodel_modelItem_004036d0;
    iVar4 = FUN_0033cc6c();
    ::QVariant::QVariant((QVariant *)&local_20,iVar4,&local_50,1);
    QObject::setProperty(pcVar5,(QVariant *)puVar1);
    ::QVariant::~QVariant((QVariant *)&local_20);
    iVar4 = *(int *)(local_50 + 0x68);
    *(int *)(local_50 + 0x60) = *(int *)(local_50 + 0x60) + 1;
    pQVar6 = (QObject *)FUN_001c2f98();
    QQmlInstanceModel::createdItem((QQmlInstanceModel *)this,iVar4,pQVar6);
    *(int *)(local_50 + 0x60) = *(int *)(local_50 + 0x60) + -1;
  }
  else if (param_3 == 3) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning();
    plVar8 = (long *)FUN_001b8980(aQStack_48,"Error incubating delegate:");
    local_38 = *plVar8;
    *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 1;
    QQmlIncubator::errors();
    local_28 = local_38;
    *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 1;
    FUN_0033ca34(aQStack_30,(QDebug *)&local_28,&DAT_0038f243,&local_40);
    QDebug::~QDebug((QDebug *)&local_28);
    QDebug::~QDebug(aQStack_30);
    cVar3 = FUN_001b88e8(local_40);
    if (cVar3 == '\0') {
      iVar4 = *(int *)(local_40 + 8);
      this_00 = (QQmlError *)(local_40 + (long)*(int *)(local_40 + 0xc) * 8 + 0x10);
      while ((QQmlError *)(local_40 + (long)iVar4 * 8 + 0x10) != this_00) {
        this_00 = this_00 + -8;
        QQmlError::~QQmlError(this_00);
      }
      QListData::dispose(local_40);
    }
    QDebug::~QDebug((QDebug *)&local_38);
    QDebug::~QDebug(aQStack_48);
  }
  pQVar2 = local_50;
  cVar3 = FUN_0033c4b8(local_50);
  if (((cVar3 == '\0') && (*(int *)(pQVar2 + 0x5c) == 0)) &&
     ((*(uint *)(pQVar2 + 100) >> 2 & 1) == 0)) {
    FUN_0033c744(this + 0x90,pQVar2 + 0x68);
    lVar7 = FUN_001c2f98(local_50 + 0x28);
    if (lVar7 != 0) {
      *(int *)(local_50 + 0x60) = *(int *)(local_50 + 0x60) + 1;
      pQVar6 = (QObject *)FUN_001c2f98();
      QQmlInstanceModel::destroyingItem((QQmlInstanceModel *)this,pQVar6);
      *(int *)(local_50 + 0x60) = *(int *)(local_50 + 0x60) + -1;
    }
    deleteModelItemLater(local_50);
  }
  deleteIncubationTaskLater(this,param_1);
  return;
}

