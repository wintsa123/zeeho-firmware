// 功能：CFSharedState：设置 值。
// rea decompile_all
// name: mmi::utils::CFSharedState<int>::setValue
// address: 0x16e760
// body: available
// range: 0x16e760-0x16e897 inclusive
// range: 0x16e8c4-0x16e8cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2fc8146f2d27f017f2095468a37cfd537a47ac0a1b0bfdff761ea1eea44553b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<int>::setValue(int&&) */

void __thiscall mmi::utils::CFSharedState<int>::setValue(CFSharedState<int> *this,int *param_1)

{
  CFSharedState<int> CVar1;
  bool bVar2;
  type *ptVar3;
  int *piVar4;
  optional<int> aoStack_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  lock_guard<std::mutex> alStack_38 [8];
  vector<std::function<void(int_const&)>,std::allocator<std::function<void(int_const&)>>>
  avStack_30 [24];
  optional<int> aoStack_18 [8];
  function<void(int_const&)> *local_10;
  vector<std::function<void(int_const&)>,std::allocator<std::function<void(int_const&)>>> *local_8;
  
  std::vector<std::function<void(int_const&)>,std::allocator<std::function<void(int_const&)>>>::
  vector(avStack_30);
                    /* try { // try from 0016e784 to 0016e787 has its CatchHandler @ 0016e8b0 */
  std::lock_guard<std::mutex>::lock_guard(alStack_38,(mutex *)this);
  CVar1 = this[0x60];
  if (CVar1 == (CFSharedState<int>)0x0) {
    ptVar3 = std::move<int&>(param_1);
                    /* try { // try from 0016e7b0 to 0016e7b3 has its CatchHandler @ 0016e898 */
    std::optional<int>::optional<int,true>(aoStack_18,(int *)ptVar3);
    std::optional<int>::operator=((optional<int> *)(this + 100),(optional *)aoStack_18);
    this[0x60] = (CFSharedState<int>)0x1;
    std::vector<std::function<void(int_const&)>,std::allocator<std::function<void(int_const&)>>>::
    swap(avStack_30,(vector *)(this + 0x80));
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_38);
  if (CVar1 == (CFSharedState<int>)0x0) {
                    /* try { // try from 0016e800 to 0016e803 has its CatchHandler @ 0016e8b0 */
    mmi::utils::Condition::notify_all();
    local_8 = avStack_30;
    local_40 = std::
               vector<std::function<void(int_const&)>,std::allocator<std::function<void(int_const&)>>>
               ::begin(local_8);
    local_48 = std::
               vector<std::function<void(int_const&)>,std::allocator<std::function<void(int_const&)>>>
               ::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_40,(__normal_iterator *)&local_48), bVar2)
    {
      local_10 = (function<void(int_const&)> *)
                 __gnu_cxx::
                 __normal_iterator<std::function<void(int_const&)>*,std::vector<std::function<void(int_const&)>,std::allocator<std::function<void(int_const&)>>>>
                 ::operator*((__normal_iterator<std::function<void(int_const&)>*,std::vector<std::function<void(int_const&)>,std::allocator<std::function<void(int_const&)>>>>
                              *)&local_40);
                    /* try { // try from 0016e860 to 0016e877 has its CatchHandler @ 0016e8a8 */
      std::optional<int>::optional(aoStack_50,(optional *)(this + 100));
      piVar4 = (int *)std::optional<int>::operator*(aoStack_50);
      std::function<void(int_const&)>::operator()(local_10,piVar4);
      __gnu_cxx::
      __normal_iterator<std::function<void(int_const&)>*,std::vector<std::function<void(int_const&)>,std::allocator<std::function<void(int_const&)>>>>
      ::operator++((__normal_iterator<std::function<void(int_const&)>*,std::vector<std::function<void(int_const&)>,std::allocator<std::function<void(int_const&)>>>>
                    *)&local_40);
    }
  }
  std::vector<std::function<void(int_const&)>,std::allocator<std::function<void(int_const&)>>>::
  ~vector(avStack_30);
  return;
}

