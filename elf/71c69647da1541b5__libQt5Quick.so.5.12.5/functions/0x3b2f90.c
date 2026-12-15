// 功能：功能未能确认；可见对 QQmlProperty::QQmlProperty、QQmlProperty::isValid 的调用。
// rea decompile_all
// name: QQuickDesignerSupport::anchorLineTarget
// address: 0x3b2f90
// body: available
// range: 0x3b2f90-0x3b315f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDesignerSupport::anchorLineTarget(QQuickItem*, QString const&, QQmlContext*) */

void __thiscall
QQuickDesignerSupport::anchorLineTarget
          (QQuickDesignerSupport *this,QQuickItem *param_1,QString *param_2,QQmlContext *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  QQuickAnchors *pQVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *in_x8;
  undefined8 *local_30;
  QQmlProperty aQStack_28 [8];
  undefined8 *local_20 [2];
  undefined8 local_10;
  int local_8;
  undefined4 uStack_4;
  
  local_30 = &QArrayData::shared_null;
  FUN_0024686c(&local_10,"anchors.fill");
  cVar1 = QString::operator==((QString *)param_1,local_10,CONCAT44(uStack_4,local_8));
  if (cVar1 == '\0') {
    FUN_0024686c(&local_10,"anchors.centerIn");
    cVar1 = QString::operator==((QString *)param_1,local_10,CONCAT44(uStack_4,local_8));
    if (cVar1 == '\0') {
      QQmlProperty::QQmlProperty
                (aQStack_28,(QObject *)this,(QString *)param_1,(QQmlContext *)param_2);
      cVar1 = QQmlProperty::isValid();
      if (cVar1 == '\0') {
        *in_x8 = &QArrayData::shared_null;
        in_x8[1] = 0;
        QQmlProperty::~QQmlProperty(aQStack_28);
        goto LAB_003b3078;
      }
      QQmlProperty::read();
      uVar2 = FUN_003b40e0();
      uVar3 = QVariant::userType();
      if (uVar2 == uVar3) {
        puVar6 = (undefined8 *)QVariant::constData();
        local_10 = *puVar6;
        local_8 = *(int *)(puVar6 + 1);
      }
      else {
        local_10 = 0;
        local_8 = 0;
        cVar1 = QVariant::convert((int)(QVariant *)local_20,(void *)(ulong)uVar2);
        if (cVar1 == '\0') {
          local_8 = 0;
          local_10 = 0;
        }
      }
      QVariant::~QVariant((QVariant *)local_20);
      uVar5 = local_10;
      if (local_8 == 0) {
        uVar5 = 0;
      }
      else {
        FUN_003b2bcc((QVariant *)local_20,&local_8);
        puVar6 = local_30;
        local_30 = local_20[0];
        local_20[0] = puVar6;
        FUN_0021a56c((QVariant *)local_20);
      }
      QQmlProperty::~QQmlProperty(aQStack_28);
    }
    else {
      pQVar4 = (QQuickAnchors *)FUN_003b2e10(this);
      uVar5 = QQuickAnchors::centerIn(pQVar4);
    }
  }
  else {
    pQVar4 = (QQuickAnchors *)FUN_003b2e10(this);
    uVar5 = QQuickAnchors::fill(pQVar4);
  }
  *in_x8 = local_30;
  FUN_0021a4f0();
  in_x8[1] = uVar5;
LAB_003b3078:
  FUN_0021a56c(&local_30);
  return;
}

