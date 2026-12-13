// 功能：功能未能确认；函数体调用了 FUN_00492290、FUN_0041b438。
// rea decompile_all
// name: FUN_00419e88
// address: 0x419e88
// body: available
// range: 0x419e88-0x419f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00419e88(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  byte *pbVar3;
  ulong uVar4;
  char *pcVar5;
  ulong uVar6;
  undefined1 auStack_260 [64];
  long local_220;
  char local_82;
  
  iVar2 = FUN_00492290(param_1,param_2,auStack_260,1);
  if (iVar2 == -1) {
    pcVar5 = "WMM AC: could not parse assoc ies";
  }
  else if (local_220 == 0) {
    pcVar5 = "WMM AC: No WMM IE";
  }
  else {
    if (local_82 == '\x18') {
      pbVar3 = (byte *)FUN_0041b438(0x10);
      if (pbVar3 == (byte *)0x0) {
        return (byte *)0x0;
      }
      uVar4 = 0;
      do {
        lVar1 = uVar4 * 4;
        uVar6 = -(uVar4 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar4 & 0xffffffff) << 2;
        uVar4 = uVar4 + 1;
        pbVar3[uVar6] = pbVar3[uVar6] & 0xfe | *(byte *)(local_220 + lVar1 + 8) >> 4 & 1;
      } while (uVar4 != 4);
      FUN_004161dc(2,"WMM AC: AC mandatory: AC_BE=%u AC_BK=%u AC_VI=%u AC_VO=%u",*pbVar3 & 1,
                   pbVar3[4] & 1,pbVar3[8] & 1,pbVar3[0xc] & 1);
      return pbVar3;
    }
    pcVar5 = "WMM AC: Invalid WMM ie length";
  }
  FUN_004161dc(2,pcVar5);
  return (byte *)0x0;
}

