// 功能：QQuickKeyNavigationAttached：设置 FocusNavigation。
// rea decompile_all
// name: QQuickKeyNavigationAttached::setFocusNavigation
// address: 0x2ba6c0
// body: available
// range: 0x2ba6c0-0x2ba8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickKeyNavigationAttached::setFocusNavigation(QQuickItem*, char const*, Qt::FocusReason) */

void __thiscall
QQuickKeyNavigationAttached::setFocusNavigation
          (undefined8 param_1_00,QQuickItem *param_1,undefined8 param_3,undefined4 param_4)

{
  QArrayData *pQVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  ulong uVar7;
  QQuickItem *pQVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  bool bVar11;
  QArrayData *pQVar12;
  long lVar13;
  long lVar14;
  QQuickItem *local_28;
  QArrayData *local_20;
  undefined8 local_18;
  undefined8 local_10 [2];
  
  local_20 = (QArrayData *)&QArrayData::shared_null;
  local_28 = param_1;
LAB_002ba700:
  do {
    cVar2 = QQuickItem::isVisible(local_28);
    if ((cVar2 == '\0') || (cVar2 = QQuickItem::isEnabled(local_28), cVar2 == '\0')) {
      pcVar6 = (char *)FUN_002be3ec(local_28,0);
      if (pcVar6 == (char *)0x0) goto LAB_002ba72c;
      QObject::property(pcVar6);
      iVar3 = QVariant::userType();
      uVar7 = QMetaType::typeFlags(iVar3);
      if ((uVar7 & 8) == 0) {
        uVar4 = FUN_002bec30();
        uVar5 = QVariant::userType();
        if (uVar4 == uVar5) {
          puVar9 = (undefined8 *)QVariant::constData();
          uVar10 = *puVar9;
        }
        else {
          cVar2 = QVariant::convert((int)(QVariant *)local_10,(void *)(ulong)uVar4);
          uVar10 = local_18;
          if (cVar2 == '\0') {
            uVar10 = 0;
          }
        }
      }
      else {
        uVar10 = local_10[0];
      }
      pQVar8 = (QQuickItem *)FUN_002be45c(uVar10);
      QVariant::~QVariant((QVariant *)local_10);
      if (pQVar8 == (QQuickItem *)0x0) goto LAB_002ba72c;
      FUN_002bef60(&local_20,&local_28);
      bVar11 = true;
      local_28 = pQVar8;
    }
    else {
      QQuickItem::forceActiveFocus(local_28,param_4);
LAB_002ba72c:
      bVar11 = false;
    }
    if ((local_28 == param_1) || (!bVar11)) goto LAB_002ba788;
    lVar14 = *(long *)(local_20 + 0x10);
    pQVar12 = local_20 + lVar14;
    lVar13 = lVar14 + (long)*(int *)(local_20 + 4) * 8;
    pQVar1 = local_20 + lVar13;
    for (lVar13 = lVar13 - lVar14 >> 5; 0 < lVar13; lVar13 = lVar13 + -1) {
      if (local_28 == *(QQuickItem **)pQVar12) goto LAB_002ba780;
      if (local_28 == *(QQuickItem **)(pQVar12 + 8)) {
        pQVar12 = pQVar12 + 8;
        goto LAB_002ba780;
      }
      if (local_28 == *(QQuickItem **)(pQVar12 + 0x10)) {
        pQVar12 = pQVar12 + 0x10;
        goto LAB_002ba780;
      }
      if (local_28 == *(QQuickItem **)(pQVar12 + 0x18)) {
        pQVar12 = pQVar12 + 0x18;
        goto LAB_002ba780;
      }
      pQVar12 = pQVar12 + 0x20;
    }
    lVar13 = (long)pQVar1 - (long)pQVar12 >> 3;
    if (lVar13 == 2) {
LAB_002ba8d8:
      if (local_28 != *(QQuickItem **)pQVar12) {
        pQVar12 = pQVar12 + 8;
LAB_002ba8b8:
        if (local_28 != *(QQuickItem **)pQVar12) goto LAB_002ba700;
      }
    }
    else if (lVar13 == 3) {
      if (local_28 != *(QQuickItem **)pQVar12) {
        pQVar12 = pQVar12 + 8;
        goto LAB_002ba8d8;
      }
    }
    else {
      if (lVar13 == 1) goto LAB_002ba8b8;
      pQVar12 = pQVar1;
    }
LAB_002ba780:
    if (pQVar1 != pQVar12) {
LAB_002ba788:
      cVar2 = FUN_00217750();
      if (cVar2 == '\0') {
        QArrayData::deallocate(local_20,8,8);
      }
      return;
    }
  } while( true );
}

