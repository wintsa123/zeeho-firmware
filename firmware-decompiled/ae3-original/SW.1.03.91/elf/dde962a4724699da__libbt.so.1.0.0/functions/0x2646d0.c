// 功能：CFSharedState：设置 值。
// rea decompile_all
// name: mmi::utils::CFSharedState<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>::setValue
// address: 0x2646d0
// body: available
// range: 0x2646d0-0x264803 inclusive
// range: 0x264834-0x26483f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<std::vector<mmi::bt::Contact, std::allocator<mmi::bt::Contact> >
   >::setValue(std::vector<mmi::bt::Contact, std::allocator<mmi::bt::Contact> >&&) */

void __thiscall
mmi::utils::CFSharedState<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>::setValue
          (CFSharedState<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>> *this,
          vector *param_1)

{
  CFSharedState<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>> CVar1;
  bool bVar2;
  type *ptVar3;
  vector *pvVar4;
  optional<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>> aoStack_60 [32];
  undefined8 local_40;
  undefined8 local_38;
  lock_guard<std::mutex> alStack_30 [8];
  vector<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>,std::allocator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>>>
  avStack_28 [24];
  function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)> *local_10;
  vector<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>,std::allocator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>>>
  *local_8;
  
  std::
  vector<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>,std::allocator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>>>
  ::vector(avStack_28);
                    /* try { // try from 002646f4 to 00264767 has its CatchHandler @ 00264820 */
  std::lock_guard<std::mutex>::lock_guard(alStack_30,(mutex *)this);
  CVar1 = this[0x60];
  if (CVar1 == (CFSharedState<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>)0x0) {
    ptVar3 = std::move<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>&>(param_1);
    std::optional<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>::operator=
              ((optional<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>> *)
               (this + 0x68),(vector *)ptVar3);
    this[0x60] = (CFSharedState<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>)0x1;
    std::
    vector<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>,std::allocator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>>>
    ::swap(avStack_28,(vector *)(this + 0xa0));
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_30);
  if (CVar1 == (CFSharedState<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>)0x0) {
    mmi::utils::Condition::notify_all();
    local_8 = avStack_28;
    local_38 = std::
               vector<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>,std::allocator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>>>
               ::begin(local_8);
    local_40 = std::
               vector<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>,std::allocator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>>>
               ::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_38,(__normal_iterator *)&local_40), bVar2)
    {
      local_10 = (function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>
                  *)__gnu_cxx::
                    __normal_iterator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>*,std::vector<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>,std::allocator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>>>>
                    ::operator*((__normal_iterator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>*,std::vector<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>,std::allocator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>>>>
                                 *)&local_38);
                    /* try { // try from 002647c4 to 002647c7 has its CatchHandler @ 00264818 */
      std::optional<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>::optional
                (aoStack_60,(optional *)(this + 0x68));
      pvVar4 = (vector *)
               std::optional<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>::
               operator*(aoStack_60);
                    /* try { // try from 002647d8 to 002647db has its CatchHandler @ 00264804 */
      std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>::
      operator()(local_10,pvVar4);
      std::optional<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>::~optional
                (aoStack_60);
      __gnu_cxx::
      __normal_iterator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>*,std::vector<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>,std::allocator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>>>>
      ::operator++((__normal_iterator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>*,std::vector<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>,std::allocator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>>>>
                    *)&local_38);
    }
  }
  std::
  vector<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>,std::allocator<std::function<void(std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>const&)>>>
  ::~vector(avStack_28);
  return;
}

