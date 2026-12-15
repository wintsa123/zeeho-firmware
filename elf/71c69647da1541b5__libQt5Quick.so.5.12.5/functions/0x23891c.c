// 功能：功能未能确认；可见对 QQuickState::isWhenKnown、QQuickState::isNamed 的调用。
// rea decompile_all
// name: FUN_0023891c
// address: 0x23891c
// body: available
// range: 0x23891c-0x238b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0023891c(long param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  QQuickState *this;
  int iVar8;
  QQuickStateGroup *this_00;
  QDebug aQStack_30 [8];
  undefined1 auStack_28 [8];
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(char *)(param_1 + 0x90) != '\0') {
    this_00 = *(QQuickStateGroup **)(param_1 + 8);
    cVar2 = '\0';
    for (iVar8 = 0; iVar3 = FUN_00229c8c(param_1 + 0x80), iVar8 < iVar3; iVar8 = iVar8 + 1) {
      puVar4 = (undefined8 *)FUN_00229cc4(param_1 + 0x80,iVar8);
      this = (QQuickState *)*puVar4;
      cVar1 = QQuickState::isWhenKnown(this);
      if ((cVar1 != '\0') && (cVar1 = QQuickState::isNamed(this), cVar1 != '\0')) {
        lVar5 = QQuickState::when(this);
        if (lVar5 != 0) {
          QQuickState::when(this);
          QQmlBinding::evaluate();
          cVar1 = QVariant::toBool();
          QVariant::~QVariant((QVariant *)&local_20);
          if (cVar1 != '\0') {
            cVar2 = FUN_00237ba0();
            if (cVar2 != '\0') {
              local_20 = (undefined8 *)0x2;
              uStack_18 = 0;
              local_8 = "default";
              local_10 = 0;
              QMessageLogger::warning();
              uVar6 = FUN_00229d88(aQStack_30,"Setting auto state due to:");
              plVar7 = (long *)QQuickState::when(this);
              (**(code **)(*plVar7 + 0x38))(auStack_28);
              FUN_00229df8(uVar6,auStack_28);
              FUN_0021a56c(auStack_28);
              QDebug::~QDebug(aQStack_30);
            }
            QQuickState::name();
            cVar2 = operator==((QString *)(param_1 + 0x70),(QString *)&local_20);
            FUN_0021a56c((QVariant *)&local_20);
            if (cVar2 != '\0') {
              return '\0';
            }
            QQuickState::name();
            goto LAB_00238aa8;
          }
        }
        QQuickState::name();
        cVar1 = operator==((QString *)&local_20,(QString *)(param_1 + 0x70));
        FUN_0021a56c((QVariant *)&local_20);
        if (cVar1 != '\0') {
          cVar2 = cVar1;
        }
      }
    }
    if (cVar2 != '\0') {
      cVar1 = *(int *)(*(long *)(param_1 + 0x70) + 4) != 0;
      local_20 = &QArrayData::shared_null;
LAB_00238aa8:
      QQuickStateGroup::setState(this_00,(QString *)&local_20);
      FUN_0021a56c((QString *)&local_20);
      return cVar1;
    }
  }
  return '\0';
}

