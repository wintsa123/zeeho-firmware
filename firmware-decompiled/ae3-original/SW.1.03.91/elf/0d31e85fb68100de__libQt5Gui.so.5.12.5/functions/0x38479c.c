// 功能：功能未能确认；可见对 hasDynamicConstraint、ensureColumnAndRowData 的调用。
// rea decompile_all
// name: QGridLayoutEngine::sizeHint
// address: 0x38479c
// body: available
// range: 0x38479c-0x384abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutEngine::sizeHint(Qt::SizeHint, QSizeF const&, QAbstractLayoutStyleInfo const*) const
    */

undefined1  [16] __thiscall
QGridLayoutEngine::sizeHint
          (QGridLayoutEngine *this,undefined4 param_2,double *param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong *puVar5;
  QGridLayoutEngine *pQVar6;
  QGridLayoutEngine *pQVar7;
  QGridLayoutEngine *pQVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  double dVar11;
  undefined8 *local_60;
  undefined8 *puStack_58;
  QGridLayoutEngine aQStack_50 [40];
  QGridLayoutEngine aQStack_28 [40];
  
  pQVar8 = this + 0x130;
  pQVar7 = this + 0x100;
  cVar1 = hasDynamicConstraint(this);
  if (((cVar1 == '\0') || (*(int *)(this + 0x58) < 1)) || (*(int *)(this + 0x30) < 1)) {
LAB_00384a58:
    pQVar6 = this + 200;
    ensureColumnAndRowData(this,pQVar7,this + 0xa0,0,0,1,param_4);
    ensureColumnAndRowData(this,pQVar8,pQVar6,0,0,2,param_4);
    puVar5 = (ulong *)FUN_003851fc(this + 0xa0,param_2);
  }
  else {
    FUN_003851e0(aQStack_50);
    FUN_003851e0(aQStack_28);
    iVar2 = constraintOrientation(this);
    if (iVar2 == 2) {
      if (*param_3 < 0.0) goto LAB_00384a58;
      ensureColumnAndRowData(this,pQVar7,aQStack_50,0,0,1,param_4);
      local_60 = &QArrayData::shared_null;
      puStack_58 = &QArrayData::shared_null;
      FUN_0035a39c(&local_60,*(undefined4 *)(this + 0x30));
      FUN_0035a39c(&puStack_58,*(undefined4 *)(this + 0x30));
      dVar11 = *param_3;
      uVar9 = *(undefined4 *)(this + 0x30);
      uVar3 = FUN_00385eb0(&local_60);
      uVar4 = FUN_00385eb0(&puStack_58);
      FUN_00382018(dVar11,pQVar7,0,uVar9,uVar3,uVar4,0,aQStack_50,this + 0x30,(byte)this[0x88] & 1);
      uVar3 = FUN_00385eb0(&local_60);
      uVar4 = FUN_00385eb0(&puStack_58);
      uVar9 = 2;
      pQVar7 = pQVar8;
      pQVar8 = aQStack_28;
    }
    else {
      if (param_3[1] < 0.0) goto LAB_00384a58;
      ensureColumnAndRowData(this,pQVar8,aQStack_28,0,0,2,param_4);
      local_60 = &QArrayData::shared_null;
      puStack_58 = &QArrayData::shared_null;
      FUN_0035a39c(&local_60,*(undefined4 *)(this + 0x58));
      FUN_0035a39c(&puStack_58,*(undefined4 *)(this + 0x58));
      dVar11 = param_3[1];
      uVar9 = *(undefined4 *)(this + 0x58);
      uVar3 = FUN_00385eb0(&local_60);
      uVar4 = FUN_00385eb0(&puStack_58);
      FUN_00382018(dVar11,pQVar8,0,uVar9,uVar3,uVar4,0,aQStack_28,this + 0x58,(byte)this[0x88] & 1);
      uVar3 = FUN_00385eb0(&local_60);
      uVar4 = FUN_00385eb0(&puStack_58);
      uVar9 = 1;
      pQVar8 = aQStack_50;
    }
    ensureColumnAndRowData(this,pQVar7,pQVar8,uVar3,uVar4,uVar9,param_4);
    FUN_00326b94(&puStack_58);
    FUN_00326b94(&local_60);
    puVar5 = (ulong *)FUN_003851fc(aQStack_50,param_2);
    pQVar6 = aQStack_28;
  }
  FUN_003851fc(pQVar6,param_2);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = *puVar5;
  return auVar10;
}

