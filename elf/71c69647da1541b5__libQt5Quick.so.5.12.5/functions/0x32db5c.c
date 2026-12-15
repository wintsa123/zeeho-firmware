// 功能：QQuickViewPrivate：设置 RootObject。
// rea decompile_all
// name: QQuickViewPrivate::setRootObject
// address: 0x32db5c
// body: available
// range: 0x32db5c-0x32ddab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickViewPrivate::setRootObject(QObject*) */

void __thiscall QQuickViewPrivate::setRootObject(QQuickViewPrivate *this,QObject *param_1)

{
  QQuickViewPrivate *pQVar1;
  byte bVar2;
  int iVar3;
  QObject *pQVar4;
  QQuickItem *this_00;
  QQuickItem *pQVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  QQuickWindow *this_01;
  long lVar8;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  pQVar1 = this + 0x2c0;
  this_01 = *(QQuickWindow **)(this + 8);
  pQVar4 = (QObject *)FUN_002375c8(pQVar1);
  if (param_1 != pQVar4) {
    this_00 = (QQuickItem *)QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
    if (this_00 == (QQuickItem *)0x0) {
      if ((param_1 == (QObject *)0x0) || ((*(byte *)(*(long *)(param_1 + 8) + 0x20) >> 6 & 1) == 0))
      {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        pcStack_8 = "default";
        QMessageLogger::warning();
        puVar7 = (undefined8 *)
                 FUN_00229d88(aQStack_28,
                              "QQuickView only supports loading of root objects that derive from QQuickItem."
                             );
        endl((QTextStream *)*puVar7);
        endl((QTextStream *)*puVar7);
        puVar7 = (undefined8 *)
                 FUN_00229d88(puVar7,
                              "Ensure your QML code is written for QtQuick 2, and uses a root that is or"
                             );
        endl((QTextStream *)*puVar7);
        puVar7 = (undefined8 *)
                 FUN_00229d88(puVar7,"inherits from QtQuick\'s Item (not a Timer, QtObject, etc).");
        endl((QTextStream *)*puVar7);
        QDebug::~QDebug(aQStack_28);
        if (param_1 != (QObject *)0x0) {
          (**(code **)(*(long *)param_1 + 0x20))(param_1);
        }
        FUN_002534e4(pQVar1,0);
      }
      else {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        pcStack_8 = "default";
        QMessageLogger::warning();
        puVar7 = (undefined8 *)
                 FUN_00229d88(aQStack_28,"QQuickView does not support using windows as a root item."
                             );
        endl((QTextStream *)*puVar7);
        endl((QTextStream *)*puVar7);
        puVar7 = (undefined8 *)
                 FUN_00229d88(puVar7,
                              "If you wish to create your root window from QML, consider using QQmlApplicationEngine instead."
                             );
        endl((QTextStream *)*puVar7);
        QDebug::~QDebug(aQStack_28);
      }
    }
    else {
      FUN_002534e4(pQVar1,this_00);
      pQVar5 = (QQuickItem *)QQuickWindow::contentItem(this_01);
      QQuickItem::setParentItem(this_00,pQVar5);
      QQuickWindow::contentItem(this_01);
      lVar8 = *(long *)(this_00 + 8);
      bVar2 = *(byte *)(lVar8 + 0x20);
      *(byte *)(lVar8 + 0x20) = bVar2 & 0xef;
      QObject::setParent((QObject *)this_00);
      *(byte *)(lVar8 + 0x20) =
           *(byte *)(lVar8 + 0x20) & 0xe0 | *(byte *)(lVar8 + 0x20) & 0xf | (bVar2 >> 4 & 1) << 4;
    }
    lVar8 = FUN_002375c8(pQVar1);
    if (lVar8 != 0) {
      uVar6 = rootObjectSize(this);
      *(undefined8 *)(this + 0x2f8) = uVar6;
      if ((((*(int *)(this + 0x2f4) == 0) || (iVar3 = FUN_0032e7bc(this_01), iVar3 < 2)) ||
          (iVar3 = FUN_0032e7d8(this_01), iVar3 < 2)) &&
         ((uVar6 = (**(code **)(*(long *)this_01 + 0x70))(this_01),
          *(int *)(this + 0x2f8) != (int)uVar6 ||
          (*(int *)(this + 0x2fc) != (int)((ulong)uVar6 >> 0x20))))) {
        QWindow::resize((QSize *)this_01);
      }
      initResize(this);
    }
  }
  return;
}

