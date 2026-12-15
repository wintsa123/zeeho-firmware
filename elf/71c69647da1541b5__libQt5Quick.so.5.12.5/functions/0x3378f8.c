// 功能：功能未能确认；可见对 QAccessibleActionInterface::pressAction、QAccessibleActionInterface::toggleAction 的调用。
// rea decompile_all
// name: QQuickAccessibleAttached::doAction
// address: 0x3378f8
// body: available
// range: 0x3378f8-0x337b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAccessibleAttached::doAction(QString const&) */

undefined1 __thiscall
QQuickAccessibleAttached::doAction(QQuickAccessibleAttached *this,QString *param_1)

{
  char cVar1;
  undefined1 uVar2;
  QString *pQVar3;
  undefined8 in_x7;
  undefined8 *puVar4;
  QString aQStack_8 [8];
  
  pQVar3 = (QString *)QAccessibleActionInterface::pressAction();
  cVar1 = ::operator==(param_1,pQVar3);
  if (cVar1 == '\0') {
    pQVar3 = (QString *)QAccessibleActionInterface::toggleAction();
    cVar1 = ::operator==(param_1,pQVar3);
    if (cVar1 == '\0') {
      pQVar3 = (QString *)QAccessibleActionInterface::increaseAction();
      cVar1 = ::operator==(param_1,pQVar3);
      if (cVar1 == '\0') {
        pQVar3 = (QString *)QAccessibleActionInterface::decreaseAction();
        cVar1 = ::operator==(param_1,pQVar3);
        if (cVar1 == '\0') {
          QAccessibleActionInterface::scrollUpAction();
          cVar1 = ::operator==(param_1,aQStack_8);
          FUN_0021a56c(aQStack_8);
          if (cVar1 == '\0') {
            QAccessibleActionInterface::scrollDownAction();
            cVar1 = ::operator==(param_1,aQStack_8);
            FUN_0021a56c(aQStack_8);
            if (cVar1 == '\0') {
              QAccessibleActionInterface::scrollLeftAction();
              cVar1 = ::operator==(param_1,aQStack_8);
              FUN_0021a56c(aQStack_8);
              if (cVar1 == '\0') {
                QAccessibleActionInterface::scrollRightAction();
                cVar1 = ::operator==(param_1,aQStack_8);
                FUN_0021a56c(aQStack_8);
                if (cVar1 == '\0') {
                  QAccessibleActionInterface::previousPageAction();
                  cVar1 = ::operator==(param_1,aQStack_8);
                  FUN_0021a56c(aQStack_8);
                  if (cVar1 == '\0') {
                    QAccessibleActionInterface::nextPageAction();
                    cVar1 = ::operator==(param_1,aQStack_8);
                    FUN_0021a56c(aQStack_8);
                    if (cVar1 == '\0') {
                      return 0;
                    }
                    puVar4 = &sigNextPage;
                  }
                  else {
                    puVar4 = &sigPreviousPage;
                  }
                }
                else {
                  puVar4 = &sigScrollRight;
                }
              }
              else {
                puVar4 = &sigScrollLeft;
              }
            }
            else {
              puVar4 = &sigScrollDown;
            }
          }
          else {
            puVar4 = &sigScrollUp;
          }
        }
        else {
          puVar4 = &sigDecrease;
        }
      }
      else {
        puVar4 = &sigIncrease;
      }
    }
    else {
      puVar4 = &sigToggle;
    }
  }
  else {
    puVar4 = &sigPress;
  }
  cVar1 = QObject::isSignalConnected(this);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = QMetaMethod::invoke(puVar4,this,0,0,0,0,0,in_x7,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
  return uVar2;
}

