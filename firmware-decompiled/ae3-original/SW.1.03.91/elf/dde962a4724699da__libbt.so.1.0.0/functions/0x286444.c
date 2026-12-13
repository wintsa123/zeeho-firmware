// 功能：CFSharedState：设置 值。
// rea decompile_all
// name: mmi::utils::CFSharedState<mmi::bt::ConnectionState>::setValue
// address: 0x286444
// body: available
// range: 0x286444-0x28657b inclusive
// range: 0x2865a8-0x2865b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<mmi::bt::ConnectionState>::setValue(mmi::bt::ConnectionState&&) */

void __thiscall
mmi::utils::CFSharedState<mmi::bt::ConnectionState>::setValue
          (CFSharedState<mmi::bt::ConnectionState> *this,ConnectionState *param_1)

{
  CFSharedState<mmi::bt::ConnectionState> CVar1;
  bool bVar2;
  type *ptVar3;
  ConnectionState *pCVar4;
  optional<mmi::bt::ConnectionState> aoStack_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  lock_guard<std::mutex> alStack_38 [8];
  vector<std::function<void(mmi::bt::ConnectionState_const&)>,std::allocator<std::function<void(mmi::bt::ConnectionState_const&)>>>
  avStack_30 [24];
  optional<mmi::bt::ConnectionState> aoStack_18 [8];
  function<void(mmi::bt::ConnectionState_const&)> *local_10;
  vector<std::function<void(mmi::bt::ConnectionState_const&)>,std::allocator<std::function<void(mmi::bt::ConnectionState_const&)>>>
  *local_8;
  
  std::
  vector<std::function<void(mmi::bt::ConnectionState_const&)>,std::allocator<std::function<void(mmi::bt::ConnectionState_const&)>>>
  ::vector(avStack_30);
                    /* try { // try from 00286468 to 0028646b has its CatchHandler @ 00286594 */
  std::lock_guard<std::mutex>::lock_guard(alStack_38,(mutex *)this);
  CVar1 = this[0x60];
  if (CVar1 == (CFSharedState<mmi::bt::ConnectionState>)0x0) {
    ptVar3 = std::move<mmi::bt::ConnectionState&>(param_1);
                    /* try { // try from 00286494 to 00286497 has its CatchHandler @ 0028657c */
    std::optional<mmi::bt::ConnectionState>::optional<mmi::bt::ConnectionState,true>
              (aoStack_18,(ConnectionState *)ptVar3);
    std::optional<mmi::bt::ConnectionState>::operator=
              ((optional<mmi::bt::ConnectionState> *)(this + 100),(optional *)aoStack_18);
    this[0x60] = (CFSharedState<mmi::bt::ConnectionState>)0x1;
    std::
    vector<std::function<void(mmi::bt::ConnectionState_const&)>,std::allocator<std::function<void(mmi::bt::ConnectionState_const&)>>>
    ::swap(avStack_30,(vector *)(this + 0x80));
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_38);
  if (CVar1 == (CFSharedState<mmi::bt::ConnectionState>)0x0) {
                    /* try { // try from 002864e4 to 002864e7 has its CatchHandler @ 00286594 */
    mmi::utils::Condition::notify_all();
    local_8 = avStack_30;
    local_40 = std::
               vector<std::function<void(mmi::bt::ConnectionState_const&)>,std::allocator<std::function<void(mmi::bt::ConnectionState_const&)>>>
               ::begin(local_8);
    local_48 = std::
               vector<std::function<void(mmi::bt::ConnectionState_const&)>,std::allocator<std::function<void(mmi::bt::ConnectionState_const&)>>>
               ::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_40,(__normal_iterator *)&local_48), bVar2)
    {
      local_10 = (function<void(mmi::bt::ConnectionState_const&)> *)
                 __gnu_cxx::
                 __normal_iterator<std::function<void(mmi::bt::ConnectionState_const&)>*,std::vector<std::function<void(mmi::bt::ConnectionState_const&)>,std::allocator<std::function<void(mmi::bt::ConnectionState_const&)>>>>
                 ::operator*((__normal_iterator<std::function<void(mmi::bt::ConnectionState_const&)>*,std::vector<std::function<void(mmi::bt::ConnectionState_const&)>,std::allocator<std::function<void(mmi::bt::ConnectionState_const&)>>>>
                              *)&local_40);
                    /* try { // try from 00286544 to 0028655b has its CatchHandler @ 0028658c */
      std::optional<mmi::bt::ConnectionState>::optional(aoStack_50,(optional *)(this + 100));
      pCVar4 = (ConnectionState *)std::optional<mmi::bt::ConnectionState>::operator*(aoStack_50);
      std::function<void(mmi::bt::ConnectionState_const&)>::operator()(local_10,pCVar4);
      __gnu_cxx::
      __normal_iterator<std::function<void(mmi::bt::ConnectionState_const&)>*,std::vector<std::function<void(mmi::bt::ConnectionState_const&)>,std::allocator<std::function<void(mmi::bt::ConnectionState_const&)>>>>
      ::operator++((__normal_iterator<std::function<void(mmi::bt::ConnectionState_const&)>*,std::vector<std::function<void(mmi::bt::ConnectionState_const&)>,std::allocator<std::function<void(mmi::bt::ConnectionState_const&)>>>>
                    *)&local_40);
    }
  }
  std::
  vector<std::function<void(mmi::bt::ConnectionState_const&)>,std::allocator<std::function<void(mmi::bt::ConnectionState_const&)>>>
  ::~vector(avStack_30);
  return;
}

