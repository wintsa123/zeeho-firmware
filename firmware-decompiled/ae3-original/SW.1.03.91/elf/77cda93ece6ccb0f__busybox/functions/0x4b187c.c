// 功能：功能未能确认；可见将 0 写入 DAT_005292dc 的操作。
// rea decompile_all
// name: FUN_004b187c
// address: 0x4b187c
// body: available
// range: 0x4b187c-0x4b195b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b187c(void)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  
  uVar2 = DAT_005292dc;
  uVar1 = DAT_005292dc & 2;
  do {
    do {
      uVar3 = FUN_004b1740();
      uVar3 = uVar3 & 0xffffffff;
      if ((uVar2 & 4) != 0) {
        for (; (int)uVar3 == 1; uVar3 = uVar3 & 0xffffffff) {
          FUN_004ae4a0();
          uVar3 = FUN_004b1740();
        }
      }
      if (((int)uVar3 != 3) || (DAT_005292fc != 0)) {
        DAT_005292dc = 0;
        return uVar3;
      }
      if ((uVar1 != 0) && (lVar4 = FUN_004aa5a4(DAT_00526d90), lVar4 != 0)) {
        uVar3 = lVar4 + -0x4cd280 >> 3;
        DAT_005292d8 = (int)uVar3;
        DAT_005292dc = 0;
        return uVar3 & 0xffffffff;
      }
      if ((DAT_005292dc & 1) == 0) {
        DAT_005292dc = 0;
        return uVar3;
      }
      plVar5 = (long *)FUN_004a7db4(DAT_00526d90);
      lVar4 = *plVar5;
      if (lVar4 == 0) {
        DAT_005292dc = 0;
        return uVar3;
      }
      if ((*(uint *)(lVar4 + 0x18) & 1) != 0) {
        DAT_005292dc = 0;
        return uVar3;
      }
    } while (**(char **)(lVar4 + 0x10) == '\0');
    FUN_004a879c();
  } while( true );
}

