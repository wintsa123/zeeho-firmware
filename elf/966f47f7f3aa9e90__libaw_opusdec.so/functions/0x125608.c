// 功能：功能未能确认。
// rea decompile_all
// name: silk_stereo_quant_pred
// address: 0x125608
// body: available
// range: 0x125608-0x1256c3 inclusive
// range: 0x1256c8-0x12570f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_stereo_quant_pred(int *param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  short *psVar13;
  
  lVar11 = 0;
  iVar6 = 0;
  do {
    iVar12 = 0;
    iVar5 = 0x7fffffff;
    iVar9 = -0x35a4;
    psVar13 = &silk_stereo_pred_quant_Q13;
    while( true ) {
      psVar13 = psVar13 + 1;
      sVar3 = *psVar13;
      cVar2 = (char)iVar12;
      uVar4 = sVar3 - iVar9;
      iVar8 = 0;
      iVar1 = ((int)uVar4 >> 0x10) * 0x199a + ((uVar4 & 0xffff) * 0x199a >> 0x10);
      iVar9 = iVar9 + iVar1;
      iVar7 = iVar6;
      iVar10 = iVar5;
      do {
        iVar6 = iVar9;
        iVar9 = *(int *)((long)param_1 + lVar11) - iVar6;
        iVar5 = -iVar9;
        if (-1 < iVar9) {
          iVar5 = iVar9;
        }
        if (iVar10 <= iVar5) {
          cVar2 = *param_2;
          goto LAB_001256d0;
        }
        param_2[1] = (char)iVar8;
        iVar8 = iVar8 + 1;
        *param_2 = cVar2;
        iVar9 = iVar6 + iVar1 * 2;
        iVar7 = iVar6;
        iVar10 = iVar5;
      } while (iVar8 != 5);
      iVar12 = iVar12 + 1;
      if (iVar12 == 0xf) break;
      iVar9 = (int)sVar3;
    }
LAB_001256d0:
    param_2[2] = cVar2 / '\x03';
    *param_2 = cVar2 % '\x03';
    *(int *)((long)param_1 + lVar11) = iVar7;
    lVar11 = lVar11 + 4;
    param_2 = param_2 + 3;
    iVar6 = iVar7;
    if (lVar11 == 8) {
      *param_1 = *param_1 - param_1[1];
      return;
    }
  } while( true );
}

