// 功能：CFSharedState：添加 ErrorCallback。
// rea decompile_all
// name: mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>::addErrorCallback
// address: 0x18dc5c
// body: available
// range: 0x18dc5c-0x18dcf7 inclusive
// range: 0x18dd0c-0x18dd17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<std::vector<unsigned char, std::allocator<unsigned char> >
   >::addErrorCallback(std::function<void (mmi::mmi_error_t)>) */

void __thiscall
mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
addErrorCallback(CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this,
                function<void(mmi::mmi_error_t)> *param_2)

{
  type *ptVar1;
  unique_lock<std::mutex> auStack_18 [20];
  undefined4 local_4;
  
  std::unique_lock<std::mutex>::unique_lock(auStack_18,(mutex *)this);
  if ((this[0x60] == (CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>)0x0)
     || (*(int *)(this + 0x88) == 0)) {
    if (this[0x60] != (CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>)0x1)
    {
      ptVar1 = std::move<std::function<void(mmi::mmi_error_t)>&>((function *)param_2);
      std::
      vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
      ::push_back((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                   *)(this + 0xb8),(function *)ptVar1);
    }
  }
  else {
    local_4 = *(undefined4 *)(this + 0x88);
                    /* try { // try from 0018dcb0 to 0018dceb has its CatchHandler @ 0018dcf8 */
    std::function<void(mmi::mmi_error_t)>::operator()(param_2,local_4);
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_18);
  return;
}

