// 功能：功能未能确认。
// rea decompile_all
// name: qt_memrotate90
// address: 0x31befc
// body: available
// range: 0x31befc-0x31c017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_memrotate90(quint24 const*, int, int, int, quint24*, int) */

void qt_memrotate90(quint24 *param_1,int param_2,int param_3,int param_4,quint24 *param_5,
                   int param_6)

{
  quint24 *pqVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  quint24 *pqVar7;
  quint24 *pqVar8;
  quint24 *pqVar9;
  int iVar10;
  quint24 *pqVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  iVar14 = param_2 + -0x21;
  lVar4 = (long)param_2 * 3 + -3;
  for (iVar15 = 0; iVar15 < (param_2 + 0x1f) / 0x20; iVar15 = iVar15 + 1) {
    iVar2 = iVar14;
    if (iVar14 < 0) {
      iVar2 = 0;
    }
    iVar10 = 0;
    for (lVar6 = 0; iVar5 = (int)lVar6, iVar5 < (param_3 + 0x1f) / 0x20; lVar6 = lVar6 + 1) {
      pqVar11 = param_5 + lVar6 * 0x60;
      iVar3 = (iVar5 + 1) * 0x20;
      pqVar7 = param_1 + lVar4 + iVar10;
      iVar12 = iVar14 + 0x20;
      if (param_3 < iVar3) {
        iVar3 = param_3;
      }
      for (; iVar2 <= iVar12; iVar12 = iVar12 + -1) {
        pqVar8 = pqVar11;
        pqVar9 = pqVar7;
        for (iVar13 = iVar5 << 5; iVar13 < iVar3; iVar13 = iVar13 + 1) {
          *(undefined2 *)pqVar8 = *(undefined2 *)pqVar9;
          pqVar1 = pqVar9 + 2;
          pqVar9 = pqVar9 + param_4;
          pqVar8[2] = *pqVar1;
          pqVar8 = pqVar8 + 3;
        }
        pqVar7 = pqVar7 + -3;
        pqVar11 = pqVar11 + param_6;
      }
      iVar10 = iVar10 + param_4 * 0x20;
    }
    iVar14 = iVar14 + -0x20;
    lVar4 = lVar4 + -0x60;
    param_5 = param_5 + (param_6 << 5);
  }
  return;
}

