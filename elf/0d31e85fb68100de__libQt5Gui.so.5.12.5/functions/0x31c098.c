// 功能：功能未能确认。
// rea decompile_all
// name: qt_memrotate270
// address: 0x31c098
// body: available
// range: 0x31c098-0x31c1bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_memrotate270(quint24 const*, int, int, int, quint24*, int) */

void qt_memrotate270(quint24 *param_1,int param_2,int param_3,int param_4,quint24 *param_5,
                    int param_6)

{
  quint24 *pqVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  quint24 *pqVar5;
  long lVar6;
  quint24 *pqVar7;
  quint24 *pqVar8;
  int iVar9;
  quint24 *pqVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  
  lVar14 = 0;
  for (iVar13 = 0; iVar13 < (param_2 + 0x1f) / 0x20; iVar13 = iVar13 + 1) {
    iVar2 = iVar13 * 0x20 + 0x20;
    lVar6 = 0;
    if (param_2 < iVar2) {
      iVar2 = param_2;
    }
    iVar4 = param_3 + -0x21;
    iVar9 = (param_3 + -1) * param_4;
    for (; (int)lVar6 < (param_3 + 0x1f) / 0x20; lVar6 = lVar6 + 1) {
      pqVar10 = param_5 + lVar6 * 0x60;
      iVar3 = iVar4;
      if (iVar4 < 0) {
        iVar3 = 0;
      }
      pqVar5 = param_1 + lVar14 + iVar9;
      for (iVar11 = iVar13 * 0x20; iVar11 < iVar2; iVar11 = iVar11 + 1) {
        pqVar7 = pqVar10;
        pqVar8 = pqVar5;
        for (iVar12 = iVar4 + 0x20; iVar3 <= iVar12; iVar12 = iVar12 + -1) {
          *(undefined2 *)pqVar7 = *(undefined2 *)pqVar8;
          pqVar1 = pqVar8 + 2;
          pqVar8 = pqVar8 + -(long)param_4;
          pqVar7[2] = *pqVar1;
          pqVar7 = pqVar7 + 3;
        }
        pqVar5 = pqVar5 + 3;
        pqVar10 = pqVar10 + param_6;
      }
      iVar4 = iVar4 + -0x20;
      iVar9 = iVar9 + param_4 * -0x20;
    }
    lVar14 = lVar14 + 0x60;
    param_5 = param_5 + (param_6 << 5);
  }
  return;
}

