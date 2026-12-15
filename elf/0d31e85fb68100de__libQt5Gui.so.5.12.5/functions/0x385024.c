// 功能：功能未能确认；可见对 ensureGeometries 的调用。
// rea decompile_all
// name: QGridLayoutEngine::cellRect
// address: 0x385024
// body: available
// range: 0x385024-0x385197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutEngine::cellRect(QRectF const&, int, int, int, int, QAbstractLayoutStyleInfo const*)
   const */

undefined1  [16] __thiscall
QGridLayoutEngine::cellRect
          (QGridLayoutEngine *this,QRectF *param_1,int param_2,int param_3,int param_4,int param_5,
          QAbstractLayoutStyleInfo *param_6)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double local_20;
  undefined8 uStack_18;
  
  if ((((uint)param_2 < *(uint *)(this + 0x58)) && ((uint)param_3 < *(uint *)(this + 0x30))) &&
     (0 < param_4 && 0 < param_5)) {
    local_20 = *(double *)(param_1 + 0x10);
    uStack_18 = *(undefined8 *)(param_1 + 0x18);
    ensureGeometries(this,(QSizeF *)&local_20,param_6);
    iVar1 = param_3 + param_5;
    if (param_3 + param_5 < *(int *)(this + 0x30)) {
      iVar1 = *(int *)(this + 0x30);
    }
    iVar2 = param_2 + param_4;
    if (param_2 + param_4 < *(int *)(this + 0x58)) {
      iVar2 = *(int *)(this + 0x58);
    }
    pdVar3 = (double *)FUN_0036f000(this + 0x170,param_3);
    dVar5 = *pdVar3;
    FUN_0036f000(this + 0x178,param_2);
    FUN_0036f000(this + 0x180,iVar1 + -1);
    FUN_0036f000(this + 0x188,iVar2 + -1);
    if (param_5 != 1) {
      FUN_0036f000(this + 0x170,iVar1 + -1);
    }
    if (param_4 != 1) {
      FUN_0036f000(this + 0x178,iVar2 + -1);
    }
    local_20 = *(double *)param_1 + dVar5;
  }
  else {
    local_20 = 0.0;
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = local_20;
  return auVar4;
}

