// 功能：功能未能确认；检查 bVar11 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: QTextEngine::bidiReorder
// address: 0x286dc4
// body: available
// range: 0x286dc4-0x286ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::bidiReorder(int, unsigned char const*, int*) */

void QTextEngine::bidiReorder(int param_1,uchar *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  byte bVar11;
  
  lVar9 = 0;
  bVar7 = 0;
  bVar11 = 0x80;
  while ((int)lVar9 < param_1) {
    bVar3 = param_2[lVar9];
    lVar9 = lVar9 + 1;
    if (bVar7 <= bVar3) {
      bVar7 = bVar3;
    }
    if (bVar3 <= bVar11) {
      bVar11 = bVar3;
    }
  }
  if ((bVar11 & 1) == 0) {
    bVar11 = bVar11 + 1;
  }
  iVar4 = param_1 + -1;
  for (lVar9 = 0; (int)lVar9 < param_1; lVar9 = lVar9 + 1) {
    param_3[lVar9] = (int)lVar9;
  }
  do {
    if (bVar7 < bVar11) {
      return;
    }
    iVar8 = 0;
    while (iVar8 < iVar4) {
      lVar9 = (long)iVar8;
      do {
        iVar10 = (int)lVar9;
        if (bVar7 <= param_2[lVar9]) goto LAB_00286e5c;
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < iVar4);
      iVar10 = iVar10 + 1;
LAB_00286e5c:
      lVar6 = (long)iVar10;
      lVar9 = lVar6;
      do {
        iVar5 = (int)lVar9;
        iVar8 = iVar5 + 1;
        if (iVar4 < iVar5) break;
        pbVar1 = param_2 + lVar9;
        lVar9 = lVar9 + 1;
      } while (bVar7 <= *pbVar1);
      if (iVar10 != iVar5 + -1) {
        for (lVar9 = 0; (int)lVar9 < (((iVar5 + -1) - iVar10) + 1) / 2; lVar9 = lVar9 + 1) {
          iVar2 = param_3[lVar6 + lVar9];
          param_3[lVar6 + lVar9] = param_3[(iVar5 + -1) - lVar9];
          param_3[(iVar5 + -1) - lVar9] = iVar2;
        }
      }
    }
    bVar7 = bVar7 - 1;
  } while( true );
}

