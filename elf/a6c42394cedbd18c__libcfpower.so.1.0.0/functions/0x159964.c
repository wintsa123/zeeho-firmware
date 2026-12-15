// 功能：CFSharedState：设置 值。
// rea decompile_all
// name: mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>::setValue
// address: 0x159964
// body: available
// range: 0x159964-0x159a9b inclusive
// range: 0x159ac8-0x159ad3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4611d192f9592169bd0c671d3c9061a24e982696f63fd4adf639876a26ad955
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>::setValue(mmi::power::vehicle_power_state_t&&)
    */

void __thiscall
mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>::setValue
          (CFSharedState<mmi::power::vehicle_power_state_t> *this,vehicle_power_state_t *param_1)

{
  CFSharedState<mmi::power::vehicle_power_state_t> CVar1;
  bool bVar2;
  type *ptVar3;
  vehicle_power_state_t *pvVar4;
  optional<mmi::power::vehicle_power_state_t> aoStack_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  lock_guard<std::mutex> alStack_38 [8];
  vector<std::function<void(mmi::power::vehicle_power_state_t_const&)>,std::allocator<std::function<void(mmi::power::vehicle_power_state_t_const&)>>>
  avStack_30 [24];
  optional<mmi::power::vehicle_power_state_t> aoStack_18 [8];
  function<void(mmi::power::vehicle_power_state_t_const&)> *local_10;
  vector<std::function<void(mmi::power::vehicle_power_state_t_const&)>,std::allocator<std::function<void(mmi::power::vehicle_power_state_t_const&)>>>
  *local_8;
  
  std::
  vector<std::function<void(mmi::power::vehicle_power_state_t_const&)>,std::allocator<std::function<void(mmi::power::vehicle_power_state_t_const&)>>>
  ::vector(avStack_30);
                    /* try { // try from 00159988 to 0015998b has its CatchHandler @ 00159ab4 */
  std::lock_guard<std::mutex>::lock_guard(alStack_38,(mutex *)this);
  CVar1 = this[0x60];
  if (CVar1 == (CFSharedState<mmi::power::vehicle_power_state_t>)0x0) {
    ptVar3 = std::move<mmi::power::vehicle_power_state_t&>(param_1);
                    /* try { // try from 001599b4 to 001599b7 has its CatchHandler @ 00159a9c */
    std::optional<mmi::power::vehicle_power_state_t>::
    optional<mmi::power::vehicle_power_state_t,true>(aoStack_18,(vehicle_power_state_t *)ptVar3);
    std::optional<mmi::power::vehicle_power_state_t>::operator=
              ((optional<mmi::power::vehicle_power_state_t> *)(this + 100),(optional *)aoStack_18);
    this[0x60] = (CFSharedState<mmi::power::vehicle_power_state_t>)0x1;
    std::
    vector<std::function<void(mmi::power::vehicle_power_state_t_const&)>,std::allocator<std::function<void(mmi::power::vehicle_power_state_t_const&)>>>
    ::swap(avStack_30,(vector *)(this + 0x80));
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_38);
  if (CVar1 == (CFSharedState<mmi::power::vehicle_power_state_t>)0x0) {
                    /* try { // try from 00159a04 to 00159a07 has its CatchHandler @ 00159ab4 */
    mmi::utils::Condition::notify_all();
    local_8 = avStack_30;
    local_40 = std::
               vector<std::function<void(mmi::power::vehicle_power_state_t_const&)>,std::allocator<std::function<void(mmi::power::vehicle_power_state_t_const&)>>>
               ::begin(local_8);
    local_48 = std::
               vector<std::function<void(mmi::power::vehicle_power_state_t_const&)>,std::allocator<std::function<void(mmi::power::vehicle_power_state_t_const&)>>>
               ::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_40,(__normal_iterator *)&local_48), bVar2)
    {
      local_10 = (function<void(mmi::power::vehicle_power_state_t_const&)> *)
                 __gnu_cxx::
                 __normal_iterator<std::function<void(mmi::power::vehicle_power_state_t_const&)>*,std::vector<std::function<void(mmi::power::vehicle_power_state_t_const&)>,std::allocator<std::function<void(mmi::power::vehicle_power_state_t_const&)>>>>
                 ::operator*((__normal_iterator<std::function<void(mmi::power::vehicle_power_state_t_const&)>*,std::vector<std::function<void(mmi::power::vehicle_power_state_t_const&)>,std::allocator<std::function<void(mmi::power::vehicle_power_state_t_const&)>>>>
                              *)&local_40);
                    /* try { // try from 00159a64 to 00159a7b has its CatchHandler @ 00159aac */
      std::optional<mmi::power::vehicle_power_state_t>::optional
                (aoStack_50,(optional *)(this + 100));
      pvVar4 = (vehicle_power_state_t *)
               std::optional<mmi::power::vehicle_power_state_t>::operator*(aoStack_50);
      std::function<void(mmi::power::vehicle_power_state_t_const&)>::operator()(local_10,pvVar4);
      __gnu_cxx::
      __normal_iterator<std::function<void(mmi::power::vehicle_power_state_t_const&)>*,std::vector<std::function<void(mmi::power::vehicle_power_state_t_const&)>,std::allocator<std::function<void(mmi::power::vehicle_power_state_t_const&)>>>>
      ::operator++((__normal_iterator<std::function<void(mmi::power::vehicle_power_state_t_const&)>*,std::vector<std::function<void(mmi::power::vehicle_power_state_t_const&)>,std::allocator<std::function<void(mmi::power::vehicle_power_state_t_const&)>>>>
                    *)&local_40);
    }
  }
  std::
  vector<std::function<void(mmi::power::vehicle_power_state_t_const&)>,std::allocator<std::function<void(mmi::power::vehicle_power_state_t_const&)>>>
  ::~vector(avStack_30);
  return;
}

