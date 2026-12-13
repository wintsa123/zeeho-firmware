// 功能：功能未能确认；可见对 std::__cxx11::string::rfind、std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: FUN_00278f34
// address: 0x278f34
// body: available
// range: 0x278f34-0x278f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00278f34(long *param_1,string *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  long *plStack_20;
  ulong uStack_18;
  long lStack_10;
  long lStack_8;
  
  uVar1 = std::__cxx11::string::rfind(param_2,(char *)*param_3,0xffffffffffffffff,param_3[1]);
  if (uVar1 == 0xffffffffffffffff) {
    *param_1 = (long)(param_1 + 2);
    FUN_00275fb8(param_1,*(long *)param_2,*(long *)param_2 + *(long *)(param_2 + 8));
    return param_1;
  }
  plStack_20 = &lStack_10;
  FUN_00275fb8((string *)&plStack_20,*(long *)param_2,*(long *)param_2 + *(long *)(param_2 + 8));
  if (uStack_18 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               uVar1,uStack_18);
  }
  std::__cxx11::string::_M_replace((string *)&plStack_20,uVar1,0,(char *)*param_4,param_4[1]);
  *param_1 = (long)(param_1 + 2);
  if (plStack_20 == &lStack_10) {
    param_1[2] = lStack_10;
    param_1[3] = lStack_8;
  }
  else {
    *param_1 = (long)plStack_20;
    param_1[2] = lStack_10;
  }
  param_1[1] = uStack_18;
  return param_1;
}

