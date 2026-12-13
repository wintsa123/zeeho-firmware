// 功能：功能未能确认；可见对 sigaltstack 的调用。
// rea decompile_all
// name: sigstack
// address: 0x131870
// body: available
// range: 0x131870-0x1318e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sigstack(sigstack *__ss,sigstack *__oss)

{
  sigaltstack *__oss_00;
  int iVar1;
  sigaltstack *__ss_00;
  sigaltstack local_30;
  sigaltstack local_18;
  
  __ss_00 = (sigaltstack *)0x0;
  __oss_00 = &local_18;
  if (__oss == (sigstack *)0x0) {
    __oss_00 = (sigaltstack *)0x0;
  }
  if (__ss != (sigstack *)0x0) {
    __ss_00 = &local_30;
    local_30.ss_sp = __ss->ss_sp;
    local_30.ss_flags = (int)(__ss->ss_onstack != 0);
    local_30.ss_size = (size_t)local_30.ss_sp;
  }
  iVar1 = sigaltstack(__ss_00,__oss_00);
  if (iVar1 == 0 && __oss != (sigstack *)0x0) {
    __oss->ss_sp = local_18.ss_sp;
    __oss->ss_onstack = local_18.ss_flags & 1;
  }
  return iVar1;
}

