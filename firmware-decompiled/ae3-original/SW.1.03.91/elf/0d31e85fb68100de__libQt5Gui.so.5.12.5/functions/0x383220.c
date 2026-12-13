// 功能：QGridLayoutEngine：设置 RowSpacing。
// rea decompile_all
// name: QGridLayoutEngine::setRowSpacing
// address: 0x383220
// body: available
// range: 0x383220-0x38331f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3832e8 to 0x1e7b60 QGridLayoutEngine::invalidate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutEngine::setRowSpacing(int, double, Qt::Orientation) */

void __thiscall
QGridLayoutEngine::setRowSpacing(double param_2,QGridLayoutEngine *this,uint param_1,int param_4)

{
  uint uVar1;
  QGridLayoutEngine *pQVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  
  lVar7 = (long)(int)(uint)(param_4 == 2);
  pQVar2 = this + (ulong)(param_4 == 2) * 0x28 + 0x40;
  if (*(int *)(*(long *)(this + lVar7 * 0x28 + 0x40) + 4) <= (int)param_1) {
    uVar1 = param_1 + 1;
    uVar4 = *(uint *)(*(long *)(this + lVar7 * 0x28 + 0x40) + 8) & 0x7fffffff;
    if ((int)uVar4 < (int)uVar1) {
      uVar5 = 8;
      uVar4 = uVar1;
    }
    else {
      uVar5 = 0;
    }
    FUN_003856b8(pQVar2,uVar1,uVar4,uVar5);
  }
  uVar6 = -(ulong)(param_1 >> 0x1f) & 0xfffffff000000000 | (ulong)param_1 << 4;
  if (param_2 < 0.0) {
    FUN_003865f8(pQVar2);
    lVar3 = *(long *)(this + lVar7 * 0x28 + 0x40);
    lVar7 = uVar6 + *(long *)(lVar3 + 0x10);
    *(undefined8 *)(lVar3 + lVar7) = 0;
    *(undefined4 *)(lVar3 + lVar7 + 8) = 0;
  }
  else {
    FUN_003865f8(pQVar2);
    lVar3 = *(long *)(this + lVar7 * 0x28 + 0x40);
    lVar7 = uVar6 + *(long *)(lVar3 + 0x10);
    *(double *)(lVar3 + lVar7) = param_2;
    *(undefined4 *)(lVar3 + lVar7 + 8) = 1;
  }
  invalidate(this);
  return;
}

