// 功能：功能未能确认；可见对 QTime::elapsed、QQuickStochasticEngine::updateSprites 的调用。
// rea decompile_all
// name: FUN_0038aea8
// address: 0x38aea8
// body: available
// range: 0x38aea8-0x38b1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038aea8(QQuickItem *param_1,long *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  code *pcVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar12 = *(long *)(param_1 + 8);
  uVar2 = QTime::elapsed();
  QQuickStochasticEngine::updateSprites(*(QQuickStochasticEngine **)(lVar12 + 0x148),uVar2);
  lVar9 = *(long *)(*(long *)(lVar12 + 0x148) + 0x18);
  lVar11 = *(long *)(lVar9 + 0x10);
  iVar3 = *(int *)(lVar9 + lVar11);
  if (*(int *)(lVar12 + 0x170) != iVar3) {
    *(int *)(lVar12 + 0x170) = iVar3;
    lVar10 = *(long *)(*(long *)(lVar12 + 0x148) + 0x10);
    local_10 = *(undefined8 *)
                (*(long *)(lVar10 + ((long)*(int *)(lVar10 + 8) + (long)*(int *)(lVar9 + lVar11)) *
                                    8 + 0x10) + 0x10);
    FUN_0021a4f0();
    uVar8 = *(undefined8 *)(lVar12 + 0x168);
    *(undefined8 *)(lVar12 + 0x168) = local_10;
    local_10 = uVar8;
    FUN_0021a56c(&local_10);
    FUN_0038a89c(param_1,lVar12 + 0x168);
    *(undefined4 *)(lVar12 + 0x154) = 0xffffffff;
  }
  iVar3 = QQuickSpriteEngine::spriteStart(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
  iVar4 = QQuickSpriteEngine::spriteFrames(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
  dVar17 = (double)iVar4;
  iVar4 = QQuickSpriteEngine::spriteDuration(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
  if ((double)iVar4 / dVar17 <= 0.0) {
    iVar3 = *(int *)(lVar12 + 0x154) + 1;
    *(int *)(lVar12 + 0x154) = iVar3;
    if (dVar17 <= (double)iVar3) {
      pcVar13 = *(code **)(**(long **)(lVar12 + 0x148) + 0x68);
      *(undefined4 *)(lVar12 + 0x154) = 0;
      (*pcVar13)(*(long **)(lVar12 + 0x148),0);
    }
    dVar15 = 0.0;
    local_18 = (double)*(int *)(lVar12 + 0x154);
  }
  else {
    dVar16 = ((double)uVar2 / 1000.0 - (double)iVar3 / 1000.0) / (((double)iVar4 / dVar17) / 1000.0)
    ;
    dVar15 = dVar17 - 1.0;
    if (dVar16 <= dVar17 - 1.0) {
      dVar15 = dVar16;
    }
    if (dVar15 <= 0.0) {
      dVar15 = 0.0;
    }
    dVar15 = modf(dVar15,&local_18);
  }
  lVar9 = QQuickSpriteEngine::sprite((int)*(undefined8 *)(lVar12 + 0x148));
  dVar16 = local_18;
  if (*(char *)(lVar9 + 0x48) != '\0') {
    iVar3 = QQuickSpriteEngine::spriteFrames(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
    local_18 = (double)(iVar3 + -1) - dVar16;
  }
  uVar5 = QQuickSpriteEngine::spriteY(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
  iVar4 = QQuickSpriteEngine::spriteWidth((int)*(undefined8 *)(lVar12 + 0x148));
  uVar6 = QQuickSpriteEngine::spriteHeight((int)*(undefined8 *)(lVar12 + 0x148));
  iVar3 = QQuickSpriteEngine::spriteX(*(QQuickSpriteEngine **)(lVar12 + 0x148),0);
  iVar7 = (int)((double)iVar3 + local_18 * (double)iVar4);
  local_10 = CONCAT44(uVar5,iVar7);
  iVar3 = iVar4 + iVar7;
  if (dVar17 - 1.0 <= local_18) {
    iVar3 = iVar7;
  }
  (**(code **)(*param_2 + 0x38))(param_2,&local_10);
  local_10 = CONCAT44(uVar5,iVar3);
  (**(code **)(*param_2 + 0x40))(param_2,&local_10);
  local_10 = CONCAT44(uVar6,iVar4);
  (**(code **)(*param_2 + 0x48))(param_2,&local_10);
  if (*(char *)(lVar12 + 0x15a) == '\0') {
    fVar14 = 0.0;
  }
  else {
    fVar14 = (float)dVar15;
  }
  (**(code **)(*param_2 + 0x30))(fVar14,param_2);
  pcVar13 = *(code **)(*param_2 + 0x58);
  uVar8 = QQuickItem::width(param_1);
  uStack_8 = QQuickItem::height(param_1);
  local_10 = uVar8;
  (*pcVar13)(param_2,&local_10);
  pcVar13 = *(code **)(*param_2 + 0x60);
  cVar1 = QQuickItem::smooth(param_1);
  (*pcVar13)(param_2,(cVar1 != '\0') + '\x01');
  (**(code **)(*param_2 + 0x68))(param_2);
  return;
}

