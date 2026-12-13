// 功能：CFSharedState：设置 值。
// rea decompile_all
// name: mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>::setValue
// address: 0x12f150
// body: available
// range: 0x12f150-0x12f283 inclusive
// range: 0x12f2b4-0x12f2bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>::setValue(mmi::utils::HttpResponseBinary&&)
    */

void __thiscall
mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>::setValue
          (CFSharedState<mmi::utils::HttpResponseBinary> *this,HttpResponseBinary *param_1)

{
  CFSharedState<mmi::utils::HttpResponseBinary> CVar1;
  bool bVar2;
  type *ptVar3;
  HttpResponseBinary *pHVar4;
  optional<mmi::utils::HttpResponseBinary> aoStack_70 [48];
  undefined8 local_40;
  undefined8 local_38;
  lock_guard<std::mutex> alStack_30 [8];
  vector<std::function<void(mmi::utils::HttpResponseBinary_const&)>,std::allocator<std::function<void(mmi::utils::HttpResponseBinary_const&)>>>
  avStack_28 [24];
  function<void(mmi::utils::HttpResponseBinary_const&)> *local_10;
  vector<std::function<void(mmi::utils::HttpResponseBinary_const&)>,std::allocator<std::function<void(mmi::utils::HttpResponseBinary_const&)>>>
  *local_8;
  
  std::
  vector<std::function<void(mmi::utils::HttpResponseBinary_const&)>,std::allocator<std::function<void(mmi::utils::HttpResponseBinary_const&)>>>
  ::vector(avStack_28);
                    /* try { // try from 0012f174 to 0012f1e7 has its CatchHandler @ 0012f2a0 */
  std::lock_guard<std::mutex>::lock_guard(alStack_30,(mutex *)this);
  CVar1 = this[0x60];
  if (CVar1 == (CFSharedState<mmi::utils::HttpResponseBinary>)0x0) {
    ptVar3 = std::move<mmi::utils::HttpResponseBinary&>(param_1);
    std::optional<mmi::utils::HttpResponseBinary>::operator=
              ((optional<mmi::utils::HttpResponseBinary> *)(this + 0x68),
               (HttpResponseBinary *)ptVar3);
    this[0x60] = (CFSharedState<mmi::utils::HttpResponseBinary>)0x1;
    std::
    vector<std::function<void(mmi::utils::HttpResponseBinary_const&)>,std::allocator<std::function<void(mmi::utils::HttpResponseBinary_const&)>>>
    ::swap(avStack_28,(vector *)(this + 0xb0));
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_30);
  if (CVar1 == (CFSharedState<mmi::utils::HttpResponseBinary>)0x0) {
    mmi::utils::Condition::notify_all();
    local_8 = avStack_28;
    local_38 = std::
               vector<std::function<void(mmi::utils::HttpResponseBinary_const&)>,std::allocator<std::function<void(mmi::utils::HttpResponseBinary_const&)>>>
               ::begin(local_8);
    local_40 = std::
               vector<std::function<void(mmi::utils::HttpResponseBinary_const&)>,std::allocator<std::function<void(mmi::utils::HttpResponseBinary_const&)>>>
               ::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_38,(__normal_iterator *)&local_40), bVar2)
    {
      local_10 = (function<void(mmi::utils::HttpResponseBinary_const&)> *)
                 __gnu_cxx::
                 __normal_iterator<std::function<void(mmi::utils::HttpResponseBinary_const&)>*,std::vector<std::function<void(mmi::utils::HttpResponseBinary_const&)>,std::allocator<std::function<void(mmi::utils::HttpResponseBinary_const&)>>>>
                 ::operator*((__normal_iterator<std::function<void(mmi::utils::HttpResponseBinary_const&)>*,std::vector<std::function<void(mmi::utils::HttpResponseBinary_const&)>,std::allocator<std::function<void(mmi::utils::HttpResponseBinary_const&)>>>>
                              *)&local_38);
                    /* try { // try from 0012f244 to 0012f247 has its CatchHandler @ 0012f298 */
      std::optional<mmi::utils::HttpResponseBinary>::optional(aoStack_70,(optional *)(this + 0x68));
      pHVar4 = (HttpResponseBinary *)
               std::optional<mmi::utils::HttpResponseBinary>::operator*(aoStack_70);
                    /* try { // try from 0012f258 to 0012f25b has its CatchHandler @ 0012f284 */
      std::function<void(mmi::utils::HttpResponseBinary_const&)>::operator()(local_10,pHVar4);
      std::optional<mmi::utils::HttpResponseBinary>::~optional(aoStack_70);
      __gnu_cxx::
      __normal_iterator<std::function<void(mmi::utils::HttpResponseBinary_const&)>*,std::vector<std::function<void(mmi::utils::HttpResponseBinary_const&)>,std::allocator<std::function<void(mmi::utils::HttpResponseBinary_const&)>>>>
      ::operator++((__normal_iterator<std::function<void(mmi::utils::HttpResponseBinary_const&)>*,std::vector<std::function<void(mmi::utils::HttpResponseBinary_const&)>,std::allocator<std::function<void(mmi::utils::HttpResponseBinary_const&)>>>>
                    *)&local_38);
    }
  }
  std::
  vector<std::function<void(mmi::utils::HttpResponseBinary_const&)>,std::allocator<std::function<void(mmi::utils::HttpResponseBinary_const&)>>>
  ::~vector(avStack_28);
  return;
}

