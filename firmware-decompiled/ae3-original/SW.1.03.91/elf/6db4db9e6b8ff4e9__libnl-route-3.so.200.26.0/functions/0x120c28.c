// 功能：功能未能确认；可见调用方 rtnl_ematch_fill_attr。
// rea decompile_all
// name: FUN_00120c28
// address: 0x120c28
// body: available
// range: 0x120c28-0x120cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00120c28(long *param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *param_1 + -0x20;
  for (lVar3 = lVar4; (long *)(lVar3 + 0x20) != param_1; lVar3 = *(long *)(lVar3 + 0x20) + -0x20) {
    iVar1 = *param_2;
    *param_2 = iVar1 + 1;
    *(short *)(lVar3 + 6) = (short)iVar1;
  }
  do {
    if ((long *)(lVar3 + 0x20) == (long *)(lVar4 + 0x20)) {
      return 0;
    }
    if (*(short *)(lVar4 + 2) == 0) {
      if (lVar4 + 0x10 == *(long *)(lVar4 + 0x10)) {
        return 0xfffffff4;
      }
      **(int **)(lVar4 + 0x38) = *param_2;
      uVar2 = FUN_00120c28(lVar4 + 0x10,param_2);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
    }
    lVar4 = *(long *)(lVar4 + 0x20) + -0x20;
  } while( true );
}

