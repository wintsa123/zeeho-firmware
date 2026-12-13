// 功能：功能未能确认；函数体调用了 FUN_001c02bc、FUN_001b99a4。
// rea decompile_all
// name: FUN_0034db90
// address: 0x34db90
// body: available
// range: 0x34db90-0x34dc53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34dc3c to 0x356178 FUN_00356178 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034db90(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  
  lVar1 = param_1 + 0x208;
  iVar2 = FUN_001c02bc(lVar1);
  if (0 < iVar2) {
    plVar3 = (long *)FUN_001b99a4(lVar1);
    plVar4 = (long *)FUN_001c02cc(lVar1,iVar2);
    do {
      plVar5 = plVar4 + -1;
      if (plVar3 == plVar4) {
        return;
      }
      plVar4 = plVar5;
    } while (*plVar5 != param_2);
    uVar6 = (long)plVar5 - (long)plVar3 >> 3;
    if (-1 < (int)uVar6) {
      FUN_001bbfb8(param_1 + 0xe0,0,uVar6 & 0xffffffff,1,0,1,0);
      FUN_00356178(lVar1,uVar6 & 0xffffffff);
      return;
    }
  }
  return;
}

