// 功能：QFontEngineMulti：添加 OutlineToPath。
// rea decompile_all
// name: QFontEngineMulti::addOutlineToPath
// address: 0x272f64
// body: available
// range: 0x272f64-0x27325b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineMulti::addOutlineToPath(double, double, QGlyphLayout const&, QPainterPath*,
   QFlags<QTextItem::RenderFlag>) */

void __thiscall
QFontEngineMulti::addOutlineToPath
          (double param_1,undefined8 param_2,QFontEngineMulti *this,long param_3,undefined8 param_4,
          uint param_6)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  undefined1 auStack_30 [48];
  
  if (0 < *(int *)(param_3 + 0x28)) {
    uVar2 = param_6 & 1;
    bVar3 = highByte(**(uint **)(param_3 + 8));
    if ((param_6 & 1) != 0) {
      for (lVar5 = 0; (int)lVar5 < *(int *)(param_3 + 0x28); lVar5 = lVar5 + 1) {
        param_1 = param_1 + (double)*(int *)(*(long *)(param_3 + 0x10) + lVar5 * 4) * 0.015625;
      }
    }
    iVar10 = 0;
    for (lVar5 = 0; iVar11 = (int)lVar5, iVar11 < *(int *)(param_3 + 0x28); lVar5 = lVar5 + 1) {
      bVar4 = highByte(*(uint *)(*(long *)(param_3 + 8) + lVar5 * 4));
      if (bVar3 == bVar4) {
        iVar11 = iVar10;
      }
      else {
        if (uVar2 != 0) {
          lVar6 = (long)iVar10 << 2;
          for (iVar8 = iVar10; iVar8 < iVar11; iVar8 = iVar8 + 1) {
            piVar1 = (int *)(*(long *)(param_3 + 0x10) + lVar6);
            lVar6 = lVar6 + 4;
            param_1 = param_1 - (double)*piVar1 * 0.015625;
          }
        }
        lVar12 = (long)iVar10 << 2;
        lVar6 = lVar12;
        for (iVar8 = iVar10; iVar8 < iVar11; iVar8 = iVar8 + 1) {
          *(uint *)(*(long *)(param_3 + 8) + lVar6) =
               *(uint *)(*(long *)(param_3 + 8) + lVar6) & 0xffffff;
          lVar6 = lVar6 + 4;
        }
        plVar7 = (long *)FUN_00276a04(this,bVar3);
        pcVar9 = *(code **)(*plVar7 + 0x78);
        FUN_0027689c(auStack_30,param_3,iVar10,iVar11 - iVar10);
        (*pcVar9)(param_1,param_2,plVar7,auStack_30,param_4,param_6);
        lVar6 = lVar12;
        for (iVar8 = iVar10; iVar8 < iVar11; iVar8 = iVar8 + 1) {
          *(uint *)(*(long *)(param_3 + 8) + lVar6) =
               *(uint *)(*(long *)(param_3 + 8) + lVar6) | (uint)bVar3 << 0x18;
          lVar6 = lVar6 + 4;
        }
        if (uVar2 == 0) {
          for (; iVar10 < iVar11; iVar10 = iVar10 + 1) {
            piVar1 = (int *)(*(long *)(param_3 + 0x10) + lVar12);
            lVar12 = lVar12 + 4;
            param_1 = param_1 + (double)*piVar1 * 0.015625;
          }
        }
      }
      iVar10 = iVar11;
      bVar3 = bVar4;
    }
    if (uVar2 != 0) {
      lVar5 = (long)iVar10 << 2;
      for (iVar8 = iVar10; iVar8 < iVar11; iVar8 = iVar8 + 1) {
        piVar1 = (int *)(*(long *)(param_3 + 0x10) + lVar5);
        lVar5 = lVar5 + 4;
        param_1 = param_1 - (double)*piVar1 * 0.015625;
      }
    }
    lVar6 = (long)iVar10 << 2;
    lVar5 = lVar6;
    for (iVar8 = iVar10; iVar8 < iVar11; iVar8 = iVar8 + 1) {
      *(uint *)(*(long *)(param_3 + 8) + lVar5) =
           *(uint *)(*(long *)(param_3 + 8) + lVar5) & 0xffffff;
      lVar5 = lVar5 + 4;
    }
    plVar7 = (long *)FUN_00276a04(this,bVar3);
    pcVar9 = *(code **)(*plVar7 + 0x78);
    FUN_0027689c(auStack_30,param_3,iVar10,iVar11 - iVar10);
    (*pcVar9)(param_1,param_2,plVar7,auStack_30,param_4,param_6);
    for (; iVar10 < iVar11; iVar10 = iVar10 + 1) {
      *(uint *)(*(long *)(param_3 + 8) + lVar6) =
           *(uint *)(*(long *)(param_3 + 8) + lVar6) | (uint)bVar3 << 0x18;
      lVar6 = lVar6 + 4;
    }
  }
  return;
}

