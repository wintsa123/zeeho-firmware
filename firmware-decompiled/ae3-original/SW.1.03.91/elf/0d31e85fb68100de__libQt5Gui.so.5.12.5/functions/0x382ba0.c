// 功能：功能未能确认；可见对 invalidate 的调用。
// rea decompile_all
// name: QGridLayoutEngine::maybeExpandGrid
// address: 0x382ba0
// body: available
// range: 0x382ba0-0x382d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutEngine::maybeExpandGrid(int, int, Qt::Orientation) */

void __thiscall
QGridLayoutEngine::maybeExpandGrid(QGridLayoutEngine *this,int param_1,int param_2,int param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  invalidate(this);
  iVar5 = param_2;
  if (param_4 != 1) {
    iVar5 = param_1;
    param_1 = param_2;
  }
  iVar10 = *(int *)(this + 0x58);
  iVar1 = *(int *)(this + 0x30);
  if ((iVar10 <= iVar5) || (iVar1 <= param_1)) {
    iVar9 = iVar5 + 1;
    if (iVar5 + 1 < iVar10) {
      iVar9 = iVar10;
    }
    iVar5 = param_1 + 1;
    if (param_1 + 1 < iVar1) {
      iVar5 = iVar1;
    }
    iVar6 = *(int *)(*(long *)(this + 8) + 4);
    *(int *)(this + 0x30) = iVar5;
    iVar5 = (iVar5 + 2U | 3) - 2;
    *(int *)(this + 0x58) = iVar9;
    this = this + 8;
    if (iVar6 != ((iVar9 + 2U | 3) - 2) * iVar5) {
      uVar2 = iVar1 + 2U | 3;
      iVar1 = uVar2 - 2;
      FUN_00386150(this);
      if (iVar1 != iVar5) {
        iVar6 = (iVar10 + 2U | 3) - 3;
        iVar10 = iVar1 * iVar6;
        iVar9 = iVar5 * iVar6;
        for (; 0 < iVar6; iVar6 = iVar6 + -1) {
          iVar8 = uVar2 - 3;
          lVar7 = ((long)iVar10 + (long)iVar8) * 8;
          for (; -1 < iVar8; iVar8 = iVar8 + -1) {
            lVar3 = FUN_00386178(this);
            lVar4 = FUN_00386178(this);
            *(undefined8 *)(lVar4 + lVar7 + ((long)iVar9 - (long)iVar10) * 8) =
                 *(undefined8 *)(lVar3 + lVar7);
            lVar3 = FUN_00386178(this);
            *(undefined8 *)(lVar3 + lVar7) = 0;
            lVar7 = lVar7 + -8;
          }
          iVar10 = iVar10 - iVar1;
          iVar9 = iVar9 - iVar5;
        }
      }
    }
  }
  return;
}

