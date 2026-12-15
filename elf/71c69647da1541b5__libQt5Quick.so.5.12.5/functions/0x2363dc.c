// 功能：功能未能确认；可见对 QQuickStateAction::QQuickStateAction、restoreEntryValues 的调用。
// rea decompile_all
// name: QQuickPropertyChanges::changeValue
// address: 0x2363dc
// body: available
// range: 0x2363dc-0x236723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPropertyChanges::changeValue(QString const&, QVariant const&) */

void __thiscall
QQuickPropertyChanges::changeValue(QQuickPropertyChanges *this,QString *param_1,QVariant *param_2)

{
  char cVar1;
  byte bVar2;
  QString *pQVar3;
  long lVar4;
  QQuickState *pQVar5;
  long *plVar6;
  long lVar7;
  undefined1 auStack_a0 [8];
  undefined8 *local_98;
  undefined8 *puStack_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  QVariant aQStack_68 [16];
  undefined8 local_58;
  QVariant aQStack_50 [8];
  Private aPStack_48 [16];
  QVariant aQStack_38 [40];
  undefined8 local_10;
  QString aQStack_8 [8];
  
  lVar7 = *(long *)(this + 8);
  FUN_00237904(auStack_a0,lVar7 + 0xa8);
  do {
    cVar1 = FUN_00237258(auStack_a0);
    if (cVar1 == '\0') {
      FUN_00237ad0(&local_88,lVar7 + 0xa0);
      do {
        cVar1 = FUN_00237288(&local_88);
        if (cVar1 == '\0') {
          QQuickStateAction::QQuickStateAction((QQuickStateAction *)&local_58);
          bVar2 = restoreEntryValues(this);
          local_58 = CONCAT71(local_58._1_7_,(byte)local_58._0_1_ & 0xfe | bVar2 & 1);
          FUN_002357ec((QQmlProperty *)&local_70,lVar7,param_1);
          QQmlProperty::operator=((QQmlProperty *)aQStack_50,(QQmlProperty *)&local_70);
          QQmlProperty::~QQmlProperty((QQmlProperty *)&local_70);
          QQmlProperty::read();
          std::swap<QVariant::Private>(aPStack_48,(Private *)&local_70);
          QVariant::~QVariant((QVariant *)&local_70);
          local_10 = object(this);
          QString::operator=(aQStack_8,param_1);
          QVariant::operator=(aQStack_38,param_2);
          local_70 = *(undefined8 *)param_1;
          FUN_0021a4f0();
          QVariant::QVariant(aQStack_68,param_2);
          lVar4 = FUN_00229d14(local_88);
          lVar4 = (long)local_80 - lVar4;
          cVar1 = FUN_00229bf8(*local_88);
          if (cVar1 == '\0') {
            lVar4 = QListData::insert((int)local_88);
          }
          else {
            lVar4 = FUN_002374b8(local_88,lVar4 >> 3 & 0xffffffff,1);
          }
          FUN_00235090(lVar4,(QQmlProperty *)&local_70);
          local_80 = (undefined8 *)(lVar4 + 8);
          local_78 = (undefined8 *)lVar4;
          FUN_00236fe4((QQmlProperty *)&local_70);
          lVar4 = QQuickStateOperation::state((QQuickStateOperation *)this);
          if (lVar4 != 0) {
            pQVar5 = (QQuickState *)QQuickStateOperation::state((QQuickStateOperation *)this);
            cVar1 = QQuickState::isStateActive(pQVar5);
            if (cVar1 != '\0') {
              pQVar5 = (QQuickState *)QQuickStateOperation::state((QQuickStateOperation *)this);
              QQuickState::addEntryToRevertList(pQVar5,(QQuickStateAction *)&local_58);
              plVar6 = (long *)QQmlPropertyPrivate::binding((QQmlProperty *)aQStack_50);
              if (plVar6 != (long *)0x0) {
                (**(code **)(*plVar6 + 0x20))(plVar6,0,3);
              }
              FUN_002357ec((QQmlProperty *)&local_70,lVar7,param_1);
              QQmlProperty::write((QVariant *)&local_70);
              QQmlProperty::~QQmlProperty((QQmlProperty *)&local_70);
            }
          }
          FUN_0022a5b4((QQuickStateAction *)&local_58);
          return;
        }
        pQVar3 = (QString *)*local_80;
        local_78 = local_80;
        local_80 = local_80 + 1;
        cVar1 = ::operator==(pQVar3,param_1);
      } while (cVar1 == '\0');
      QVariant::operator=((QVariant *)(pQVar3 + 8),param_2);
      lVar4 = QQuickStateOperation::state((QQuickStateOperation *)this);
      if (lVar4 != 0) {
        pQVar5 = (QQuickState *)QQuickStateOperation::state((QQuickStateOperation *)this);
        cVar1 = QQuickState::isStateActive(pQVar5);
        if (cVar1 != '\0') {
          FUN_002357ec((QVariant *)&local_58,lVar7,param_1);
          QQmlProperty::write((QVariant *)&local_58);
          QQmlProperty::~QQmlProperty((QQmlProperty *)&local_58);
        }
      }
      return;
    }
    puStack_90 = local_98;
    pQVar3 = (QString *)*local_98;
    local_98 = local_98 + 1;
    cVar1 = ::operator==(pQVar3,param_1);
  } while (cVar1 == '\0');
  FUN_00237850(auStack_a0);
  lVar4 = QQuickStateOperation::state((QQuickStateOperation *)this);
  if (lVar4 != 0) {
    pQVar5 = (QQuickState *)QQuickStateOperation::state((QQuickStateOperation *)this);
    cVar1 = QQuickState::isStateActive(pQVar5);
    if (cVar1 != '\0') {
      FUN_002357ec((QQmlProperty *)&local_58,lVar7,param_1);
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)&local_58);
      QQmlProperty::~QQmlProperty((QQmlProperty *)&local_58);
      FUN_002357ec((QQmlProperty *)&local_58,lVar7,param_1);
      QQmlProperty::write((QVariant *)&local_58);
      QQmlProperty::~QQmlProperty((QQmlProperty *)&local_58);
    }
  }
  local_58 = *(undefined8 *)param_1;
  FUN_0021a4f0();
  QVariant::QVariant(aQStack_50,param_2);
  FUN_00237578(lVar7 + 0xa0,(QQmlProperty *)&local_58);
  FUN_00236fe4((QQmlProperty *)&local_58);
  return;
}

