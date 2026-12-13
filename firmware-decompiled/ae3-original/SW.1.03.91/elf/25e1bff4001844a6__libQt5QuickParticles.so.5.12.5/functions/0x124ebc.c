// 功能：功能未能确认；可见对 QQuickSpriteEngine::spriteState、QQuickSpriteEngine::spriteStart 的调用。
// rea decompile_all
// name: FUN_00124ebc
// address: 0x124ebc
// body: available
// range: 0x124ebc-0x12505b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124ebc(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar7 = param_1 + 200;
  iVar1 = FUN_001288b4(lVar7);
  if (iVar1 != 0) {
    for (iVar1 = 0; iVar2 = FUN_001288b4(lVar7), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      piVar3 = (int *)FUN_0012a02c(lVar7,iVar1);
      if (param_2 < *piVar3) {
        lVar4 = FUN_0012a02c(lVar7,iVar1 + -1);
        iVar2 = *(int *)(lVar4 + 4);
        if (iVar2 != -1) goto LAB_00124f3c;
        break;
      }
    }
    lVar4 = FUN_0012a02c(lVar7,iVar1 + -1);
    iVar2 = *(int *)(lVar4 + 4);
LAB_00124f3c:
    piVar3 = (int *)FUN_0012a02c(lVar7,iVar1 + -1);
    plVar5 = (long *)FUN_0012a2f0(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) +
                                           (long)iVar2 * 8) + 0x38,param_2 - *piVar3);
    lVar7 = *plVar5;
    if (*(long *)(lVar7 + 0x90) != param_1) {
      lVar7 = FUN_00124c34(param_1,lVar7);
    }
    iVar1 = QQuickSpriteEngine::spriteState((int)*(undefined8 *)(param_1 + 0x148));
    uVar6 = *(undefined8 *)(param_1 + 0x148);
    *(float *)(lVar7 + 0x50) = (float)iVar1;
    iVar1 = QQuickSpriteEngine::spriteStart((int)uVar6);
    uVar6 = *(undefined8 *)(param_1 + 0x148);
    *(float *)(lVar7 + 0x60) = (float)iVar1 / 1000.0;
    iVar1 = QQuickSpriteEngine::spriteFrames((int)uVar6);
    uVar6 = *(undefined8 *)(param_1 + 0x148);
    *(float *)(lVar7 + 0x5c) = (float)iVar1;
    iVar1 = QQuickSpriteEngine::spriteDuration((int)uVar6);
    uVar6 = *(undefined8 *)(param_1 + 0x148);
    *(float *)(lVar7 + 0x54) = (float)iVar1 / *(float *)(lVar7 + 0x5c);
    iVar1 = QQuickSpriteEngine::spriteX((int)uVar6);
    uVar6 = *(undefined8 *)(param_1 + 0x148);
    *(float *)(lVar7 + 100) = (float)iVar1;
    iVar1 = QQuickSpriteEngine::spriteY((int)uVar6);
    uVar6 = *(undefined8 *)(param_1 + 0x148);
    *(float *)(lVar7 + 0x68) = (float)iVar1;
    iVar1 = QQuickSpriteEngine::spriteWidth((int)uVar6);
    uVar6 = *(undefined8 *)(param_1 + 0x148);
    *(float *)(lVar7 + 0x6c) = (float)iVar1;
    iVar1 = QQuickSpriteEngine::spriteHeight((int)uVar6);
    *(float *)(lVar7 + 0x70) = (float)iVar1;
  }
  return;
}

