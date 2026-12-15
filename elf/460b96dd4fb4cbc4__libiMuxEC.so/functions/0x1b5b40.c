// 功能：功能未能确认；可见对 function、sysconf_get_value 的调用。
// rea decompile_all
// name: sysconf_get_system_buid
// address: 0x1b5b40
// body: available
// range: 0x1b5b40-0x1b5db3 inclusive
// range: 0x1b5de8-0x1b5deb inclusive
// range: 0x1b5e5c-0x1b5e67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b5de8 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5e64 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* sysconf_get_system_buid(char**) */

void sysconf_get_system_buid(char **param_1)

{
  void *pvVar1;
  time_t tVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  void *local_70;
  void *local_68;
  function<void()> afStack_60 [16];
  code *local_50;
  code *local_48;
  function<void()> afStack_40 [16];
  code *local_30;
  code *local_28;
  code **local_20 [2];
  code *local_10;
  undefined1 *local_8;
  
  local_20[0] = &local_70;
  local_70 = (void *)0x0;
  local_10 = FUN_001b4bc0;
  local_8 = &LAB_001b4dd0;
                    /* try { // try from 001b5b8c to 001b5b8f has its CatchHandler @ 001b5e30 */
  std::function<void()>::function(afStack_60,(function *)local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)local_20,(function *)local_20,3);
  }
  local_20[0] = &local_10;
                    /* try { // try from 001b5bc8 to 001b5bcb has its CatchHandler @ 001b5e14 */
  FUN_001b4ea8((function *)local_20,"SystemBUID","");
                    /* try { // try from 001b5bd0 to 001b5bd3 has its CatchHandler @ 001b5dec */
  local_70 = (void *)sysconf_get_value((string *)local_20);
  if (local_20[0] != &local_10) {
    operator_delete(local_20[0]);
  }
  if (local_70 == (void *)0x0) {
                    /* try { // try from 001b5c58 to 001b5c5b has its CatchHandler @ 001b5e14 */
    imux_log(5,"Failed to get SystemBuid! regenerating %s","SystemConfiguration");
    local_20[0] = &local_68;
    local_68 = (void *)0x0;
    local_10 = FUN_001b4c00;
    local_8 = &LAB_001b4c80;
                    /* try { // try from 001b5c8c to 001b5c8f has its CatchHandler @ 001b5e68 */
    std::function<void()>::function(afStack_40,(function *)local_20);
    if (local_10 != (code *)0x0) {
      (*local_10)((function *)local_20,(function *)local_20,3);
    }
    pvVar1 = malloc(0x25);
    lVar6 = 0;
    tVar2 = time((time_t *)0x0);
    srand((uint)tVar2);
    do {
      while ((iVar5 = (int)lVar6, iVar5 == 8 || iVar5 == 0xd || (iVar5 == 0x12 || iVar5 == 0x17))) {
        *(undefined1 *)((long)pvVar1 + lVar6) = 0x2d;
        lVar6 = lVar6 + 1;
        if (lVar6 == 0x24) goto LAB_001b5d2c;
      }
      uVar3 = random();
      uVar4 = uVar3 & 0xf;
      if (-1 < (long)-uVar3) {
        uVar4 = -(-uVar3 & 0xf);
      }
      *(char *)((long)pvVar1 + lVar6) = "ABCDEF0123456789"[uVar4];
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0x24);
LAB_001b5d2c:
    *(undefined1 *)((long)pvVar1 + 0x24) = 0;
    local_68 = pvVar1;
                    /* try { // try from 001b5d38 to 001b5d57 has its CatchHandler @ 001b5e90 */
    local_70 = (void *)plist_new_string(pvVar1);
    local_20[0] = &local_10;
    FUN_001b4ea8((function *)local_20,"SystemBUID","");
                    /* try { // try from 001b5d60 to 001b5d63 has its CatchHandler @ 001b5db4 */
    sysconf_set_value((string *)local_20,local_70);
    if (local_20[0] != &local_10) {
      operator_delete(local_20[0]);
    }
    if (local_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*local_28)(afStack_40);
    if (local_30 != (code *)0x0) {
      (*local_30)(afStack_40,afStack_40,3);
    }
  }
                    /* try { // try from 001b5bfc to 001b5bff has its CatchHandler @ 001b5e14 */
  plist_get_string_val(local_70,param_1);
  if (local_50 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*local_48)(afStack_60);
  if (local_50 != (code *)0x0) {
    (*local_50)(afStack_60,afStack_60,3);
  }
  return;
}

