// 功能：功能未能确认；可见对 allocate、detail::align 的调用。
// rea decompile_all
// name: asio::execution_context::allocator_impl<std::allocator<void>>::allocate
// address: 0x22eeb8
// body: available
// range: 0x22eeb8-0x22ef9b inclusive
// range: 0x22efa0-0x22efbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22efac to 0x1ee9a0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::execution_context::allocator_impl<std::allocator<void> >::allocate(unsigned long, unsigned
   long) */

void * __thiscall
asio::execution_context::allocator_impl<std::allocator<void>>::allocate
          (allocator_impl<std::allocator<void>> *this,ulong param_1,ulong param_2)

{
  void *pvVar1;
  long lVar2;
  undefined8 extraout_x0;
  bad_alloc abStack_28 [8];
  void *local_20;
  ulong local_18;
  allocator aaStack_10 [8];
  void *local_8;
  
  std::allocator<unsigned_char>::allocator<void>(aaStack_10);
  local_18 = (param_1 + param_2) - 1;
                    /* try { // try from 0022ef00 to 0022ef03 has its CatchHandler @ 0022ef9c */
  local_20 = (void *)std::allocator_traits<std::allocator<unsigned_char>>::allocate
                               (aaStack_10,param_1 + param_2 + 7);
  local_8 = local_20;
  lVar2 = detail::align(param_2,param_1,&local_20,&local_18);
  pvVar1 = local_20;
  if (lVar2 == 0) {
    std::bad_alloc::bad_alloc(abStack_28);
                    /* try { // try from 0022ef88 to 0022ef8b has its CatchHandler @ 0022ef8c */
    detail::throw_exception<std::bad_alloc>(abStack_28);
                    /* catch() { ... } // from try @ 0022ef88 with catch @ 0022ef8c */
    std::bad_alloc::~bad_alloc(abStack_28);
    std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_10);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(extraout_x0);
  }
  *(long *)((long)local_20 + param_1) = (long)local_20 - (long)local_8;
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_10);
  return pvVar1;
}

