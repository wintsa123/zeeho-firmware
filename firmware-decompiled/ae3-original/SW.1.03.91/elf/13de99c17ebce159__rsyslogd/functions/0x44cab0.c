// 功能：功能未能确认；可见调用方 yylex。
// rea decompile_all
// name: FUN_0044cab0
// address: 0x44cab0
// body: available
// range: 0x44cab0-0x44cb8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044cab0(void)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  
  bVar2 = false;
  uVar3 = DAT_0048b878 + *(int *)(*(long *)(DAT_0048b880 + DAT_0048b888 * 8) + 0x30);
  pbVar6 = DAT_0048b8a0;
  uVar7 = DAT_0048b898;
  for (pbVar5 = yytext; pbVar5 < DAT_0048b890; pbVar5 = pbVar5 + 1) {
    if (*pbVar5 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = (ulong)(byte)(&DAT_00469824)[*pbVar5];
    }
    if (*(short *)(&DAT_00469924 + (long)(int)uVar3 * 2) != 0) {
      bVar2 = true;
      pbVar6 = pbVar5;
      uVar7 = uVar3;
    }
    while( true ) {
      uVar1 = (uint)*(ushort *)(&DAT_0046a36c + (long)(int)uVar3 * 2) + (int)uVar4;
      if ((int)*(short *)(&DAT_0046aa90 + (long)(int)uVar1 * 2) == uVar3) break;
      uVar3 = (uint)*(short *)(&DAT_00469dc2 + (long)(int)uVar3 * 2);
      if (0x24e < (int)uVar3) {
        uVar4 = (ulong)(byte)(&DAT_0046a314)[uVar4];
      }
    }
    uVar3 = (uint)*(ushort *)(&DAT_0046cbf0 + (ulong)uVar1 * 2);
  }
  if (bVar2) {
    DAT_0048b898 = uVar7;
    DAT_0048b8a0 = pbVar6;
  }
  return;
}

