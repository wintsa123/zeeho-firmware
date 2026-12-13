// 功能：功能未能确认。
// rea decompile_all
// name: QRegion::contains
// address: 0x35f858
// body: available
// range: 0x35f858-0x35f96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegion::contains(QRect const&) const */

int __thiscall QRegion::contains(QRegion *this,QRect *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  piVar8 = *(int **)(*(long *)this + 8);
  if (((((piVar8 == (int *)0x0) || (iVar7 = *piVar8, iVar7 == 0)) ||
       (iVar2 = *(int *)param_1, piVar8[6] < iVar2)) ||
      ((iVar3 = *(int *)(param_1 + 8), iVar3 < piVar8[4] ||
       (iVar9 = *(int *)(param_1 + 4), piVar8[7] < iVar9)))) ||
     (iVar4 = *(int *)(param_1 + 0xc), iVar4 < piVar8[5])) {
    return 0;
  }
  if (iVar7 == 1) {
    piVar8 = piVar8 + 4;
  }
  else {
    piVar8 = (int *)(*(long *)(piVar8 + 2) + *(long *)(*(long *)(piVar8 + 2) + 0x10));
  }
  piVar1 = piVar8 + (long)iVar7 * 4;
  bVar6 = false;
  iVar7 = 0;
  do {
    if (piVar1 <= piVar8) {
      return iVar7;
    }
    if (iVar9 <= piVar8[3]) {
      iVar5 = piVar8[1];
      if (iVar9 < iVar5) {
        if (iVar7 != 0) {
          return 1;
        }
        if (iVar4 < iVar5) {
          return 0;
        }
        bVar6 = true;
        iVar9 = iVar5;
      }
      if (iVar2 <= piVar8[2]) {
        iVar9 = *piVar8;
        if (iVar2 < iVar9) {
          if ((iVar7 != 0) || (iVar9 <= iVar3)) {
            return 1;
          }
          bVar6 = true;
        }
        else if ((iVar9 <= iVar3) && (iVar7 = 1, bVar6)) {
          return 1;
        }
        if (piVar8[2] < iVar3) {
          return iVar7;
        }
        iVar9 = piVar8[3] + 1;
        if (iVar4 < iVar9) {
          return iVar7;
        }
      }
    }
    piVar8 = piVar8 + 4;
  } while( true );
}

