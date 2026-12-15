// 功能：CFSharedState：添加 SuccessCallback。
// rea decompile_all
// name: mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>::addSuccessCallback
// address: 0x1b5450
// body: available
// range: 0x1b5450-0x1b551b inclusive
// range: 0x1b5540-0x1b554b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>::addSuccessCallback(std::function<void
   (mmi::utils::HttpResponseBinary const&)>) */

void __thiscall
mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>::addSuccessCallback
          (CFSharedState<mmi::utils::HttpResponseBinary> *this,
          function<void(mmi::utils::HttpResponseBinary_const&)> *param_2)

{
  bool bVar1;
  HttpResponseBinary *pHVar2;
  type *ptVar3;
  optional<mmi::utils::HttpResponseBinary> aoStack_40 [48];
  unique_lock<std::mutex> auStack_10 [16];
  
  std::unique_lock<std::mutex>::unique_lock(auStack_10,(mutex *)this);
  if ((this[0x60] == (CFSharedState<mmi::utils::HttpResponseBinary>)0x0) ||
     (bVar1 = std::optional::operator_cast_to_bool((optional *)(this + 0x68)), !bVar1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
                    /* try { // try from 001b54b8 to 001b54bb has its CatchHandler @ 001b552c */
    std::optional<mmi::utils::HttpResponseBinary>::optional(aoStack_40,(optional *)(this + 0x68));
    pHVar2 = (HttpResponseBinary *)
             std::optional<mmi::utils::HttpResponseBinary>::operator*(aoStack_40);
                    /* try { // try from 001b54cc to 001b54cf has its CatchHandler @ 001b551c */
    std::function<void(mmi::utils::HttpResponseBinary_const&)>::operator()(param_2,pHVar2);
    std::optional<mmi::utils::HttpResponseBinary>::~optional(aoStack_40);
  }
  else if (this[0x60] != (CFSharedState<mmi::utils::HttpResponseBinary>)0x1) {
    ptVar3 = std::move<std::function<void(mmi::utils::HttpResponseBinary_const&)>&>(param_2);
                    /* try { // try from 001b550c to 001b550f has its CatchHandler @ 001b552c */
    std::
    vector<std::function<void(mmi::utils::HttpResponseBinary_const&)>,std::allocator<std::function<void(mmi::utils::HttpResponseBinary_const&)>>>
    ::push_back((vector<std::function<void(mmi::utils::HttpResponseBinary_const&)>,std::allocator<std::function<void(mmi::utils::HttpResponseBinary_const&)>>>
                 *)(this + 0xb0),ptVar3);
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_10);
  return;
}

