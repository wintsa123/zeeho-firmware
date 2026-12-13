// 功能：功能未能确认；可见对 constraintOrientation、ensureColumnAndRowData 的调用。
// rea decompile_all
// name: QGridLayoutEngine::ensureGeometries
// address: 0x384abc
// body: available
// range: 0x384abc-0x384ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutEngine::ensureGeometries(QSizeF const&, QAbstractLayoutStyleInfo const*) const */

void __thiscall
QGridLayoutEngine::ensureGeometries
          (QGridLayoutEngine *this,QSizeF *param_1,QAbstractLayoutStyleInfo *param_2)

{
  QGridLayoutEngine *pQVar1;
  QGridLayoutEngine *pQVar2;
  QGridLayoutEngine *pQVar3;
  QGridLayoutEngine *pQVar4;
  QGridLayoutEngine *pQVar5;
  QGridLayoutEngine *pQVar6;
  undefined4 uVar7;
  QGridLayoutEngine QVar8;
  char cVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  QGridLayoutEngine *pQVar13;
  QGridLayoutEngine *pQVar14;
  QGridLayoutEngine *pQVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  
  auVar18 = FUN_00380e24(*(undefined8 *)(this + 0x160),*(undefined8 *)param_1);
  if (((auVar18._0_8_ & 0xff) == 0) ||
     (cVar9 = FUN_00380e24(*(undefined8 *)(this + 0x168),*(undefined8 *)(auVar18._8_8_ + 8)),
     cVar9 == '\0')) {
    uVar11 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(this + 0x160) = *(undefined8 *)param_1;
    *(undefined8 *)(this + 0x168) = uVar11;
    pQVar1 = this + 0x170;
    pQVar2 = this + 0x180;
    pQVar3 = this + 0x178;
    pQVar4 = this + 0x188;
    pQVar5 = this + 0x130;
    pQVar6 = this + 200;
    FUN_0035a39c(pQVar1,*(undefined4 *)(this + 0x30));
    pQVar14 = this + 0xa0;
    FUN_0035a39c(pQVar2,*(undefined4 *)(this + 0x30));
    FUN_0035a39c(pQVar3,*(undefined4 *)(this + 0x58));
    FUN_0035a39c(pQVar4,*(undefined4 *)(this + 0x58));
    FUN_0035a39c(this + 400,*(undefined4 *)(this + 0x58));
    iVar10 = constraintOrientation(this);
    pQVar13 = this + 0x100;
    pQVar15 = this + 0x30;
    if (iVar10 == 1) {
      ensureColumnAndRowData(this,pQVar5,pQVar6,0,0,2,param_2);
      uVar7 = *(undefined4 *)(this + 0x58);
      uVar17 = *(undefined8 *)(param_1 + 8);
      uVar11 = FUN_00385eb0(pQVar3);
      uVar12 = FUN_00385eb0(pQVar4);
      uVar16 = FUN_00385eb0(this + 400);
      FUN_00382018(uVar17,pQVar5,0,uVar7,uVar11,uVar12,uVar16,pQVar6,this + 0x58,
                   (byte)this[0x88] & 1);
      uVar11 = FUN_00385eb0(pQVar3);
      uVar12 = FUN_00385eb0(pQVar4);
      ensureColumnAndRowData(this,this + 0x100,pQVar14,uVar11,uVar12,1,param_2);
      uVar7 = *(undefined4 *)(this + 0x30);
      uVar17 = *(undefined8 *)param_1;
      uVar11 = FUN_00385eb0(pQVar1);
      uVar12 = FUN_00385eb0(pQVar2);
      QVar8 = this[0x88];
      uVar16 = 0;
    }
    else {
      ensureColumnAndRowData(this,this + 0x100,pQVar14,0,0,1,param_2);
      uVar7 = *(undefined4 *)(this + 0x30);
      uVar16 = *(undefined8 *)param_1;
      uVar11 = FUN_00385eb0(pQVar1);
      uVar12 = FUN_00385eb0(pQVar2);
      FUN_00382018(uVar16,this + 0x100,0,uVar7,uVar11,uVar12,0,pQVar14,this + 0x30,
                   (byte)this[0x88] & 1);
      uVar11 = FUN_00385eb0(pQVar1);
      uVar12 = FUN_00385eb0(pQVar2);
      ensureColumnAndRowData(this,pQVar5,pQVar6,uVar11,uVar12,2,param_2);
      uVar7 = *(undefined4 *)(this + 0x58);
      uVar17 = *(undefined8 *)(param_1 + 8);
      uVar11 = FUN_00385eb0(pQVar3);
      uVar12 = FUN_00385eb0(pQVar4);
      uVar16 = FUN_00385eb0(this + 400);
      QVar8 = this[0x88];
      pQVar13 = pQVar5;
      pQVar14 = pQVar6;
      pQVar15 = this + 0x58;
    }
    FUN_00382018(uVar17,pQVar13,0,uVar7,uVar11,uVar12,uVar16,pQVar14,pQVar15,(byte)QVar8 & 1);
  }
  return;
}

