// 功能：QGridLayoutEngine：设置 Geometries。
// rea decompile_all
// name: QGridLayoutEngine::setGeometries
// address: 0x384ddc
// body: available
// range: 0x384ddc-0x385023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutEngine::setGeometries(QRectF const&, QAbstractLayoutStyleInfo const*) */

void __thiscall
QGridLayoutEngine::setGeometries
          (QGridLayoutEngine *this,QRectF *param_1,QAbstractLayoutStyleInfo *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  double *pdVar7;
  QGridLayoutItem *pQVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double local_20;
  double local_18;
  double local_10;
  double dStack_8;
  
  if (*(int *)(this + 0x58) < 1) {
    return;
  }
  if (0 < *(int *)(this + 0x30)) {
    local_20 = *(double *)(param_1 + 0x10);
    local_18 = *(double *)(param_1 + 0x18);
    ensureGeometries(this,(QSizeF *)&local_20,param_2);
    iVar4 = FUN_001fa21c(this);
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      puVar6 = (undefined8 *)FUN_0020da18(this,iVar4);
      pQVar8 = (QGridLayoutItem *)*puVar6;
      iVar5 = *(int *)(pQVar8 + 8);
      pdVar7 = (double *)FUN_00385424(this + 0x170,iVar5);
      dVar10 = *pdVar7;
      iVar1 = *(int *)(pQVar8 + 0xc);
      pdVar7 = (double *)FUN_00385424(this + 0x178,iVar1);
      iVar2 = *(int *)(pQVar8 + 0x10);
      dVar11 = *pdVar7;
      iVar3 = iVar2 + iVar5 + -1;
      pdVar7 = (double *)FUN_00385424(this + 0x180,iVar3);
      iVar5 = *(int *)(pQVar8 + 0x14);
      dVar12 = *pdVar7;
      iVar1 = iVar5 + iVar1 + -1;
      pdVar7 = (double *)FUN_00385424(this + 0x188,iVar1);
      dVar13 = *pdVar7;
      if (iVar2 != 1) {
        pdVar7 = (double *)FUN_00385424(this + 0x170,iVar3);
        dVar12 = dVar12 + (*pdVar7 - dVar10);
      }
      if (iVar5 != 1) {
        pdVar7 = (double *)FUN_00385424(this + 0x178,iVar1);
        dVar13 = dVar13 + (*pdVar7 - dVar11);
      }
      iVar5 = effectiveAlignment(this,pQVar8);
      dVar9 = *(double *)param_1;
      dVar11 = dVar11 + *(double *)(param_1 + 8);
      FUN_00385424(this + 400,*(int *)(pQVar8 + 0xc) + *(int *)(pQVar8 + 0x14) + -1);
      local_20 = (double)QGridLayoutItem::geometryWithin
                                   (dVar10 + dVar9,pQVar8,iVar5,(byte)this[0x88] & 1);
      local_18 = dVar11;
      if ((((byte)this[0x88] & 1) != 0) &&
         (local_20 = (double)(long)(local_20 + 0.5), iVar5 != 0x100)) {
        local_18 = (double)(long)(dVar11 + 0.5);
      }
      local_10 = dVar12;
      dStack_8 = dVar13;
      iVar5 = visualDirection(this);
      if (iVar5 == 1) {
        local_20 = ((*(double *)param_1 + *(double *)(param_1 + 0x10)) -
                   (local_20 - *(double *)param_1)) - local_10;
      }
      (**(code **)(*(long *)pQVar8 + 0x28))(pQVar8,(QSizeF *)&local_20);
    }
  }
  return;
}

