// 功能：CFSharedState：设置 值。
// rea decompile_all
// name: mmi::utils::CFSharedState<mmi::wifi::P2pGoProfile>::setValue
// address: 0x1a3168
// body: available
// range: 0x1a3168-0x1a329b inclusive
// range: 0x1a32cc-0x1a32d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<mmi::wifi::P2pGoProfile>::setValue(mmi::wifi::P2pGoProfile&&) */

void __thiscall
mmi::utils::CFSharedState<mmi::wifi::P2pGoProfile>::setValue
          (CFSharedState<mmi::wifi::P2pGoProfile> *this,P2pGoProfile *param_1)

{
  CFSharedState<mmi::wifi::P2pGoProfile> CVar1;
  bool bVar2;
  type *ptVar3;
  P2pGoProfile *pPVar4;
  optional<mmi::wifi::P2pGoProfile> aoStack_88 [72];
  undefined8 local_40;
  undefined8 local_38;
  lock_guard<std::mutex> alStack_30 [8];
  vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
  avStack_28 [24];
  function<void(mmi::wifi::P2pGoProfile_const&)> *local_10;
  vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
  *local_8;
  
  std::
  vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
  ::vector(avStack_28);
                    /* try { // try from 001a318c to 001a31ff has its CatchHandler @ 001a32b8 */
  std::lock_guard<std::mutex>::lock_guard(alStack_30,(mutex *)this);
  CVar1 = this[0x60];
  if (CVar1 == (CFSharedState<mmi::wifi::P2pGoProfile>)0x0) {
    ptVar3 = std::move<mmi::wifi::P2pGoProfile&>(param_1);
    std::optional<mmi::wifi::P2pGoProfile>::operator=
              ((optional<mmi::wifi::P2pGoProfile> *)(this + 0x68),(P2pGoProfile *)ptVar3);
    this[0x60] = (CFSharedState<mmi::wifi::P2pGoProfile>)0x1;
    std::
    vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
    ::swap(avStack_28,(vector *)(this + 200));
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_30);
  if (CVar1 == (CFSharedState<mmi::wifi::P2pGoProfile>)0x0) {
    mmi::utils::Condition::notify_all();
    local_8 = avStack_28;
    local_38 = std::
               vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
               ::begin(local_8);
    local_40 = std::
               vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
               ::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_38,(__normal_iterator *)&local_40), bVar2)
    {
      local_10 = (function<void(mmi::wifi::P2pGoProfile_const&)> *)
                 __gnu_cxx::
                 __normal_iterator<std::function<void(mmi::wifi::P2pGoProfile_const&)>*,std::vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>>
                 ::operator*((__normal_iterator<std::function<void(mmi::wifi::P2pGoProfile_const&)>*,std::vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>>
                              *)&local_38);
                    /* try { // try from 001a325c to 001a325f has its CatchHandler @ 001a32b0 */
      std::optional<mmi::wifi::P2pGoProfile>::optional(aoStack_88,(optional *)(this + 0x68));
      pPVar4 = (P2pGoProfile *)std::optional<mmi::wifi::P2pGoProfile>::operator*(aoStack_88);
                    /* try { // try from 001a3270 to 001a3273 has its CatchHandler @ 001a329c */
      std::function<void(mmi::wifi::P2pGoProfile_const&)>::operator()(local_10,pPVar4);
      std::optional<mmi::wifi::P2pGoProfile>::~optional(aoStack_88);
      __gnu_cxx::
      __normal_iterator<std::function<void(mmi::wifi::P2pGoProfile_const&)>*,std::vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>>
      ::operator++((__normal_iterator<std::function<void(mmi::wifi::P2pGoProfile_const&)>*,std::vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>>
                    *)&local_38);
    }
  }
  std::
  vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
  ::~vector(avStack_28);
  return;
}

