// 功能：功能未能确认；可见对 function、open 的调用。
// rea decompile_all
// name: FUN_001b52a0
// address: 0x1b52a0
// body: available
// range: 0x1b52a0-0x1b545f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b545c to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001b52a0(char *param_1)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  int local_b4;
  void *local_b0;
  long local_a8;
  function<void()> afStack_a0 [16];
  code *local_90;
  code *local_88;
  void **local_80;
  int *local_78;
  code *local_70;
  undefined8 local_68;
  undefined8 local_60;
  __dev_t _Stack_58;
  size_t local_50;
  __blksize_t _Stack_48;
  __blkcnt_t local_40;
  __time_t _Stack_38;
  long local_30;
  __time_t _Stack_28;
  long local_20;
  __time_t _Stack_18;
  long local_10;
  long lStack_8;
  
  local_78 = &local_b4;
  local_80 = &local_b0;
  local_b0 = (void *)0x0;
  local_b4 = -1;
  local_70 = FUN_001b49f0;
  local_68._0_4_ = 0x1b4e10;
  local_68._4_4_ = 0;
                    /* try { // try from 001b52f4 to 001b52f7 has its CatchHandler @ 001b5474 */
  std::function<void()>::function(afStack_a0,(function *)&local_80);
  if (local_70 != (code *)0x0) {
    (*local_70)((stat *)&local_80,(stat *)&local_80,3);
  }
  local_80 = (void **)0x0;
  local_78 = (int *)0x0;
  local_70 = (code *)0x0;
  local_68._0_4_ = 0;
  local_68._4_4_ = 0;
  local_60._0_4_ = 0;
  local_60._4_4_ = 0;
  _Stack_58 = 0;
  local_50 = 0;
  _Stack_48 = 0;
  local_40 = 0;
  _Stack_38 = 0;
  local_30 = 0;
  _Stack_28 = 0;
  local_20 = 0;
  _Stack_18 = 0;
  local_10 = 0;
  lStack_8 = 0;
                    /* try { // try from 001b5338 to 001b539f has its CatchHandler @ 001b5460 */
  local_b4 = open(param_1,0);
  if (local_b4 < 1) {
    imux_log(6,"Failed to read plist at path \'%s\'",param_1);
  }
  else {
    iVar1 = __fxstat(0,local_b4,(stat *)&local_80);
    sVar2 = local_50;
    if (iVar1 == 0) {
      local_b0 = malloc(local_50);
      if (local_b0 == (void *)0x0) {
        imux_log(6,"line = %d occur error",0x37);
      }
      else {
        sVar2 = read(local_b4,local_b0,sVar2);
        if (local_50 == sVar2) {
          local_a8 = 0;
          plist_from_memory(local_b0);
          lVar3 = local_a8;
          if (local_a8 == 0) {
            imux_log(6,"failed to parse plist at path \'%s\'",param_1);
          }
          goto LAB_001b53a4;
        }
        imux_log(6,"line = %d occur error",0x39);
      }
    }
    else {
                    /* try { // try from 001b53f4 to 001b5457 has its CatchHandler @ 001b5460 */
      imux_log(6,"line = %d occur error",0x35);
    }
  }
  lVar3 = 0;
LAB_001b53a4:
  if (local_90 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*local_88)(afStack_a0);
  if (local_90 != (code *)0x0) {
    (*local_90)(afStack_a0,afStack_a0,3);
  }
  return lVar3;
}

