// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00371ab8
// address: 0x371ab8
// body: available
// range: 0x371ab8-0x371b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x371aec to 0x3718c0 FUN_003718c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x371b48 to 0x3718d8 FUN_003718d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x371b90 to 0x3716ac FUN_003716ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00371ab8(byte *param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  
  if ((*param_1 & 1) != 0) {
    if ((*(int *)(param_1 + 4) == 0) && ((param_2 & 0xffffff80) == 0)) {
      if ((param_2 | 0x20) - 0x61 < 0x1a) {
        uVar2 = 0xffffffdf;
        if (0x19 < param_2 - 0x61) {
          uVar2 = 0xffffffff;
        }
        FUN_003716ac(param_1,param_1 + 8,param_2 & uVar2);
        uVar2 = 0;
        if (param_2 - 0x41 < 0x1a) {
          uVar2 = 0x20;
        }
        param_2 = param_2 | uVar2;
      }
      FUN_003716ac(param_1,param_1 + 8,param_2);
      return;
    }
    lVar1 = FUN_0036e550(param_2);
    if (*(int *)(lVar1 + 0xc) != 0) {
      FUN_003718d8(param_1,param_2,lVar1);
      return;
    }
  }
  FUN_003718c0(param_1,param_2);
  return;
}

