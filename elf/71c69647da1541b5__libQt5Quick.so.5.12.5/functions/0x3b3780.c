// 功能：QQuickDesignerSupport：检查是否具有 Anchor。
// rea decompile_all
// name: QQuickDesignerSupport::hasAnchor
// address: 0x3b3780
// body: available
// range: 0x3b3780-0x3b39cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDesignerSupport::hasAnchor(QQuickItem*, QString const&) */

bool QQuickDesignerSupport::hasAnchor(QQuickItem *param_1,QString *param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  QQuickAnchors *pQVar6;
  long lVar7;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar2 = FUN_003b34d4(param_2);
  bVar1 = false;
  if (cVar2 != '\0') {
    FUN_0024686c(&local_10,"anchors.fill");
    cVar3 = QString::operator==(param_2,local_10,uStack_8);
    if (cVar3 == '\0') {
      FUN_0024686c(&local_10,"anchors.centerIn");
      cVar3 = QString::operator==(param_2,local_10,uStack_8);
      if (cVar3 == '\0') {
        FUN_0024686c(&local_10,"anchors.right");
        cVar3 = QString::operator==(param_2,local_10,uStack_8);
        if (cVar3 == '\0') {
          FUN_0024686c(&local_10,"anchors.top");
          cVar3 = QString::operator==(param_2,local_10,uStack_8);
          if (cVar3 == '\0') {
            FUN_0024686c(&local_10,"anchors.left");
            cVar3 = QString::operator==(param_2,local_10,uStack_8);
            if (cVar3 == '\0') {
              FUN_0024686c(&local_10,"anchors.bottom");
              cVar3 = QString::operator==(param_2,local_10,uStack_8);
              if (cVar3 == '\0') {
                FUN_0024686c(&local_10,"anchors.horizontalCenter");
                cVar3 = QString::operator==(param_2,local_10,uStack_8);
                if (cVar3 == '\0') {
                  FUN_0024686c(&local_10,"anchors.verticalCenter");
                  cVar3 = QString::operator==(param_2,local_10,uStack_8);
                  if (cVar3 == '\0') {
                    FUN_0024686c(&local_10,"anchors.baseline");
                    cVar3 = QString::operator==(param_2,local_10,uStack_8);
                    if (cVar3 == '\0') {
                      pQVar6 = (QQuickAnchors *)FUN_003b2e10(param_1);
                      uVar4 = QQuickAnchors::usedAnchors(pQVar6);
                      uVar5 = FUN_003b2e18(param_2);
                      if ((uVar5 & (uVar4 ^ 0xffffffff)) != 0) {
                        return false;
                      }
                      if (uVar5 == 0) {
                        return uVar4 == 0;
                      }
                      return (bool)cVar2;
                    }
                    pQVar6 = (QQuickAnchors *)FUN_003b2e10(param_1);
                    lVar7 = QQuickAnchors::baseline(pQVar6);
                  }
                  else {
                    pQVar6 = (QQuickAnchors *)FUN_003b2e10(param_1);
                    lVar7 = QQuickAnchors::verticalCenter(pQVar6);
                  }
                }
                else {
                  pQVar6 = (QQuickAnchors *)FUN_003b2e10(param_1);
                  lVar7 = QQuickAnchors::horizontalCenter(pQVar6);
                }
              }
              else {
                pQVar6 = (QQuickAnchors *)FUN_003b2e10(param_1);
                lVar7 = QQuickAnchors::bottom(pQVar6);
              }
            }
            else {
              pQVar6 = (QQuickAnchors *)FUN_003b2e10(param_1);
              lVar7 = QQuickAnchors::left(pQVar6);
            }
          }
          else {
            pQVar6 = (QQuickAnchors *)FUN_003b2e10(param_1);
            lVar7 = QQuickAnchors::top(pQVar6);
          }
        }
        else {
          pQVar6 = (QQuickAnchors *)FUN_003b2e10(param_1);
          lVar7 = QQuickAnchors::right(pQVar6);
        }
      }
      else {
        pQVar6 = (QQuickAnchors *)FUN_003b2e10(param_1);
        lVar7 = QQuickAnchors::centerIn(pQVar6);
      }
    }
    else {
      pQVar6 = (QQuickAnchors *)FUN_003b2e10(param_1);
      lVar7 = QQuickAnchors::fill(pQVar6);
    }
    bVar1 = lVar7 != 0;
  }
  return bVar1;
}

