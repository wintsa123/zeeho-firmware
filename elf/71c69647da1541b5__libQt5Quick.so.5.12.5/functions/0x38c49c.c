// 功能：功能未能确认；可见对 QElapsedTimer::elapsed、QQuickSpriteEngine::spriteWidth 的调用。
// rea decompile_all
// name: FUN_0038c49c
// address: 0x38c49c
// body: available
// range: 0x38c49c-0x38c987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038c49c(QQuickItem *param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  code *pcVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar12 = *(long *)(param_1 + 8);
  iVar3 = QElapsedTimer::elapsed();
  iVar7 = *(int *)(lVar12 + 0x160);
  if ((*(char *)(lVar12 + 0x165) == '\0') || (*(char *)(lVar12 + 0x166) != '\0')) {
    dVar15 = 0.0;
    iVar3 = iVar7;
  }
  else {
    iVar5 = *(int *)(lVar12 + 0x168);
    uVar1 = *(int *)(lVar12 + 0x178) + iVar3;
    iVar3 = QQuickSpriteEngine::spriteWidth((int)*(undefined8 *)(lVar12 + 0x148));
    iVar9 = 0;
    if (iVar3 != 0) {
      iVar9 = iVar5 / iVar3;
    }
    QQuickStochasticEngine::updateSprites(*(QQuickStochasticEngine **)(lVar12 + 0x148),uVar1);
    iVar4 = QQuickSpriteEngine::spriteStart(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
    iVar5 = QQuickSpriteEngine::spriteFrames(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
    iVar6 = QQuickSpriteEngine::spriteDuration(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
    iVar3 = 0;
    if (iVar5 != 0) {
      iVar3 = iVar6 / iVar5;
    }
    if ((double)iVar3 <= 0.0) {
      iVar3 = *(int *)(lVar12 + 0x160) + 1;
      *(int *)(lVar12 + 0x160) = iVar3;
      iVar5 = QQuickSpriteEngine::maxFrames(*(QQuickSpriteEngine **)(lVar12 + 0x148));
      if (iVar5 <= iVar3) {
        *(undefined4 *)(lVar12 + 0x160) = 0;
        *(int *)(lVar12 + 0x174) = *(int *)(lVar12 + 0x174) + 1;
      }
      iVar3 = 0;
      if (iVar9 != 0) {
        iVar3 = *(int *)(lVar12 + 0x160) / iVar9;
      }
      iVar3 = *(int *)(lVar12 + 0x160) - iVar3 * iVar9;
      if (iVar3 == 0) {
        (**(code **)(**(long **)(lVar12 + 0x148) + 0x68))(*(long **)(lVar12 + 0x148),0);
      }
      dVar15 = 0.0;
    }
    else {
      dVar15 = ((double)(int)uVar1 / 1000.0 - (double)iVar4 / 1000.0) / ((double)iVar3 / 1000.0);
      if (0 < *(int *)(lVar12 + 0x170)) {
        iVar5 = iVar5 - (uint)(*(int *)(lVar12 + 0x174) == *(int *)(lVar12 + 0x170) + -1);
      }
      if ((double)iVar5 < dVar15) {
        dVar15 = (double)iVar5;
      }
      if (dVar15 <= 0.0) {
        dVar15 = 0.0;
      }
      dVar15 = modf(dVar15,(double *)&local_10);
      iVar3 = (int)local_10;
      iVar6 = QQuickSpriteEngine::spriteY(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
      iVar5 = *(int *)(*(long *)(*(long *)(param_1 + 8) + 0x140) + 0x4c);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = iVar6 / iVar5;
      }
      iVar5 = iVar3 + iVar4 * iVar9;
      if (iVar5 < *(int *)(lVar12 + 0x160)) {
        *(int *)(lVar12 + 0x174) = *(int *)(lVar12 + 0x174) + 1;
      }
      *(int *)(lVar12 + 0x160) = iVar5;
    }
    if ((0 < *(int *)(lVar12 + 0x170)) && (*(int *)(lVar12 + 0x170) <= *(int *)(lVar12 + 0x174))) {
      *(undefined1 *)(lVar12 + 0x165) = 0;
      FUN_0038b9c0(param_1,0);
      FUN_0038bc78(param_1);
      FUN_0038bfe0(param_1);
      iVar3 = 0;
    }
  }
  if (*(int *)(lVar12 + 0x160) != iVar7) {
    cVar2 = FUN_0038bedc(param_1);
    if (cVar2 != '\0') {
      FUN_0038bc44(param_1,*(undefined4 *)(lVar12 + 0x160));
    }
    FUN_0038bfe0(param_1);
  }
  iVar7 = QQuickSpriteEngine::spriteFrames(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
  dVar16 = (double)iVar7;
  lVar11 = QQuickSpriteEngine::sprite((int)*(undefined8 *)(lVar12 + 0x148));
  cVar2 = *(char *)(lVar11 + 0x48);
  if (cVar2 != '\0') {
    iVar3 = (int)((dVar16 - 1.0) - (double)iVar3);
  }
  iVar7 = QQuickSpriteEngine::spriteWidth((int)*(undefined8 *)(lVar12 + 0x148));
  iVar5 = QQuickSpriteEngine::spriteHeight((int)*(undefined8 *)(lVar12 + 0x148));
  if (*(char *)(lVar12 + 0x166) == '\0') {
    iVar9 = QQuickSpriteEngine::spriteX(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
    iVar9 = iVar9 + iVar3 * iVar7;
    iVar4 = QQuickSpriteEngine::spriteY(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
  }
  else {
    iVar4 = QQuickSpriteEngine::spriteY(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
    if (cVar2 != '\0') {
      iVar6 = QQuickSpriteEngine::maxFrames(*(QQuickSpriteEngine **)(lVar12 + 0x148));
      iVar8 = QQuickSpriteEngine::spriteWidth((int)*(undefined8 *)(lVar12 + 0x148));
      iVar9 = 0;
      if (*(int *)(lVar12 + 0x168) != 0) {
        iVar9 = (iVar6 * iVar8) / *(int *)(lVar12 + 0x168);
      }
      iVar6 = QQuickSpriteEngine::spriteHeight((int)*(undefined8 *)(lVar12 + 0x148));
      iVar4 = iVar4 - iVar6 * iVar9;
      iVar3 = (int)((dVar16 - 1.0) - (double)iVar3);
    }
    iVar6 = QQuickSpriteEngine::spriteWidth((int)*(undefined8 *)(lVar12 + 0x148));
    iVar9 = QQuickSpriteEngine::spriteX(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
    iVar9 = iVar6 * iVar3 + iVar9;
    iVar6 = *(int *)(lVar12 + 0x168);
    iVar8 = 0;
    if (iVar6 != 0) {
      iVar8 = iVar9 / iVar6;
    }
    iVar9 = iVar9 - iVar8 * iVar6;
    iVar6 = QQuickSpriteEngine::spriteHeight((int)*(undefined8 *)(lVar12 + 0x148));
    iVar4 = iVar4 + iVar6 * iVar8;
  }
  if (cVar2 == '\0') {
    iVar6 = iVar7;
    if (dVar16 - 1.0 <= (double)iVar3) {
      iVar6 = 0;
      iVar3 = 0;
      if ((double)(iVar4 + iVar5) < 1.0) {
        iVar3 = iVar4 + iVar5;
      }
      goto LAB_0038c868;
    }
  }
  else {
    if (iVar3 < 1) {
      iVar3 = iVar4 - iVar5;
      iVar6 = (int)(1.0 - (double)iVar7);
      if ((double)iVar3 < 0.0) {
        iVar3 = *(int *)(lVar12 + 0x168);
        iVar10 = QQuickSpriteEngine::spriteWidth((int)*(undefined8 *)(lVar12 + 0x148));
        iVar8 = 0;
        if (iVar10 != 0) {
          iVar8 = iVar3 / iVar10;
        }
        iVar10 = QQuickSpriteEngine::maxFrames(*(QQuickSpriteEngine **)(lVar12 + 0x148));
        iVar3 = 0;
        if (iVar8 != 0) {
          iVar3 = iVar10 / iVar8;
        }
        if (iVar10 != iVar3 * iVar8) {
          iVar6 = QQuickSpriteEngine::maxFrames(*(QQuickSpriteEngine **)(lVar12 + 0x148));
          iVar3 = 0;
          if (iVar8 != 0) {
            iVar3 = iVar6 / iVar8;
          }
          iVar6 = ((iVar6 - iVar3 * iVar8) + -1) * iVar7;
        }
        iVar3 = (int)(1.0 - (double)iVar5);
      }
      goto LAB_0038c868;
    }
    iVar6 = -iVar7;
  }
  iVar6 = iVar9 + iVar6;
  iVar3 = iVar4;
LAB_0038c868:
  local_10 = (double)CONCAT44(iVar4,iVar9);
  (**(code **)(*param_2 + 0x38))(param_2,&local_10);
  local_10 = (double)CONCAT44(iVar3,iVar6);
  (**(code **)(*param_2 + 0x40))(param_2,&local_10);
  local_10 = (double)CONCAT44(iVar5,iVar7);
  (**(code **)(*param_2 + 0x48))(param_2,&local_10);
  if (*(char *)(lVar12 + 0x167) == '\0') {
    fVar14 = 0.0;
  }
  else {
    fVar14 = (float)dVar15;
  }
  (**(code **)(*param_2 + 0x30))(fVar14,param_2);
  pcVar13 = *(code **)(*param_2 + 0x58);
  dVar15 = (double)QQuickItem::width(param_1);
  uStack_8 = QQuickItem::height(param_1);
  local_10 = dVar15;
  (*pcVar13)(param_2,&local_10);
  pcVar13 = *(code **)(*param_2 + 0x60);
  cVar2 = QQuickItem::smooth(param_1);
  (*pcVar13)(param_2,(cVar2 != '\0') + '\x01');
  (**(code **)(*param_2 + 0x68))(param_2);
  return;
}

