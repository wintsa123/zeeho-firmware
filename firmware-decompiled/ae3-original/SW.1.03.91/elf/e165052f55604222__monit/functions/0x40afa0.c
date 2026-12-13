// 功能：功能未能确认；可见调用方 yylex。
// rea decompile_all
// name: FUN_0040afa0
// address: 0x40afa0
// body: available
// range: 0x40afa0-0x40b063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040afa0(void)

{
  uint uVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  uint *puVar5;
  ulong uVar6;
  byte *pbVar7;
  
  uVar4 = DAT_004a28b0;
  DAT_004a28c0 = DAT_004a28b8 + 1;
  *DAT_004a28b8 = DAT_004a28b0;
  pbVar3 = DAT_004a28c8;
  bVar2 = false;
  puVar5 = DAT_004a28c0;
  for (pbVar7 = yytext; pbVar7 < pbVar3; pbVar7 = pbVar7 + 1) {
    if (*pbVar7 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = (ulong)(byte)(&DAT_004525d6)[*pbVar7];
    }
    while( true ) {
      uVar1 = (uint)*(ushort *)(&DAT_0046588c + (long)(int)uVar4 * 2) + (int)uVar6;
      if ((int)*(short *)(&DAT_0045275c + (long)(int)uVar1 * 2) == uVar4) break;
      uVar4 = (uint)*(short *)(&DAT_00464290 + (long)(int)uVar4 * 2);
      if (0xa35 < (int)uVar4) {
        uVar6 = (ulong)(byte)(&DAT_004526d6)[uVar6];
      }
    }
    uVar4 = (uint)*(ushort *)(&DAT_0045b4f6 + (ulong)uVar1 * 2);
    *puVar5 = uVar4;
    bVar2 = true;
    puVar5 = puVar5 + 1;
  }
  if (bVar2) {
    DAT_004a28c0 = puVar5;
  }
  return;
}

