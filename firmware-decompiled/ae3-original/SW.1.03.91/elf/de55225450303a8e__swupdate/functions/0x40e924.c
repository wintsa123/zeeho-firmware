// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0040e924
// address: 0x40e924
// body: available
// range: 0x40e924-0x40e9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0040e924(char *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  
  lVar3 = FUN_00408624();
  iVar6 = *(int *)(lVar3 + 0x2c);
  iVar1 = *(int *)(lVar3 + 0x30);
  lVar5 = (long)iVar6 * 0x188;
  do {
    if (iVar1 < iVar6) {
      return 0;
    }
    for (lVar4 = *(long *)(*(long *)(lVar3 + 0x38) + lVar5 + 0x58); lVar4 != 0;
        lVar4 = *(long *)(lVar4 + 0xb8)) {
      iVar2 = strcmp((char *)(lVar4 + 0x34),param_1);
      if (iVar2 == 0) {
        return lVar4;
      }
    }
    iVar6 = iVar6 + 1;
    lVar5 = lVar5 + 0x188;
  } while( true );
}

