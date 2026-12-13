// 功能：功能未能确认；可见对 std::thread::hardware_concurrency、std::condition_variable::condition_variable 的调用。
// rea decompile_all
// name: FUN_004438a8
// address: 0x4438a8
// body: available
// range: 0x4438a8-0x443b17 inclusive
// range: 0x443b20-0x443b23 inclusive
// range: 0x443bfc-0x443c47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x443b20 to 0x409100 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x443c04 to 0x409330 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x443c44 to 0x409ac0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004438a8(void)

{
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  invalid_argument *this;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  long *local_28;
  long local_20 [4];
  
  uVar8 = 8;
  iVar1 = std::thread::hardware_concurrency();
  if (iVar1 != 0) {
    iVar1 = std::thread::hardware_concurrency();
    uVar5 = 8;
    if (7 < iVar1 - 1U) {
      uVar5 = iVar1 - 1U;
    }
    uVar8 = (ulong)uVar5;
  }
  uVar12 = 0x20;
  iVar1 = std::thread::hardware_concurrency();
  uVar5 = 0x20;
  if (iVar1 != 0) {
    iVar1 = std::thread::hardware_concurrency();
    uVar5 = iVar1 - 1;
    if (uVar5 < 8) {
      uVar5 = 8;
    }
    uVar5 = uVar5 << 2;
    uVar12 = (ulong)uVar5;
  }
  puVar2 = operator_new(0xf8);
  *puVar2 = &PTR_LAB_00449438;
  puVar2[1] = uVar8;
  puVar2[3] = 0;
  puVar2[4] = 3;
  puVar2[5] = 0;
  *(undefined1 *)(puVar2 + 6) = 0;
  puVar2[7] = puVar2 + 7;
  puVar2[8] = puVar2 + 7;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = puVar2 + 0xd;
  puVar2[0xe] = puVar2 + 0xd;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  std::condition_variable::condition_variable((condition_variable *)(puVar2 + 0x13));
  puVar2[0x19] = 0;
  puVar2[0x1a] = 0;
  puVar2[0x1b] = 0;
  puVar2[0x1c] = 0;
  puVar2[0x1d] = 0;
  puVar2[0x1e] = 0;
  if (uVar12 != 0 && uVar12 < uVar8) {
    FUN_00442050((string *)local_20,"max_threads must be >= base_threads");
    this = (invalid_argument *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00443c2c to 00443c2f has its CatchHandler @ 00443c6c */
    std::invalid_argument::invalid_argument(this,(string *)local_20);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00443c44 to 00443c47 has its CatchHandler @ 00443c50 */
    __cxa_throw(this,std::invalid_argument::typeinfo,std::invalid_argument::~invalid_argument);
  }
  uVar11 = puVar2[1];
  if (uVar5 != 0) {
    uVar8 = uVar12;
  }
  puVar2[2] = uVar8;
  if (0x1fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00443c04 to 00443c1b has its CatchHandler @ 00443c48 */
    std::__throw_length_error("vector::reserve");
  }
  plVar9 = (long *)puVar2[10];
  if (uVar11 <= (ulong)(puVar2[0xc] - (long)plVar9 >> 3)) goto LAB_00443990;
  plVar13 = (long *)puVar2[0xb];
  lVar14 = (long)plVar13 - (long)plVar9;
  if (uVar11 == 0) {
    plVar3 = (long *)0x0;
    if (plVar9 != plVar13) {
      plVar3 = (long *)0x0;
      plVar4 = plVar9;
      plVar7 = plVar13;
      goto LAB_00443a54;
    }
  }
  else {
                    /* try { // try from 00443a3c to 00443a3f has its CatchHandler @ 00443c48 */
    plVar3 = operator_new(uVar11 << 3);
    plVar7 = (long *)puVar2[0xb];
    plVar4 = (long *)puVar2[10];
    if (plVar9 != plVar13) {
LAB_00443a54:
      plVar6 = plVar3;
      do {
        *plVar6 = 0;
        *plVar6 = *plVar9;
        plVar10 = plVar9 + 1;
        *plVar9 = 0;
        plVar6 = plVar6 + 1;
        plVar9 = plVar10;
      } while (plVar13 != plVar10);
    }
    plVar9 = plVar4;
    if (plVar9 != plVar7) {
      if (*plVar9 == 0) {
        plVar13 = plVar9;
        do {
          plVar13 = plVar13 + 1;
          if (plVar13 == plVar7) goto LAB_00443a9c;
        } while (*plVar13 == 0);
      }
LAB_00443b20:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
  }
  if (plVar9 != (long *)0x0) {
LAB_00443a9c:
    operator_delete(plVar9);
  }
  puVar2[10] = plVar3;
  puVar2[0xb] = (long)plVar3 + lVar14;
  puVar2[0xc] = plVar3 + uVar11;
  uVar11 = puVar2[1];
LAB_00443990:
  if (uVar11 != 0) {
    uVar8 = 0;
    do {
      local_20[0] = 0;
                    /* try { // try from 004439b0 to 004439b3 has its CatchHandler @ 00443ba0 */
      local_28 = operator_new(0x10);
      *local_28 = (long)&PTR_LAB_0044dab8;
      local_28[1] = (long)puVar2;
                    /* try { // try from 004439d0 to 004439d3 has its CatchHandler @ 00443b24 */
      std::thread::_M_start_thread(local_20,&local_28,pthread_create);
      if (local_28 != (long *)0x0) {
        (**(code **)(*local_28 + 8))();
      }
                    /* try { // try from 004439f0 to 004439f3 has its CatchHandler @ 00443b18 */
      FUN_00443848(puVar2 + 10,local_20);
      if (local_20[0] != 0) goto LAB_00443b20;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulong)puVar2[1]);
  }
  return puVar2;
}

