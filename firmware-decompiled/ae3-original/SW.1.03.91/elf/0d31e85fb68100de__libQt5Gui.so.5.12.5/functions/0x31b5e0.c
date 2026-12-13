// 功能：功能未能确认。
// rea decompile_all
// name: qt_memrotate270
// address: 0x31b5e0
// body: available
// range: 0x31b5e0-0x31b6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_memrotate270(unsigned long long const*, int, int, int, unsigned long long*, int) */

void qt_memrotate270(ulonglong *param_1,int param_2,int param_3,int param_4,ulonglong *param_5,
                    int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulonglong *puVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  ulonglong *puVar10;
  int iVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  
  lVar8 = 0;
  for (iVar5 = 0; iVar5 < (param_2 + 0x1f) / 0x20; iVar5 = iVar5 + 1) {
    iVar1 = iVar5 * 0x20 + 0x20;
    lVar6 = 0;
    if (param_2 < iVar1) {
      iVar1 = param_2;
    }
    iVar9 = (param_3 + -1) * param_4;
    iVar3 = param_3 + -1;
    for (; (int)lVar6 < (param_3 + 0x1f) / 0x20; lVar6 = lVar6 + 1) {
      iVar2 = iVar3 + -0x20;
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      puVar4 = (ulonglong *)((long)param_1 + lVar8 + iVar9);
      puVar10 = param_5 + lVar6 * 0x20;
      for (iVar11 = iVar5 * 0x20; iVar11 < iVar1; iVar11 = iVar11 + 1) {
        puVar12 = puVar4;
        for (lVar7 = 0; iVar2 <= iVar3 - (int)lVar7; lVar7 = lVar7 + 1) {
          uVar13 = *puVar12;
          puVar12 = (ulonglong *)((long)puVar12 - (long)param_4);
          puVar10[lVar7] = uVar13;
        }
        puVar4 = puVar4 + 1;
        puVar10 = (ulonglong *)((long)puVar10 + (long)param_6);
      }
      iVar9 = iVar9 + param_4 * -0x20;
      iVar3 = iVar3 + -0x20;
    }
    lVar8 = lVar8 + 0x100;
    param_5 = (ulonglong *)((long)param_5 + (long)(param_6 << 5));
  }
  return;
}

