// 功能：功能未能确认；可见调用方 QTextDocumentPrivate::split。
// rea decompile_all
// name: FUN_002af6dc
// address: 0x2af6dc
// body: available
// range: 0x2af6dc-0x2af7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002af6dc(undefined8 *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  
  uVar2 = FUN_002af2d4();
  uVar7 = (ulong)uVar2;
  puVar3 = (uint *)*param_1;
  bVar1 = false;
  (puVar3 + uVar7 * 8 + 1)[0] = 0;
  (puVar3 + uVar7 * 8 + 1)[1] = 0;
  puVar3[uVar7 * 8 + 4] = 0;
  puVar3[uVar7 * 8 + 5] = param_3;
  uVar6 = *puVar3;
  uVar4 = 0;
  while (uVar5 = (ulong)uVar6, uVar6 != 0) {
    uVar6 = puVar3[uVar5 * 8 + 1];
    bVar1 = puVar3[uVar5 * 8 + 4] < param_2;
    if (bVar1) {
      uVar6 = puVar3[uVar5 * 8 + 2];
      param_2 = param_2 - (puVar3[uVar5 * 8 + 4] + puVar3[uVar5 * 8 + 5]);
    }
    uVar4 = uVar5;
  }
  puVar3[uVar7 * 8] = (uint)uVar4;
  if ((uint)uVar4 == 0) {
    *puVar3 = uVar2;
  }
  else {
    if (bVar1) {
      puVar3[uVar4 * 8 + 2] = uVar2;
    }
    else {
      puVar3[uVar4 * 8 + 1] = uVar2;
      puVar3[uVar4 * 8 + 4] = param_3;
    }
    while( true ) {
      uVar6 = puVar3[uVar4 * 8];
      if (uVar6 == 0) break;
      if (puVar3[(ulong)uVar6 * 8 + 1] == (uint)uVar4) {
        puVar3[(ulong)uVar6 * 8 + 4] = puVar3[(ulong)uVar6 * 8 + 4] + puVar3[uVar7 * 8 + 5];
      }
      uVar4 = (ulong)uVar6;
    }
  }
  FUN_002af540(param_1,uVar7);
  return uVar7;
}

