// 功能：CFSharedState：设置 值。
// rea decompile_all
// name: mmi::utils::CFSharedState<mmi::mmi_error_t>::setValue
// address: 0x16d26c
// body: available
// range: 0x16d26c-0x16d3a3 inclusive
// range: 0x16d3d0-0x16d3db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<mmi::mmi_error_t>::setValue(mmi::mmi_error_t&&) */

void __thiscall
mmi::utils::CFSharedState<mmi::mmi_error_t>::setValue
          (CFSharedState<mmi::mmi_error_t> *this,mmi_error_t *param_1)

{
  CFSharedState<mmi::mmi_error_t> CVar1;
  bool bVar2;
  type *ptVar3;
  mmi_error_t *pmVar4;
  optional<mmi::mmi_error_t> aoStack_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  lock_guard<std::mutex> alStack_38 [8];
  vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
  avStack_30 [24];
  optional<mmi::mmi_error_t> aoStack_18 [8];
  function<void(mmi::mmi_error_t_const&)> *local_10;
  vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
  *local_8;
  
  std::
  vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
  ::vector(avStack_30);
                    /* try { // try from 0016d290 to 0016d293 has its CatchHandler @ 0016d3bc */
  std::lock_guard<std::mutex>::lock_guard(alStack_38,(mutex *)this);
  CVar1 = this[0x60];
  if (CVar1 == (CFSharedState<mmi::mmi_error_t>)0x0) {
    ptVar3 = std::move<mmi::mmi_error_t&>(param_1);
                    /* try { // try from 0016d2bc to 0016d2bf has its CatchHandler @ 0016d3a4 */
    std::optional<mmi::mmi_error_t>::optional<mmi::mmi_error_t,true>
              (aoStack_18,(mmi_error_t *)ptVar3);
    std::optional<mmi::mmi_error_t>::operator=
              ((optional<mmi::mmi_error_t> *)(this + 100),(optional *)aoStack_18);
    this[0x60] = (CFSharedState<mmi::mmi_error_t>)0x1;
    std::
    vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
    ::swap(avStack_30,(vector *)(this + 0x80));
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_38);
  if (CVar1 == (CFSharedState<mmi::mmi_error_t>)0x0) {
                    /* try { // try from 0016d30c to 0016d30f has its CatchHandler @ 0016d3bc */
    mmi::utils::Condition::notify_all();
    local_8 = avStack_30;
    local_40 = std::
               vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
               ::begin(local_8);
    local_48 = std::
               vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
               ::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_40,(__normal_iterator *)&local_48), bVar2)
    {
      local_10 = (function<void(mmi::mmi_error_t_const&)> *)
                 __gnu_cxx::
                 __normal_iterator<std::function<void(mmi::mmi_error_t_const&)>*,std::vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>>
                 ::operator*((__normal_iterator<std::function<void(mmi::mmi_error_t_const&)>*,std::vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>>
                              *)&local_40);
                    /* try { // try from 0016d36c to 0016d383 has its CatchHandler @ 0016d3b4 */
      std::optional<mmi::mmi_error_t>::optional(aoStack_50,(optional *)(this + 100));
      pmVar4 = (mmi_error_t *)std::optional<mmi::mmi_error_t>::operator*(aoStack_50);
      std::function<void(mmi::mmi_error_t_const&)>::operator()(local_10,pmVar4);
      __gnu_cxx::
      __normal_iterator<std::function<void(mmi::mmi_error_t_const&)>*,std::vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>>
      ::operator++((__normal_iterator<std::function<void(mmi::mmi_error_t_const&)>*,std::vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>>
                    *)&local_40);
    }
  }
  std::
  vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
  ::~vector(avStack_30);
  return;
}

