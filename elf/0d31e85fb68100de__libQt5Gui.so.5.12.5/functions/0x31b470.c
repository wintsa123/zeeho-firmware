// 功能：功能未能确认。
// rea decompile_all
// name: qt_memrotate90
// address: 0x31b470
// body: available
// range: 0x31b470-0x31b577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_memrotate90(unsigned long long const*, int, int, int, unsigned long long*, int) */

void qt_memrotate90(ulonglong *param_1,int param_2,int param_3,int param_4,ulonglong *param_5,
                   int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulonglong *puVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong *puVar11;
  int iVar12;
  ulonglong *puVar13;
  int iVar14;
  ulonglong uVar15;
  
  iVar14 = param_2 + -0x21;
  lVar4 = (long)param_2 * 8 + -8;
  for (iVar8 = 0; iVar8 < (param_2 + 0x1f) / 0x20; iVar8 = iVar8 + 1) {
    iVar2 = iVar14;
    if (iVar14 < 0) {
      iVar2 = 0;
    }
    iVar10 = 0;
    iVar9 = 0;
    for (lVar6 = 0; (int)lVar6 < (param_3 + 0x1f) / 0x20; lVar6 = lVar6 + 1) {
      iVar1 = iVar9 + 0x20;
      puVar5 = (ulonglong *)((long)param_1 + lVar4 + iVar10);
      iVar3 = iVar1;
      if (param_3 < iVar1) {
        iVar3 = param_3;
      }
      puVar11 = param_5 + lVar6 * 0x20;
      for (iVar12 = iVar14 + 0x20; iVar2 <= iVar12; iVar12 = iVar12 + -1) {
        puVar13 = puVar5;
        for (lVar7 = 0; iVar9 + (int)lVar7 < iVar3; lVar7 = lVar7 + 1) {
          uVar15 = *puVar13;
          puVar13 = (ulonglong *)((long)puVar13 + (long)param_4);
          puVar11[lVar7] = uVar15;
        }
        puVar5 = puVar5 + -1;
        puVar11 = (ulonglong *)((long)puVar11 + (long)param_6);
      }
      iVar10 = iVar10 + param_4 * 0x20;
      iVar9 = iVar1;
    }
    iVar14 = iVar14 + -0x20;
    lVar4 = lVar4 + -0x100;
    param_5 = (ulonglong *)((long)param_5 + (long)(param_6 << 5));
  }
  return;
}

