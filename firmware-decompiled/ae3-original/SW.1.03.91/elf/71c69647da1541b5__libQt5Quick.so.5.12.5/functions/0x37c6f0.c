// 功能：QQuickGenericShaderEffect：更新 ShaderVars。
// rea decompile_all
// name: QQuickGenericShaderEffect::updateShaderVars
// address: 0x37c6f0
// body: available
// range: 0x37c6f0-0x37cb7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickGenericShaderEffect::updateShaderVars(QQuickGenericShaderEffect::Shader) */

void __thiscall
QQuickGenericShaderEffect::updateShaderVars(QQuickGenericShaderEffect *this,int param_2)

{
  QByteArray *pQVar1;
  Private *pPVar2;
  uint uVar3;
  ulong uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  long *plVar9;
  char *pcVar10;
  QSignalMapper *this_00;
  QQuickWindow *pQVar11;
  uint uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  QQuickItemPrivate *this_01;
  long lVar17;
  long lVar18;
  undefined1 auVar19 [16];
  undefined1 local_61;
  long local_60;
  undefined1 auStack_58 [8];
  undefined1 local_50 [16];
  undefined1 *local_20;
  undefined1 *local_18;
  undefined8 local_10;
  char *local_8;
  
  plVar9 = (long *)shaderEffectManager(this);
  if (plVar9 != (long *)0x0) {
    lVar15 = (long)param_2;
    cVar5 = (**(code **)(*plVar9 + 0x60))();
    uVar3 = *(uint *)(*(long *)(this + lVar15 * 0x38 + 0x98) + 4);
    FUN_0037e8a0(this + (long)param_2 * 0x38 + 0xa8,uVar3);
    if (*(int *)(*(long *)(this + lVar15 * 8 + 0x120) + 4) < (int)uVar3) {
      uVar12 = *(uint *)(*(long *)(this + lVar15 * 8 + 0x120) + 8) & 0x7fffffff;
      if ((int)uVar12 < (int)uVar3) {
        uVar13 = 8;
        uVar12 = uVar3;
      }
      else {
        uVar13 = 0;
      }
      FUN_0037e8c8(this + (lVar15 + 0x24) * 8,uVar3,uVar12,uVar13);
    }
    for (lVar14 = 0; (int)lVar14 < (int)uVar3; lVar14 = lVar14 + 1) {
      lVar17 = *(long *)(this + lVar15 * 0x38 + 0x98);
      lVar16 = *(long *)(lVar17 + 0x10);
      FUN_0037ebac(this + (long)param_2 * 0x38 + 0xa8);
      lVar16 = lVar16 + lVar14 * 0x20;
      lVar18 = lVar17 + lVar16;
      pQVar1 = (QByteArray *)(lVar18 + 8);
      pPVar2 = (Private *)
               (*(long *)(this + lVar15 * 0x38 + 0xa8) +
               *(long *)(*(long *)(this + lVar15 * 0x38 + 0xa8) + 0x10) + lVar14 * 0x18);
      cVar6 = QByteArray::startsWith((char *)pQVar1);
      if (cVar6 == '\0') {
        iVar7 = *(int *)(lVar17 + lVar16);
        if (iVar7 == 1) {
          uVar8 = 1;
          if (cVar5 != '\0') goto LAB_0037c828;
          iVar7 = 2;
        }
        else if (iVar7 != 2) {
          iVar7 = 0;
        }
        *(int *)(pPVar2 + 0x10) = iVar7;
        pcVar10 = (char *)(**(code **)**(undefined8 **)(this + 0x10))();
        iVar7 = QMetaObject::indexOfProperty(pcVar10);
        if (iVar7 < 0) {
          QObject::property(*(char **)(this + 0x10));
          uVar4 = (ulong)local_18 & 0x3fffffff;
          QVariant::~QVariant((QVariant *)&local_20);
          if (uVar4 == 0) {
            local_20 = (undefined1 *)0x2;
            local_18 = (undefined1 *)0x0;
            local_8 = "default";
            local_10 = 0;
            QMessageLogger::warning
                      ((char *)&local_20,"ShaderEffect: \'%s\' does not have a matching property!",
                       *(long *)(lVar18 + 8) + *(long *)(*(long *)(lVar18 + 8) + 0x10));
          }
        }
        else {
          iVar7 = (**(code **)**(undefined8 **)(this + 0x10))();
          QMetaObject::property(iVar7);
          cVar6 = QMetaProperty::hasNotifySignal();
          if (cVar6 == '\0') {
            local_20 = (undefined1 *)0x2;
            local_18 = (undefined1 *)0x0;
            local_8 = "default";
            local_10 = 0;
            QMessageLogger::warning
                      ((char *)&local_20,
                       "ShaderEffect: property \'%s\' does not have notification method",
                       *(long *)(lVar18 + 8) + *(long *)(*(long *)(lVar18 + 8) + 0x10));
          }
          FUN_0037ea90(this + (lVar15 + 0x24) * 8);
          lVar18 = *(long *)(this + lVar15 * 8 + 0x120);
          lVar16 = *(long *)(lVar18 + 0x10) + lVar14 * 0x10;
          if (*(long *)(lVar18 + lVar16) == 0) {
            this_00 = operator_new(0x10);
            QSignalMapper::QSignalMapper(this_00,(QObject *)0x0);
            uVar13 = *(undefined8 *)(this + 0x10);
            *(QSignalMapper **)(lVar18 + lVar16) = this_00;
            QSignalMapper::setMapping((QObject *)this_00,(int)uVar13);
          }
          *(undefined1 *)(lVar18 + lVar16 + 8) = 1;
          local_61 = 0x32;
          auVar19 = QMetaProperty::notifySignal();
          local_50 = auVar19;
          QMetaMethod::methodSignature();
          local_20 = &local_61;
          local_18 = auStack_58;
          FUN_0037eb00(&local_60,(Private *)&local_20);
          FUN_0021778c(auStack_58);
          QObject::connect((Private *)&local_20,*(undefined8 *)(this + 0x10),
                           local_60 + *(long *)(local_60 + 0x10),*(undefined8 *)(lVar18 + lVar16),
                           "1map()",0);
          QMetaObject::Connection::~Connection((Private *)&local_20);
          QObject::connect((Private *)&local_20,*(undefined8 *)(lVar18 + lVar16),"2mapped(int)",this
                           ,"1propertyChanged(int)",0);
          QMetaObject::Connection::~Connection((Private *)&local_20);
          FUN_0021778c(&local_60);
        }
        QObject::property(*(char **)(this + 0x10));
        std::swap<QVariant::Private>(pPVar2,(Private *)&local_20);
        QVariant::~QVariant((QVariant *)&local_20);
        if (*(int *)(pPVar2 + 0x10) == 2) {
          FUN_00357c88(pPVar2);
          lVar16 = QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
          if (lVar16 != 0) {
            lVar18 = QQuickItem::window(*(QQuickItem **)(this + 0x10));
            if (lVar18 != 0) {
              this_01 = *(QQuickItemPrivate **)(lVar16 + 8);
              pQVar11 = (QQuickWindow *)QQuickItem::window(*(QQuickItem **)(this + 0x10));
              QQuickItemPrivate::refWindow(this_01,pQVar11);
            }
            QObject::connect((Private *)&local_20,lVar16,"2destroyed(QObject*)",this,
                             "1sourceDestroyed(QObject*)",0);
            QMetaObject::Connection::~Connection((Private *)&local_20);
          }
        }
      }
      else {
        iVar7 = qstrcmp(pQVar1,"qt_Opacity");
        if (iVar7 == 0) {
          uVar8 = 4;
        }
        else {
          iVar7 = qstrcmp(pQVar1,"qt_Matrix");
          if (iVar7 == 0) {
            uVar8 = 5;
          }
          else {
            cVar6 = QByteArray::startsWith((char *)pQVar1);
            if (cVar6 == '\0') goto LAB_0037c82c;
            uVar8 = 3;
          }
        }
LAB_0037c828:
        *(undefined4 *)(pPVar2 + 0x10) = uVar8;
      }
LAB_0037c82c:
    }
  }
  return;
}

