// 功能：功能未能确认；可见对 QtQml::qmlEngine、QObject::property 的调用。
// rea decompile_all
// name: QQuickOpenGLShaderEffectCommon::connectPropertySignals
// address: 0x37f710
// body: available
// range: 0x37f710-0x37fa97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOpenGLShaderEffectCommon::connectPropertySignals(QQuickItem*, QMetaObject const*,
   QQuickOpenGLShaderEffectMaterialKey::ShaderType) */

void __thiscall
QQuickOpenGLShaderEffectCommon::connectPropertySignals
          (QQuickOpenGLShaderEffectCommon *this,QObject *param_1,undefined8 param_2,int param_4)

{
  short sVar1;
  ulong uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  QQmlPropertyCache *this_00;
  long *plVar6;
  QQmlPropertyData *pQVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  QQuickWindow *pQVar12;
  char *pcVar13;
  long lVar14;
  ulong uVar15;
  QQuickItemPrivate *this_01;
  undefined1 auVar16 [16];
  QDebug aQStack_58 [8];
  long local_50;
  QDebug aQStack_48 [8];
  undefined1 local_40 [16];
  undefined8 local_30;
  char *local_28;
  long local_20;
  ulong local_18;
  undefined8 local_10;
  char *local_8;
  
  lVar14 = (long)param_4;
  uVar5 = QtQml::qmlEngine(param_1);
  this_00 = (QQmlPropertyCache *)FUN_00381cdc(uVar5,param_1);
  uVar15 = 0;
  do {
    if (*(int *)(*(long *)(this + lVar14 * 8 + 0x40) + 4) <= (int)uVar15) {
      return;
    }
    if (*(long *)(*(long *)(this + lVar14 * 8 + 0x50) + uVar15 * 8 +
                 *(long *)(*(long *)(this + lVar14 * 8 + 0x50) + 0x10)) != 0) {
      plVar6 = (long *)FUN_00381e64(this + (lVar14 + 8) * 8,uVar15 & 0xffffffff);
      FUN_00381bc4((QString *)&local_20);
      pQVar7 = QQmlPropertyCache::property<QString>
                         (this_00,(QString *)&local_20,(QObject *)0x0,(QQmlContextData *)0x0);
      FUN_0021a56c((QString *)&local_20);
      if ((pQVar7 == (QQmlPropertyData *)0x0) || (((byte)pQVar7[2] & 0x1e) == 2)) {
        QObject::property((char *)param_1);
        uVar2 = local_18 & 0x3fffffff;
        QVariant::~QVariant((QVariant *)&local_20);
        if (uVar2 == 0) {
          pcVar13 = "QQuickOpenGLShaderEffect: \'%s\' does not have a matching property!";
          lVar10 = *plVar6 + *(long *)(*plVar6 + 0x10);
          goto LAB_0037f824;
        }
      }
      else if (*(short *)(pQVar7 + 8) == -1) {
        pcVar13 = "QQuickOpenGLShaderEffect: property \'%s\' does not have notification method!";
        lVar10 = *plVar6 + *(long *)(*plVar6 + 0x10);
LAB_0037f824:
        local_8 = "default";
        local_10 = 0;
        local_18 = 0;
        local_20 = 2;
        QMessageLogger::warning((char *)&local_20,pcVar13,lVar10);
      }
      else {
        lVar10 = *(long *)(*(long *)(this + lVar14 * 8 + 0x50) + uVar15 * 8 +
                          *(long *)(*(long *)(this + lVar14 * 8 + 0x50) + 0x10));
        QMetaObject::property((int)param_2);
        auVar16 = QMetaProperty::notifySignal();
        local_40 = auVar16;
        uVar4 = QMetaMethod::methodIndex();
        sVar1 = *(short *)(pQVar7 + 8);
        *(undefined4 *)(lVar10 + 0x10) = uVar4;
        QObjectPrivate::connectImpl
                  ((QString *)&local_20,param_1,(long)sVar1,param_1,0,lVar10,0,0,param_2);
        if ((local_20 == 0) ||
           (cVar3 = QMetaObject::Connection::isConnected_helper(), cVar3 == '\0')) {
          lVar10 = -1;
        }
        else {
          lVar10 = 0;
        }
        QMetaObject::Connection::~Connection((QString *)&local_20);
        if (lVar10 != 0) {
          local_40._0_8_ = 2;
          local_40._8_8_ = 0;
          local_30 = 0;
          local_28 = "default";
          QMessageLogger::warning();
          uVar5 = FUN_00229d88(aQStack_58,"Failed to connect to property");
          QMetaObject::property((int)param_2);
          uVar8 = QMetaProperty::name();
          uVar5 = FUN_00229d88(uVar5,uVar8);
          uVar5 = FUN_00229d88(uVar5,"(");
          uVar5 = FUN_00252eb0(uVar5,(int)plVar6[3]);
          uVar5 = FUN_00229d88(uVar5,", signal index");
          uVar5 = FUN_00252eb0(uVar5,(long)*(short *)(pQVar7 + 8));
          plVar9 = (long *)FUN_00229d88(uVar5,") of item");
          local_50 = *plVar9;
          *(int *)(local_50 + 0x18) = *(int *)(local_50 + 0x18) + 1;
          ::operator<<(aQStack_48,(QDebug *)&local_50,param_1);
          QDebug::~QDebug(aQStack_48);
          QDebug::~QDebug((QDebug *)&local_50);
          QDebug::~QDebug(aQStack_58);
        }
      }
      if (*(int *)((long)plVar6 + 0x1c) - 1U < 2) {
        FUN_00357c88(plVar6 + 1);
        lVar10 = FUN_002be45c();
        if (lVar10 != 0) {
          lVar11 = QQuickItem::window((QQuickItem *)param_1);
          if (lVar11 != 0) {
            this_01 = *(QQuickItemPrivate **)(lVar10 + 8);
            pQVar12 = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_1);
            QQuickItemPrivate::refWindow(this_01,pQVar12);
          }
          QObject::connect((QString *)&local_20,lVar10,"2destroyed(QObject*)",*(undefined8 *)this,
                           "1sourceDestroyed(QObject*)",0);
          QMetaObject::Connection::~Connection((QString *)&local_20);
        }
      }
    }
    uVar15 = uVar15 + 1;
  } while( true );
}

