// 功能：功能未能确认；可见对 QQmlAbstractDelegateComponent::value、QVariant 的调用。
// rea decompile_all
// name: QQmlDelegateChooser::delegate
// address: 0x356948
// body: available
// range: 0x356948-0x356bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateChooser::delegate(QQmlAdaptorModel*, int, int) const */

undefined8 __thiscall
QQmlDelegateChooser::delegate
          (QQmlDelegateChooser *this,QQmlAdaptorModel *param_1,int param_2,int param_3)

{
  byte bVar1;
  QMapNodeBase *pQVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  undefined8 uVar6;
  QVariant *pQVar7;
  QString *pQVar8;
  long lVar9;
  QQmlDelegateChoice *this_00;
  long lVar10;
  long lVar11;
  QMapNodeBase *local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  uint local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  pQVar8 = (QString *)(ulong)(uint)param_3;
  local_28 = 0x80000000;
  local_30 = 0;
  if (*(undefined8 **)(this + 0x10) != &QArrayData::shared_null) {
    QQmlAbstractDelegateComponent::value((QQmlAdaptorModel *)this,(int)param_1,param_2,pQVar8);
    uVar3 = local_28;
    local_10 = local_30;
    bVar4 = local_28._3_1_;
    bVar1 = local_28._3_1_ >> 6;
    local_30 = local_20;
    local_28 = local_18;
    local_20 = local_10;
    local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | (bVar1 & 1) << 6 | bVar4 & 0x80,
                       (undefined3)local_8);
    local_18 = local_8;
    ::QVariant::~QVariant((QVariant *)&local_20);
  }
  if ((local_28 & 0x3fffffff) != 0) goto LAB_00356b34;
  local_38 = (QMapNodeBase *)&DAT_003a3f38;
  QQmlAbstractDelegateComponent::value((QQmlAdaptorModel *)this,(int)param_1,param_2,pQVar8);
  uVar3 = local_28;
  local_10 = local_30;
  bVar4 = local_28._3_1_;
  bVar1 = local_28._3_1_ >> 6;
  local_30 = local_20;
  local_28 = local_18;
  local_20 = local_10;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | (bVar1 & 1) << 6 | bVar4 & 0x80,
                     (undefined3)local_8);
  local_18 = local_8;
  ::QVariant::~QVariant((QVariant *)&local_20);
  FUN_001be5ec(&local_38);
  if ((local_28 & 0x3fffffff) == 0) goto LAB_00356b34;
  ::QVariant::toMap();
  local_20 = 0;
  local_18 = 0x80000000;
  lVar11 = 0;
  lVar9 = *(long *)(local_38 + 0x10);
  if (*(long *)(local_38 + 0x10) == 0) {
LAB_00356ad0:
    pQVar7 = (QVariant *)&local_20;
  }
  else {
    do {
      cVar5 = operator<((QString *)(lVar9 + 0x18),(QString *)(this + 0x10));
      if (cVar5 == '\0') {
        lVar10 = *(long *)(lVar9 + 8);
        lVar11 = lVar9;
      }
      else {
        lVar10 = *(long *)(lVar9 + 0x10);
      }
      lVar9 = lVar10;
    } while (lVar10 != 0);
    if ((lVar11 == 0) ||
       (cVar5 = operator<((QString *)(this + 0x10),(QString *)(lVar11 + 0x18)), cVar5 != '\0'))
    goto LAB_00356ad0;
    pQVar7 = (QVariant *)(lVar11 + 0x20);
  }
  ::QVariant::QVariant((QVariant *)&local_10,pQVar7);
  ::QVariant::operator=((QVariant *)&local_30,(QVariant *)&local_10);
  ::QVariant::~QVariant((QVariant *)&local_10);
  ::QVariant::~QVariant((QVariant *)&local_20);
  cVar5 = FUN_001b88e8(local_38);
  pQVar2 = local_38;
  if (cVar5 == '\0') {
    if (*(long *)(local_38 + 0x10) != 0) {
      FUN_002a7390();
      QMapDataBase::freeTree(pQVar2,(int)*(undefined8 *)(pQVar2 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar2);
  }
LAB_00356b34:
  lVar9 = 0;
  do {
    lVar11 = *(long *)(this + 0x18);
    if (*(int *)(lVar11 + 0xc) - *(int *)(lVar11 + 8) <= (int)lVar9) {
      uVar6 = 0;
      goto LAB_00356b8c;
    }
    lVar10 = lVar9 + *(int *)(lVar11 + 8);
    lVar9 = lVar9 + 1;
    this_00 = *(QQmlDelegateChoice **)(lVar11 + lVar10 * 8 + 0x10);
    cVar5 = (**(code **)(*(long *)this_00 + 0x60))(this_00,param_2,pQVar8,(QVariant *)&local_30);
  } while (cVar5 == '\0');
  uVar6 = QQmlDelegateChoice::delegate(this_00);
LAB_00356b8c:
  ::QVariant::~QVariant((QVariant *)&local_30);
  return uVar6;
}

