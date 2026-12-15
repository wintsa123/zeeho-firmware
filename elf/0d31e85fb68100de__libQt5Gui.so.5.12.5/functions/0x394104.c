// 功能：构造 QMatrix4x4 对象。
// rea decompile_all
// name: QMatrix4x4::QMatrix4x4
// address: 0x394104
// body: available
// range: 0x394104-0x394173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix4x4::QMatrix4x4(float const*, int, int) */

void __thiscall QMatrix4x4::QMatrix4x4(QMatrix4x4 *this,float *param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  QMatrix4x4 *pQVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar3 = 0;
  pQVar4 = this;
  do {
    lVar2 = 0;
    do {
      iVar1 = (int)lVar2;
      if (iVar3 < param_2 && iVar1 < param_3) {
        *(float *)(pQVar4 + lVar2 * 4) = param_1[iVar5 + iVar1];
      }
      else if (iVar1 == iVar3) {
        *(undefined4 *)(pQVar4 + lVar2 * 4) = 0x3f800000;
      }
      else {
        *(undefined4 *)(pQVar4 + lVar2 * 4) = 0;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 4);
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + param_3;
    pQVar4 = pQVar4 + 0x10;
  } while (iVar3 != 4);
  *(undefined4 *)(this + 0x40) = 0x1f;
  return;
}

