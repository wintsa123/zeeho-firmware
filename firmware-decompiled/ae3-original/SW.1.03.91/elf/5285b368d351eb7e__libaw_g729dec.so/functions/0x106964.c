// 功能：功能未能确认；可见对 AudioG729g_round 的调用。
// rea decompile_all
// name: FUN_00106964
// address: 0x106964
// body: available
// range: 0x106964-0x106967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106964(undefined2 *param_1,short param_2,short param_3,undefined2 *param_4)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  undefined2 *puVar5;
  short *psVar7;
  short *psVar6;
  
  iVar1 = (int)param_2;
  *param_4 = *param_1;
  iVar4 = iVar1;
  if (1 < param_3) {
    psVar6 = param_1 + 1;
    puVar5 = param_4;
    do {
      puVar5 = puVar5 + 1;
      psVar7 = psVar6 + 1;
      uVar2 = AudioG729g_round(*psVar6 * iVar4 * 2);
      *puVar5 = uVar2;
      sVar3 = AudioG729g_round(iVar4 * iVar1 * 2);
      iVar4 = (int)sVar3;
      psVar6 = psVar7;
    } while (param_1 + ((ulong)((int)param_3 - 2) & 0xffff) + 2 != psVar7);
  }
  uVar2 = AudioG729g_round((short)param_1[param_3] * iVar4 * 2);
  param_4[param_3] = uVar2;
  return;
}

