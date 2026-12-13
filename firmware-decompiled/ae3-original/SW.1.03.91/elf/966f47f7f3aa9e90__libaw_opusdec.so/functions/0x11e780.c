// 功能：功能未能确认；检查条件 param_5 < 1。
// rea decompile_all
// name: silk_NLSF_VQ
// address: 0x11e780
// body: available
// range: 0x11e780-0x11e80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_NLSF_VQ(long param_1,long param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  short *psVar4;
  short *psVar5;
  byte *pbVar6;
  int iVar7;
  long lVar8;
  
  if (0 < param_4) {
    lVar8 = 0;
    uVar3 = (ulong)(param_5 - 1U >> 1);
    do {
      if (param_5 < 1) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        psVar4 = (short *)(param_2 + 2);
        pbVar6 = param_3;
        do {
          psVar5 = psVar4 + 2;
          iVar1 = (int)(short)(psVar4[-1] + (ushort)*pbVar6 * -0x80);
          iVar2 = (int)(short)(*psVar4 + (ushort)pbVar6[1] * -0x80);
          iVar7 = iVar7 + (iVar2 * iVar2 + iVar1 * iVar1 >> 4);
          psVar4 = psVar5;
          pbVar6 = pbVar6 + 2;
        } while ((short *)(param_2 + uVar3 * 4 + 6) != psVar5);
        param_3 = param_3 + uVar3 * 2 + 2;
      }
      *(int *)(param_1 + lVar8 * 4) = iVar7;
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < param_4);
  }
  return;
}

