// 功能：功能未能确认；可见对 AudioG729norm_l、AudioG729g_round 的调用。
// rea decompile_all
// name: Corr_xy2
// address: 0x104718
// body: available
// range: 0x104718-0x10483b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Corr_xy2(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  undefined2 uVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  iVar13 = 0;
  iVar11 = 0;
  iVar12 = 0;
  lVar10 = 0;
  do {
    psVar1 = (short *)(param_3 + lVar10);
    psVar2 = (short *)(param_1 + lVar10);
    psVar3 = (short *)(param_2 + lVar10);
    lVar10 = lVar10 + 2;
    iVar4 = (int)*psVar1 >> 3;
    iVar12 = iVar12 + iVar4 * iVar4;
    iVar11 = iVar11 + *psVar2 * iVar4;
    iVar13 = iVar13 + *psVar3 * iVar4;
  } while (lVar10 != 0x50);
  iVar12 = iVar12 * 2 + 1;
  iVar11 = iVar11 * 2 + 1;
  iVar13 = iVar13 * 2 + 1;
  uVar8 = AudioG729norm_l(iVar12);
  uVar5 = AudioG729g_round(iVar12 << (ulong)(uVar8 & 0x1f));
  *(undefined2 *)(param_4 + 4) = uVar5;
  *(short *)(param_5 + 4) = (short)uVar8 + 3;
  uVar8 = AudioG729norm_l(iVar11);
  iVar11 = iVar11 << (ulong)(uVar8 & 0x1f);
  sVar6 = AudioG729g_round(iVar11);
  sVar7 = 0x7fff;
  if (sVar6 != -0x8000) {
    sVar7 = AudioG729g_round(iVar11);
    sVar7 = -sVar7;
  }
  *(short *)(param_4 + 6) = sVar7;
  uVar9 = AudioG729add(uVar8,0xfffffffa);
  uVar5 = AudioG729sub(uVar9,1);
  *(undefined2 *)(param_5 + 6) = uVar5;
  uVar8 = AudioG729norm_l(iVar13);
  uVar5 = AudioG729g_round(iVar13 << (ulong)(uVar8 & 0x1f));
  *(undefined2 *)(param_4 + 8) = uVar5;
  uVar9 = AudioG729add(uVar8,0xfffffffa);
  uVar5 = AudioG729sub(uVar9,1);
  *(undefined2 *)(param_5 + 8) = uVar5;
  return;
}

