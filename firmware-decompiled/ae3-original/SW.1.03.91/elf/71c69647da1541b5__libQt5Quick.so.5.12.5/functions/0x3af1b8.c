// 功能：功能未能确认；可见对 QQuickEventPoint::exclusiveGrabber、QQuickEventPoint::grabberPointerHandler 的调用。
// rea decompile_all
// name: QQuickPointerHandler::approveGrabTransition
// address: 0x3af1b8
// body: available
// range: 0x3af1b8-0x3af59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerHandler::approveGrabTransition(QQuickEventPoint*, QObject*) */

bool __thiscall
QQuickPointerHandler::approveGrabTransition
          (QQuickPointerHandler *this,QQuickEventPoint *param_1,QObject *param_2)

{
  char *pcVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  QQuickItem *this_00;
  long lVar10;
  QDebug aQStack_60 [8];
  QArrayData *local_58;
  long local_50;
  QDebug aQStack_48 [8];
  long local_40;
  QDebug aQStack_38 [8];
  undefined1 local_30 [12];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar10 = *(long *)(this + 8);
  if (this == (QQuickPointerHandler *)param_2) {
    lVar5 = QQuickEventPoint::exclusiveGrabber(param_1);
    if (lVar5 != 0) {
      bVar2 = *(byte *)(lVar10 + 0x88) & 0xf;
      bVar3 = bVar2 == 0xf;
      puVar6 = (undefined8 *)QQuickEventPoint::grabberPointerHandler(param_1);
      if (puVar6 == (undefined8 *)0x0) {
        if (((*(byte *)(lVar10 + 0x88) >> 2 & 1) == 0) ||
           (this_00 = (QQuickItem *)QQuickEventPoint::grabberItem(param_1),
           this_00 == (QQuickItem *)0x0)) goto LAB_003af290;
        cVar4 = QQuickItem::keepMouseGrab(this_00);
        if (cVar4 != '\0') {
          plVar9 = (long *)QQuickEventPoint::pointerEvent(param_1);
          lVar10 = (**(code **)(*plVar9 + 0x90))();
          if (lVar10 != 0) goto LAB_003af290;
        }
        cVar4 = QQuickItem::keepTouchGrab(this_00);
        if (cVar4 != '\0') {
          plVar9 = (long *)QQuickEventPoint::pointerEvent(param_1);
          lVar10 = (**(code **)(*plVar9 + 0x98))();
          if (lVar10 != 0) goto LAB_003af290;
        }
      }
      else if (bVar2 != 0xf) {
        if ((*(byte *)(lVar10 + 0x88) >> 1 & 1) != 0) {
          (**(code **)*puVar6)();
          lVar5 = QMetaObject::className();
          (*(code *)**(undefined8 **)this)(this);
          lVar7 = QMetaObject::className();
          if (lVar5 != lVar7) goto LAB_003af4b0;
        }
        if ((*(byte *)(lVar10 + 0x88) & 1) != 0) {
          (**(code **)*puVar6)(puVar6);
          lVar10 = QMetaObject::className();
          (*(code *)**(undefined8 **)this)(this);
          lVar5 = QMetaObject::className();
          bVar3 = lVar10 == lVar5;
          goto LAB_003af290;
        }
        goto LAB_003af58c;
      }
    }
  }
  else {
    bVar2 = *(byte *)(lVar10 + 0x88);
    if (param_2 == (QObject *)0x0) {
      bVar3 = (bool)(bVar2 >> 7);
      goto LAB_003af290;
    }
    if ((bVar2 & 0xf0) != 0xf0) {
      if ((bVar2 >> 5 & 1) != 0) {
        (*(code *)**(undefined8 **)param_2)(param_2);
        lVar5 = QMetaObject::className();
        (*(code *)**(undefined8 **)this)(this);
        lVar7 = QMetaObject::className();
        if (lVar5 != lVar7) goto LAB_003af4b0;
      }
      if ((*(byte *)(lVar10 + 0x88) >> 4 & 1) != 0) {
        (*(code *)**(undefined8 **)param_2)(param_2);
        lVar5 = QMetaObject::className();
        (*(code *)**(undefined8 **)this)(this);
        lVar7 = QMetaObject::className();
        if (lVar5 == lVar7) goto LAB_003af4b0;
      }
      if ((*(byte *)(lVar10 + 0x88) >> 6 & 1) != 0) {
        lVar10 = (**(code **)(*(long *)param_2 + 8))(param_2,"QQuickItem");
        bVar3 = lVar10 != 0;
        goto LAB_003af290;
      }
LAB_003af58c:
      bVar3 = false;
      goto LAB_003af290;
    }
  }
LAB_003af4b0:
  bVar3 = true;
LAB_003af290:
  lVar10 = FUN_003ae694();
  cVar4 = FUN_0026c2a4(lVar10 + 0x10);
  if (cVar4 != '\0') {
    lVar10 = FUN_003ae694();
    uStack_8 = *(undefined8 *)(lVar10 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    puVar6 = (undefined8 *)FUN_00229d88(aQStack_60,"point");
    hex((QTextStream *)*puVar6);
    QTextStream::operator<<((QTextStream *)*puVar6,*(int *)(param_1 + 0x58));
    uVar8 = FUN_00229d54(puVar6);
    uVar8 = FUN_00229d88(uVar8,"permission");
    QMetaObject::indexOfEnumerator(staticMetaObject);
    local_30 = QMetaObject::enumerator(0x443410);
    grabPermissions(this);
    QMetaEnum::valueToKeys((int)local_30);
    QDebug::putByteArray(uVar8,local_58 + *(long *)(local_58 + 0x10),(long)*(int *)(local_58 + 4),0)
    ;
    puVar6 = (undefined8 *)FUN_00229d54(uVar8);
    QTextStream::operator<<((QTextStream *)*puVar6,':');
    plVar9 = (long *)FUN_00229d54(puVar6);
    local_50 = *plVar9;
    *(int *)(local_50 + 0x18) = *(int *)(local_50 + 0x18) + 1;
    ::operator<<(aQStack_48,(QDebug *)&local_50,this);
    pcVar1 = "denied to";
    if (bVar3 != false) {
      pcVar1 = "approved to";
    }
    plVar9 = (long *)FUN_00229d88(aQStack_48,pcVar1);
    local_40 = *plVar9;
    *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 1;
    ::operator<<(aQStack_38,(QDebug *)&local_40,param_2);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_40);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_50);
    cVar4 = FUN_00217750(local_58);
    if (cVar4 == '\0') {
      QArrayData::deallocate(local_58,1,8);
    }
    QDebug::~QDebug(aQStack_60);
  }
  return bVar3;
}

