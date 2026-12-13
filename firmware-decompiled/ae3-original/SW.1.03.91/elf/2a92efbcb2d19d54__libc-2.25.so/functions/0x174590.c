// 功能：释放堆内存。
// rea decompile_all
// name: free
// address: 0x174590
// body: available
// range: 0x174590-0x174663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x174610 to 0x170030 FUN_00170030 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x174628 to 0x171128 FUN_00171128 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x174644 to 0x171128 FUN_00171128 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void free(void *__ptr)

{
  ulong uVar1;
  ulong uVar2;
  
  if (__free_hook != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00174650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__free_hook)();
    return;
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  uVar1 = *(ulong *)((long)__ptr + -8);
  uVar2 = (long)__ptr - 0x10;
  if (((uint)uVar1 >> 1 & 1) != 0) {
    if (((DAT_00247104 == 0) && (DAT_002470e0 < uVar1 && uVar1 < 0x2000001)) &&
       ((uVar2 < DAT_00249520 || (DAT_00249528 <= uVar2)))) {
      DAT_002470e0 = uVar1 & 0xfffffffffffffff8;
      DAT_002470d0 = DAT_002470e0 << 1;
    }
    FUN_00170030(uVar2);
    return;
  }
  if (((uint)uVar1 >> 2 & 1) == 0) {
    FUN_00171128(&DAT_002479a0,uVar2,0);
    return;
  }
  FUN_00171128(*(undefined8 *)(uVar2 & 0xfffffffffc000000),uVar2,0);
  return;
}

