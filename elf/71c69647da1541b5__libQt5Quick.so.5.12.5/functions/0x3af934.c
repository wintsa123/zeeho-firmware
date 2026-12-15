// 功能：功能未能确认；可见对 QQuickEventPoint::exclusiveGrabber、QtSharedPointer::ExternalRefCountData::getAndRef 的调用。
// rea decompile_all
// name: QQuickPointerHandler::wantsEventPoint
// address: 0x3af934
// body: available
// range: 0x3af934-0x3afb3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerHandler::wantsEventPoint(QQuickEventPoint*) */

undefined1 __thiscall
QQuickPointerHandler::wantsEventPoint(QQuickPointerHandler *this,QQuickEventPoint *param_1)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  QQuickPointerHandler *pQVar4;
  QArrayData *pQVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  QArrayData *pQVar9;
  QTextStream *local_50;
  long local_48;
  QDebug aQStack_40 [8];
  undefined1 auStack_38 [8];
  QArrayData *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  QQuickPointerHandler *pQStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar4 = (QQuickPointerHandler *)QQuickEventPoint::exclusiveGrabber(param_1);
  if (this == pQVar4) {
    uVar2 = 1;
  }
  else {
    FUN_002aa054(&local_30,param_1 + 0x70);
    local_20 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)this);
    pQVar9 = local_30 + *(long *)(local_30 + 0x10) + (long)*(int *)(local_30 + 4) * 0x10;
    pQStack_18 = this;
    pQVar5 = (QArrayData *)FUN_002ab308(local_30 + *(long *)(local_30 + 0x10),pQVar9,&local_20,0);
    if (pQVar9 == pQVar5) {
      uVar2 = parentContains(this,param_1);
    }
    else {
      uVar2 = 1;
    }
    FUN_0023708c(&local_20);
    cVar3 = FUN_00217750(local_30);
    if (cVar3 == '\0') {
      lVar8 = *(long *)(local_30 + 0x10);
      iVar1 = *(int *)(local_30 + 4);
      for (pQVar9 = local_30 + lVar8; pQVar9 != local_30 + lVar8 + (long)iVar1 * 0x10;
          pQVar9 = pQVar9 + 0x10) {
        FUN_0023708c(pQVar9);
      }
      QArrayData::deallocate(local_30,0x10,8);
    }
  }
  lVar8 = FUN_003ae618();
  cVar3 = FUN_0026c2a4(lVar8 + 0x10);
  if (cVar3 != '\0') {
    lVar8 = FUN_003ae618();
    uStack_8 = *(undefined8 *)(lVar8 + 8);
    local_20 = 2;
    pQStack_18 = (QQuickPointerHandler *)0x0;
    local_10 = 0;
    QMessageLogger::debug();
    hex(local_50);
    QTextStream::operator<<(local_50,*(int *)(param_1 + 0x58));
    uVar6 = FUN_00229d54((QDebug *)&local_50);
    plVar7 = (long *)FUN_00229d88(uVar6,"@");
    local_48 = *plVar7;
    local_30 = *(QArrayData **)(param_1 + 0x20);
    uStack_28 = *(undefined8 *)(param_1 + 0x28);
    *(int *)(local_48 + 0x18) = *(int *)(local_48 + 0x18) + 1;
    ::operator<<(aQStack_40,(QDebug *)&local_48,&local_30);
    (*(code *)**(undefined8 **)this)(this);
    uVar6 = QMetaObject::className();
    uVar6 = FUN_00229d88(aQStack_40,uVar6);
    QObject::objectName();
    uVar6 = FUN_00229df8(uVar6,auStack_38);
    FUN_002a9d00(uVar6,uVar2);
    FUN_0021a56c(auStack_38);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug((QDebug *)&local_48);
    QDebug::~QDebug((QDebug *)&local_50);
  }
  return uVar2;
}

