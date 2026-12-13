// 功能：功能未能确认；可见对 columnCount、hasDynamicConstraint 的调用。
// rea decompile_all
// name: QGridLayoutEngine::ensureColumnAndRowData
// address: 0x3845ec
// body: available
// range: 0x3845ec-0x38479b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutEngine::ensureColumnAndRowData(QGridLayoutRowData*, QGridLayoutBox*, double const*,
   double const*, Qt::Orientation, QAbstractLayoutStyleInfo const*) const */

void __thiscall
QGridLayoutEngine::ensureColumnAndRowData
          (QGridLayoutEngine *this,undefined8 param_1,QGridLayoutEngine *param_2,long param_3,
          long param_4,int param_6,undefined8 param_7)

{
  long lVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  ulong uVar7;
  double dVar8;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  uVar7 = (ulong)(param_6 == 2);
  iVar4 = columnCount(this,param_6);
  if ((param_3 == 0 || param_4 == 0) || (cVar3 = hasDynamicConstraint(this), cVar3 == '\0')) {
    dVar8 = -1.0;
  }
  else {
    lVar1 = (long)iVar4 * 8 + -8;
    dVar8 = *(double *)(param_3 + lVar1) + *(double *)(param_4 + lVar1);
  }
  uVar6 = (uint)(param_6 == 2);
  if (*(double *)(this + uVar7 * 8 + 0xf0) == dVar8) {
    if (param_2 != this + uVar7 * 0x28 + 0xa0) {
      uVar2 = *(undefined8 *)(this + (long)(int)uVar6 * 0x28 + 0xa8);
      *(undefined8 *)param_2 = *(undefined8 *)(this + (long)(int)uVar6 * 0x28 + 0xa0);
      *(undefined8 *)(param_2 + 8) = uVar2;
      uVar2 = *(undefined8 *)(this + (long)(int)uVar6 * 0x28 + 0xb8);
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(this + (long)(int)uVar6 * 0x28 + 0xb0);
      *(undefined8 *)(param_2 + 0x18) = uVar2;
      *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(this + (long)(int)uVar6 * 0x28 + 0xc0);
    }
  }
  else {
    uVar5 = rowCount(this,param_6);
    FUN_00382714(param_1,uVar5);
    fillRowData(this,param_1,param_3,param_4,param_6,param_7);
    FUN_00382e7c(param_1,this + uVar7 * 0x28 + 0x30,(byte)this[0x88] & 1);
    uVar5 = rowCount(this,param_6);
    FUN_00381df4(&local_30,param_1,0,uVar5);
    *(undefined8 *)param_2 = local_30;
    *(undefined8 *)(param_2 + 8) = uStack_28;
    *(undefined8 *)(param_2 + 0x10) = local_20;
    *(undefined8 *)(param_2 + 0x18) = uStack_18;
    *(undefined8 *)(param_2 + 0x20) = local_10;
    if (param_2 != this + uVar7 * 0x28 + 0xa0) {
      *(undefined8 *)(this + (long)(int)uVar6 * 0x28 + 0xa0) = local_30;
      *(undefined8 *)(this + (long)(int)uVar6 * 0x28 + 0xa8) = uStack_28;
      uVar2 = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(this + (long)(int)uVar6 * 0x28 + 0xb0) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(this + (long)(int)uVar6 * 0x28 + 0xb8) = uVar2;
      *(undefined8 *)(this + (long)(int)uVar6 * 0x28 + 0xc0) = *(undefined8 *)(param_2 + 0x20);
    }
    *(double *)(this + uVar7 * 8 + 0xf0) = dVar8;
  }
  return;
}

