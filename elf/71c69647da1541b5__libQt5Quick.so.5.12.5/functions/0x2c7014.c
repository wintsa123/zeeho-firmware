// 功能：QQuickWindowPrivate：更新 DirtyNodes。
// rea decompile_all
// name: QQuickWindowPrivate::updateDirtyNodes
// address: 0x2c7014
// body: available
// range: 0x2c7014-0x2c71db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::updateDirtyNodes() */

void __thiscall QQuickWindowPrivate::updateDirtyNodes(QQuickWindowPrivate *this)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  QChar *pQVar5;
  long local_50;
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  undefined8 *local_30;
  long local_28 [5];
  
  lVar2 = FUN_002c4000();
  cVar1 = FUN_0026c2a4(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_002c4000();
    local_28[4] = *(undefined8 *)(lVar2 + 8);
    local_28[1] = 2;
    local_28[2] = 0;
    local_28[3] = 0;
    QMessageLogger::debug();
    FUN_00229d88((QDebug *)local_28,"QQuickWindowPrivate::updateDirtyNodes():");
    QDebug::~QDebug((QDebug *)local_28);
  }
  cleanupNodes(this);
  local_50 = *(long *)(this + 0x1c8);
  *(undefined8 *)(this + 0x1c8) = 0;
  if (local_50 != 0) {
    *(long **)(*(long *)(local_50 + 8) + 0xb8) = &local_50;
    while (lVar2 = local_50, local_50 != 0) {
      QQuickItemPrivate::removeFromDirtyList(*(QQuickItemPrivate **)(local_50 + 8));
      lVar3 = FUN_002c4000();
      cVar1 = FUN_0026c2a4(lVar3 + 0x10);
      if (cVar1 != '\0') {
        lVar3 = FUN_002c4000();
        local_28[4] = *(undefined8 *)(lVar3 + 8);
        local_28[1] = 2;
        local_28[2] = 0;
        local_28[3] = 0;
        QMessageLogger::debug();
        uVar4 = FUN_00229d88(aQStack_48,"   QSGNode:");
        FUN_00229d3c(aQStack_40,uVar4);
        ::operator<<(aQStack_38,aQStack_40,lVar2);
        QQuickItemPrivate::dirtyToString();
        if (local_30 == &QArrayData::shared_null) {
          pQVar5 = (QChar *)0x0;
        }
        else {
          pQVar5 = (QChar *)((long)local_30 + local_30[2]);
        }
        QString::toLocal8Bit_helper(pQVar5,*(int *)((long)local_30 + 4));
        FUN_00229d88(aQStack_38,local_28[0] + *(long *)(local_28[0] + 0x10));
        FUN_0021778c(local_28);
        FUN_0021a56c(&local_30);
        QDebug::~QDebug(aQStack_38);
        QDebug::~QDebug(aQStack_40);
        QDebug::~QDebug(aQStack_48);
      }
      updateDirtyNode((QQuickItem *)this);
    }
  }
  return;
}

