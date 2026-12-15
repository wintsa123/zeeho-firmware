// 功能：调用 QQuickStateGroup::stateChanged 处理状态变化。
// rea decompile_all
// name: FUN_002384e4
// address: 0x2384e4
// body: available
// range: 0x2384e4-0x23881f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002384e4(void *param_1,QString *param_2,char param_3)

{
  QString *this;
  byte bVar1;
  char cVar2;
  int iVar3;
  QQuickTransition *pQVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  QQuickState *pQVar8;
  QQuickState *this_00;
  long lVar9;
  int iVar10;
  QQuickState *pQVar11;
  QObject *this_01;
  QDebug aQStack_38 [8];
  undefined1 auStack_30 [8];
  QTextStream *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  if (*(char *)((long)param_1 + 0x90) == '\0') {
    QString::operator=((QString *)((long)param_1 + 0x70),param_2);
  }
  else {
    this_01 = *(QObject **)((long)param_1 + 8);
    if (*(char *)((long)param_1 + 0x92) == '\0') {
      *(undefined1 *)((long)param_1 + 0x92) = 1;
      this = (QString *)((long)param_1 + 0x70);
      if (param_3 == '\0') {
        pQVar4 = (QQuickTransition *)FUN_002380cc(param_1,this,param_2);
      }
      else {
        pQVar4 = (QQuickTransition *)0x0;
      }
      cVar2 = FUN_00237ba0();
      if (cVar2 != '\0') {
        local_10 = 0;
        pcStack_8 = "default";
        local_20 = 2;
        uStack_18 = 0;
        QMessageLogger::warning();
        QTextStream::operator<<(local_28,param_1);
        uVar5 = FUN_00229d54((QDebug *)&local_28);
        uVar5 = FUN_00229d88(uVar5,"Changing state.  From");
        uVar5 = FUN_00229df8(uVar5,this);
        uVar5 = FUN_00229d88(uVar5,&DAT_003c3aa4);
        FUN_00229df8(uVar5,param_2);
        QDebug::~QDebug((QDebug *)&local_28);
        if (pQVar4 != (QQuickTransition *)0x0) {
          local_10 = 0;
          pcStack_8 = "default";
          local_20 = 2;
          uStack_18 = 0;
          QMessageLogger::warning();
          uVar5 = FUN_00229d88(aQStack_38,"   using transition");
          QQuickTransition::fromState();
          uVar5 = FUN_00229df8(uVar5,auStack_30);
          QQuickTransition::toState();
          FUN_00229df8(uVar5,(QDebug *)&local_28);
          FUN_0021a56c((QDebug *)&local_28);
          FUN_0021a56c(auStack_30);
          QDebug::~QDebug(aQStack_38);
        }
      }
      lVar9 = (long)param_1 + 0x80;
      if (*(int *)(*(long *)((long)param_1 + 0x70) + 4) != 0) {
        for (iVar10 = 0; iVar3 = FUN_00229c8c(lVar9), iVar10 < iVar3; iVar10 = iVar10 + 1) {
          FUN_00229cc4(lVar9,iVar10);
          QQuickState::name();
          cVar2 = operator==((QString *)&local_20,this);
          FUN_0021a56c((QString *)&local_20);
          if (cVar2 != '\0') {
            puVar6 = (undefined8 *)FUN_00229cc4(lVar9,iVar10);
            pQVar11 = (QQuickState *)*puVar6;
            goto LAB_002386f4;
          }
        }
      }
      pQVar11 = (QQuickState *)0x0;
LAB_002386f4:
      QString::operator=(this,param_2);
      QQuickStateGroup::stateChanged((QQuickStateGroup *)this_01,this);
      for (iVar10 = 0; iVar3 = FUN_00229c8c(lVar9), iVar10 < iVar3; iVar10 = iVar10 + 1) {
        FUN_00229cc4(lVar9,iVar10);
        QQuickState::name();
        cVar2 = operator==((QString *)&local_20,this);
        FUN_0021a56c((QString *)&local_20);
        if (cVar2 != '\0') {
          plVar7 = (long *)FUN_00229cc4(lVar9,iVar10);
          this_00 = (QQuickState *)*plVar7;
          goto LAB_00238768;
        }
      }
      this_00 = (QQuickState *)0x0;
LAB_00238768:
      if (pQVar11 == (QQuickState *)0x0 || this_00 == (QQuickState *)0x0) {
        if (*(long *)((long)param_1 + 0x78) == 0) {
          pQVar8 = operator_new(0x10);
          QQuickState::QQuickState(pQVar8,(QObject *)0x0);
          lVar9 = *(long *)(pQVar8 + 8);
          bVar1 = *(byte *)(lVar9 + 0x20);
          *(QQuickState **)((long)param_1 + 0x78) = pQVar8;
          *(byte *)(lVar9 + 0x20) = bVar1 & 0xef;
          QObject::setParent((QObject *)pQVar8);
          *(byte *)(lVar9 + 0x20) =
               *(byte *)(lVar9 + 0x20) & 0xe0 |
               *(byte *)(lVar9 + 0x20) & 0xf | (bVar1 >> 4 & 1) << 4;
          QQuickState::setStateGroup
                    (*(QQuickState **)((long)param_1 + 0x78),(QQuickStateGroup *)this_01);
        }
        pQVar8 = *(QQuickState **)((long)param_1 + 0x78);
        if ((pQVar11 != (QQuickState *)0x0) || (pQVar11 = pQVar8, this_00 == (QQuickState *)0x0)) {
          this_00 = pQVar8;
        }
      }
      QQuickState::apply(this_00,pQVar4,pQVar11);
      *(undefined1 *)((long)param_1 + 0x92) = 0;
    }
    else {
      QtQml::qmlWarning(this_01);
      FUN_00229d88((QQmlInfo *)&local_20,
                   "Can\'t apply a state change as part of a state definition.");
      QQmlInfo::~QQmlInfo((QQmlInfo *)&local_20);
    }
  }
  return;
}

