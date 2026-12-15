// 功能：功能未能确认；可见对 QtQml::qmlWarning、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0038b2dc
// address: 0x38b2dc
// body: available
// range: 0x38b2dc-0x38b61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0038b2dc(QObject *param_1)

{
  QTextStream *this;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  QQuickWindow *this_00;
  long lVar8;
  undefined8 uVar9;
  code *pcVar10;
  undefined8 local_30;
  undefined8 uStack_28;
  QTextStream *local_20 [4];
  
  lVar8 = *(long *)(param_1 + 8);
  if (*(QQuickSpriteEngine **)(lVar8 + 0x148) == (QQuickSpriteEngine *)0x0) {
    QtQml::qmlWarning(param_1);
    this = local_20[0];
    QString::fromUtf8_helper("No sprite engine...",0x13);
    QTextStream::operator<<(this,(QString *)&local_30);
    FUN_0021a56c((QString *)&local_30);
    if (local_20[0][0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_20[0],' ');
    }
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_20);
  }
  else {
    iVar2 = QQuickSpriteEngine::status(*(QQuickSpriteEngine **)(lVar8 + 0x148));
    if (iVar2 == 0) {
      QQuickSpriteEngine::startAssemblingImage(*(QQuickSpriteEngine **)(lVar8 + 0x148));
    }
    else {
      iVar2 = QQuickSpriteEngine::status(*(QQuickSpriteEngine **)(lVar8 + 0x148));
      if (iVar2 != 3) {
        uVar9 = *(undefined8 *)(lVar8 + 0x148);
        (**(code **)(**(long **)(*(long *)(*(long *)(lVar8 + 0xc0) + 8) + 0x200) + 0xb0))();
        QQuickSpriteEngine::assembledImage((int)uVar9);
        cVar1 = QImage::isNull();
        if (cVar1 == '\0') {
          lVar5 = *(long *)(*(long *)(*(long *)(lVar8 + 0xc0) + 8) + 0x200);
          lVar6 = *(long *)(lVar5 + 0x10);
          if ((lVar6 == 0) || (*(int *)(lVar6 + 4) == 0)) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1000,0x38b620);
            (*pcVar10)();
          }
          plVar7 = (long *)(**(code **)(**(long **)(lVar5 + 0x18) + 0xb0))();
          uVar9 = QImage::size();
          iVar2 = QImage::metric((QImage *)local_20,0xc);
          uVar3 = FUN_00248730((double)(int)uVar9 / ((double)iVar2 * 1.52587890625e-05));
          uVar4 = FUN_00248730((double)(int)((ulong)uVar9 >> 0x20) /
                               ((double)iVar2 * 1.52587890625e-05));
          *(undefined4 *)(lVar8 + 0x178) = uVar4;
          lVar5 = *plVar7;
          *(undefined4 *)(lVar8 + 0x174) = uVar3;
          pcVar10 = *(code **)(lVar5 + 0x28);
          this_00 = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_1);
          uVar9 = QQuickWindow::createTextureFromImage(this_00,(QImage *)local_20);
          (*pcVar10)(plVar7,uVar9);
          QQuickStochasticEngine::start(*(QQuickStochasticEngine **)(lVar8 + 0x148),0,0);
          (**(code **)(*plVar7 + 0x30))(0,plVar7);
          pcVar10 = *(code **)(*plVar7 + 0x38);
          uVar3 = QQuickSpriteEngine::spriteX(*(QQuickSpriteEngine **)(lVar8 + 0x148),0);
          uVar4 = QQuickSpriteEngine::spriteY(*(QQuickSpriteEngine **)(lVar8 + 0x148),0);
          local_30 = CONCAT44(uVar4,uVar3);
          (*pcVar10)(plVar7,&local_30);
          pcVar10 = *(code **)(*plVar7 + 0x40);
          uVar3 = QQuickSpriteEngine::spriteX(*(QQuickSpriteEngine **)(lVar8 + 0x148),0);
          uVar4 = QQuickSpriteEngine::spriteY(*(QQuickSpriteEngine **)(lVar8 + 0x148),0);
          local_30 = CONCAT44(uVar4,uVar3);
          (*pcVar10)(plVar7,&local_30);
          pcVar10 = *(code **)(*plVar7 + 0x48);
          uVar3 = QQuickSpriteEngine::spriteWidth((int)*(undefined8 *)(lVar8 + 0x148));
          uVar4 = QQuickSpriteEngine::spriteHeight((int)*(undefined8 *)(lVar8 + 0x148));
          local_30 = CONCAT44(uVar4,uVar3);
          (*pcVar10)(plVar7,&local_30);
          (**(code **)(*plVar7 + 0x50))(plVar7,lVar8 + 0x174);
          pcVar10 = *(code **)(*plVar7 + 0x58);
          uVar9 = QQuickItem::width((QQuickItem *)param_1);
          uStack_28 = QQuickItem::height((QQuickItem *)param_1);
          local_30 = uVar9;
          (*pcVar10)(plVar7,&local_30);
          lVar5 = *(long *)(*(long *)(lVar8 + 0x148) + 0x18);
          lVar6 = *(long *)(*(long *)(lVar8 + 0x148) + 0x10);
          local_30 = *(undefined8 *)
                      (*(long *)(lVar6 + ((long)*(int *)(lVar5 + *(long *)(lVar5 + 0x10)) +
                                         (long)*(int *)(lVar6 + 8)) * 8 + 0x10) + 0x10);
          FUN_0021a4f0();
          uVar9 = *(undefined8 *)(lVar8 + 0x168);
          *(undefined8 *)(lVar8 + 0x168) = local_30;
          local_30 = uVar9;
          FUN_0021a56c(&local_30);
          FUN_0038a89c(param_1,lVar8 + 0x168);
          QTime::start();
        }
        else {
          plVar7 = (long *)0x0;
        }
        QImage::~QImage((QImage *)local_20);
        return plVar7;
      }
    }
    QQuickItem::update((QQuickItem *)param_1);
  }
  return (long *)0x0;
}

