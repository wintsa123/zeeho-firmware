// 功能：CFSharedState：添加 SuccessCallback。
// rea decompile_all
// name: mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>::addSuccessCallback
// address: 0x18d930
// body: available
// range: 0x18d930-0x18d9fb inclusive
// range: 0x18da20-0x18da2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<std::vector<unsigned char, std::allocator<unsigned char> >
   >::addSuccessCallback(std::function<void (std::vector<unsigned char, std::allocator<unsigned
   char> > const&)>) */

void __thiscall
mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
addSuccessCallback(CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this,
                  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>
                  *param_2)

{
  bool bVar1;
  vector *pvVar2;
  type *ptVar3;
  optional<std::vector<unsigned_char,std::allocator<unsigned_char>>> aoStack_30 [32];
  unique_lock<std::mutex> auStack_10 [16];
  
  std::unique_lock<std::mutex>::unique_lock(auStack_10,(mutex *)this);
  if ((this[0x60] == (CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>)0x0)
     || (bVar1 = std::optional::operator_cast_to_bool((optional *)(this + 0x68)), !bVar1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
                    /* try { // try from 0018d998 to 0018d99b has its CatchHandler @ 0018da0c */
    std::optional<std::vector<unsigned_char,std::allocator<unsigned_char>>>::optional
              (aoStack_30,(optional *)(this + 0x68));
    pvVar2 = (vector *)
             std::optional<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator*
                       (aoStack_30);
                    /* try { // try from 0018d9ac to 0018d9af has its CatchHandler @ 0018d9fc */
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::operator()
              (param_2,pvVar2);
    std::optional<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~optional(aoStack_30);
  }
  else if (this[0x60] !=
           (CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>)0x1) {
    ptVar3 = std::
             move<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>&>
                       ((function *)param_2);
                    /* try { // try from 0018d9ec to 0018d9ef has its CatchHandler @ 0018da0c */
    std::
    vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
    ::push_back((vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                 *)(this + 0xa0),(function *)ptVar3);
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_10);
  return;
}

