// 功能：QQuickDesignerSupport：重置 Anchor。
// rea decompile_all
// name: QQuickDesignerSupport::resetAnchor
// address: 0x3b3160
// body: available
// range: 0x3b3160-0x3b335b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDesignerSupport::resetAnchor(QQuickItem*, QString const&) */

void QQuickDesignerSupport::resetAnchor(QQuickItem *param_1,QString *param_2)

{
  char cVar1;
  QQuickAnchors *pQVar2;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_0024686c(&local_10,"anchors.fill");
  cVar1 = QString::operator==(param_2,local_10,uStack_8);
  if (cVar1 == '\0') {
    FUN_0024686c(&local_10,"anchors.centerIn");
    cVar1 = QString::operator==(param_2,local_10,uStack_8);
    if (cVar1 == '\0') {
      FUN_0024686c(&local_10,"anchors.top");
      cVar1 = QString::operator==(param_2,local_10,uStack_8);
      if (cVar1 == '\0') {
        FUN_0024686c(&local_10,"anchors.left");
        cVar1 = QString::operator==(param_2,local_10,uStack_8);
        if (cVar1 == '\0') {
          FUN_0024686c(&local_10,"anchors.right");
          cVar1 = QString::operator==(param_2,local_10,uStack_8);
          if (cVar1 == '\0') {
            FUN_0024686c(&local_10,"anchors.bottom");
            cVar1 = QString::operator==(param_2,local_10,uStack_8);
            if (cVar1 == '\0') {
              FUN_0024686c(&local_10,"anchors.horizontalCenter");
              cVar1 = QString::operator==(param_2,local_10,uStack_8);
              if (cVar1 == '\0') {
                FUN_0024686c(&local_10,"anchors.verticalCenter");
                cVar1 = QString::operator==(param_2,local_10,uStack_8);
                if (cVar1 == '\0') {
                  FUN_0024686c(&local_10,"anchors.baseline");
                  cVar1 = QString::operator==(param_2,local_10,uStack_8);
                  if (cVar1 != '\0') {
                    pQVar2 = (QQuickAnchors *)FUN_003b2e10(param_1);
                    QQuickAnchors::resetBaseline(pQVar2);
                  }
                }
                else {
                  pQVar2 = (QQuickAnchors *)FUN_003b2e10(param_1);
                  QQuickAnchors::resetVerticalCenter(pQVar2);
                }
              }
              else {
                pQVar2 = (QQuickAnchors *)FUN_003b2e10(param_1);
                QQuickAnchors::resetHorizontalCenter(pQVar2);
              }
            }
            else {
              pQVar2 = (QQuickAnchors *)FUN_003b2e10(param_1);
              QQuickAnchors::resetBottom(pQVar2);
            }
          }
          else {
            pQVar2 = (QQuickAnchors *)FUN_003b2e10(param_1);
            QQuickAnchors::resetRight(pQVar2);
          }
        }
        else {
          pQVar2 = (QQuickAnchors *)FUN_003b2e10(param_1);
          QQuickAnchors::resetLeft(pQVar2);
        }
      }
      else {
        pQVar2 = (QQuickAnchors *)FUN_003b2e10(param_1);
        QQuickAnchors::resetTop(pQVar2);
      }
    }
    else {
      pQVar2 = (QQuickAnchors *)FUN_003b2e10(param_1);
      QQuickAnchors::resetCenterIn(pQVar2);
    }
  }
  else {
    pQVar2 = (QQuickAnchors *)FUN_003b2e10(param_1);
    QQuickAnchors::resetFill(pQVar2);
  }
  return;
}

