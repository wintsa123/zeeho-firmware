// 功能：CFSharedState：设置 值。
// rea decompile_all
// name: mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>::setValue
// address: 0x1b5564
// body: available
// range: 0x1b5564-0x1b5697 inclusive
// range: 0x1b56d8-0x1b56e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>::setValue(mmi::four_g::BasicSimDateInfo&&)
    */

void __thiscall
mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>::setValue
          (CFSharedState<mmi::four_g::BasicSimDateInfo> *this,BasicSimDateInfo *param_1)

{
  CFSharedState<mmi::four_g::BasicSimDateInfo> CVar1;
  bool bVar2;
  type *ptVar3;
  BasicSimDateInfo *pBVar4;
  optional<mmi::four_g::BasicSimDateInfo> aoStack_98 [88];
  undefined8 local_40;
  undefined8 local_38;
  lock_guard<std::mutex> alStack_30 [8];
  vector<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>,std::allocator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>>>
  avStack_28 [24];
  function<void(mmi::four_g::BasicSimDateInfo_const&)> *local_10;
  vector<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>,std::allocator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>>>
  *local_8;
  
  std::
  vector<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>,std::allocator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>>>
  ::vector(avStack_28);
                    /* try { // try from 001b5588 to 001b558b has its CatchHandler @ 001b56c4 */
  std::lock_guard<std::mutex>::lock_guard(alStack_30,(mutex *)this);
  CVar1 = this[0x60];
  if (CVar1 == (CFSharedState<mmi::four_g::BasicSimDateInfo>)0x0) {
    ptVar3 = std::move<mmi::four_g::BasicSimDateInfo&>(param_1);
                    /* try { // try from 001b55b8 to 001b55bb has its CatchHandler @ 001b5698 */
    std::optional<mmi::four_g::BasicSimDateInfo>::operator=
              ((optional<mmi::four_g::BasicSimDateInfo> *)(this + 0x68),(BasicSimDateInfo *)ptVar3);
    this[0x60] = (CFSharedState<mmi::four_g::BasicSimDateInfo>)0x1;
    std::
    vector<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>,std::allocator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>>>
    ::swap(avStack_28,(vector *)(this + 0xd8));
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_30);
  if (CVar1 == (CFSharedState<mmi::four_g::BasicSimDateInfo>)0x0) {
                    /* try { // try from 001b55f8 to 001b55fb has its CatchHandler @ 001b56c4 */
    mmi::utils::Condition::notify_all();
    local_8 = avStack_28;
    local_38 = std::
               vector<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>,std::allocator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>>>
               ::begin(local_8);
    local_40 = std::
               vector<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>,std::allocator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>>>
               ::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_38,(__normal_iterator *)&local_40), bVar2)
    {
      local_10 = (function<void(mmi::four_g::BasicSimDateInfo_const&)> *)
                 __gnu_cxx::
                 __normal_iterator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>*,std::vector<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>,std::allocator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>>>>
                 ::operator*((__normal_iterator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>*,std::vector<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>,std::allocator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>>>>
                              *)&local_38);
                    /* try { // try from 001b5658 to 001b565b has its CatchHandler @ 001b56bc */
      std::optional<mmi::four_g::BasicSimDateInfo>::optional(aoStack_98,(optional *)(this + 0x68));
      pBVar4 = (BasicSimDateInfo *)
               std::optional<mmi::four_g::BasicSimDateInfo>::operator*(aoStack_98);
                    /* try { // try from 001b566c to 001b566f has its CatchHandler @ 001b56a8 */
      std::function<void(mmi::four_g::BasicSimDateInfo_const&)>::operator()(local_10,pBVar4);
      std::optional<mmi::four_g::BasicSimDateInfo>::~optional(aoStack_98);
      __gnu_cxx::
      __normal_iterator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>*,std::vector<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>,std::allocator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>>>>
      ::operator++((__normal_iterator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>*,std::vector<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>,std::allocator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>>>>
                    *)&local_38);
    }
  }
  std::
  vector<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>,std::allocator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>>>
  ::~vector(avStack_28);
  return;
}

