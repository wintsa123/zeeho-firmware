// 功能：CFSharedState：设置 值。
// rea decompile_all
// name: mmi::utils::CFSharedState<bool>::setValue
// address: 0x176268
// body: available
// range: 0x176268-0x17639f inclusive
// range: 0x1763cc-0x1763d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<bool>::setValue(bool&&) */

void __thiscall mmi::utils::CFSharedState<bool>::setValue(CFSharedState<bool> *this,bool *param_1)

{
  CFSharedState<bool> CVar1;
  bool bVar2;
  type *ptVar3;
  bool *pbVar4;
  optional<bool> aoStack_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  lock_guard<std::mutex> alStack_38 [8];
  vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
  avStack_30 [24];
  optional<bool> aoStack_18 [8];
  function<void(bool_const&)> *local_10;
  vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>> *local_8
  ;
  
  std::vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>::
  vector(avStack_30);
                    /* try { // try from 0017628c to 0017628f has its CatchHandler @ 001763b8 */
  std::lock_guard<std::mutex>::lock_guard(alStack_38,(mutex *)this);
  CVar1 = this[0x60];
  if (CVar1 == (CFSharedState<bool>)0x0) {
    ptVar3 = std::move<bool&>(param_1);
                    /* try { // try from 001762b8 to 001762bb has its CatchHandler @ 001763a0 */
    std::optional<bool>::optional<bool,true>(aoStack_18,(bool *)ptVar3);
    std::optional<bool>::operator=((optional<bool> *)(this + 0x61),(optional *)aoStack_18);
    this[0x60] = (CFSharedState<bool>)0x1;
    std::vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>::
    swap(avStack_30,(vector *)(this + 0x78));
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_38);
  if (CVar1 == (CFSharedState<bool>)0x0) {
                    /* try { // try from 00176308 to 0017630b has its CatchHandler @ 001763b8 */
    mmi::utils::Condition::notify_all();
    local_8 = avStack_30;
    local_40 = std::
               vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
               ::begin(local_8);
    local_48 = std::
               vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
               ::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_40,(__normal_iterator *)&local_48), bVar2)
    {
      local_10 = (function<void(bool_const&)> *)
                 __gnu_cxx::
                 __normal_iterator<std::function<void(bool_const&)>*,std::vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>>
                 ::operator*((__normal_iterator<std::function<void(bool_const&)>*,std::vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>>
                              *)&local_40);
                    /* try { // try from 00176368 to 0017637f has its CatchHandler @ 001763b0 */
      std::optional<bool>::optional(aoStack_50,(optional *)(this + 0x61));
      pbVar4 = (bool *)std::optional<bool>::operator*(aoStack_50);
      std::function<void(bool_const&)>::operator()(local_10,pbVar4);
      __gnu_cxx::
      __normal_iterator<std::function<void(bool_const&)>*,std::vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>>
      ::operator++((__normal_iterator<std::function<void(bool_const&)>*,std::vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>>
                    *)&local_40);
    }
  }
  std::vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>::
  ~vector(avStack_30);
  return;
}

