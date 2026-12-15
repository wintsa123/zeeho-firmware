// 功能：CFSharedState：设置 值。
// rea decompile_all
// name: mmi::utils::CFSharedState<unsigned_char>::setValue
// address: 0x1a69b0
// body: available
// range: 0x1a69b0-0x1a6ae7 inclusive
// range: 0x1a6b14-0x1a6b1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<unsigned char>::setValue(unsigned char&&) */

void __thiscall
mmi::utils::CFSharedState<unsigned_char>::setValue
          (CFSharedState<unsigned_char> *this,uchar *param_1)

{
  CFSharedState<unsigned_char> CVar1;
  bool bVar2;
  type *ptVar3;
  uchar *puVar4;
  optional<unsigned_char> aoStack_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  lock_guard<std::mutex> alStack_38 [8];
  vector<std::function<void(unsigned_char_const&)>,std::allocator<std::function<void(unsigned_char_const&)>>>
  avStack_30 [24];
  optional<unsigned_char> aoStack_18 [8];
  function<void(unsigned_char_const&)> *local_10;
  vector<std::function<void(unsigned_char_const&)>,std::allocator<std::function<void(unsigned_char_const&)>>>
  *local_8;
  
  std::
  vector<std::function<void(unsigned_char_const&)>,std::allocator<std::function<void(unsigned_char_const&)>>>
  ::vector(avStack_30);
                    /* try { // try from 001a69d4 to 001a69d7 has its CatchHandler @ 001a6b00 */
  std::lock_guard<std::mutex>::lock_guard(alStack_38,(mutex *)this);
  CVar1 = this[0x60];
  if (CVar1 == (CFSharedState<unsigned_char>)0x0) {
    ptVar3 = std::move<unsigned_char&>(param_1);
                    /* try { // try from 001a6a00 to 001a6a03 has its CatchHandler @ 001a6ae8 */
    std::optional<unsigned_char>::optional<unsigned_char,true>(aoStack_18,(uchar *)ptVar3);
    std::optional<unsigned_char>::operator=
              ((optional<unsigned_char> *)(this + 0x61),(optional *)aoStack_18);
    this[0x60] = (CFSharedState<unsigned_char>)0x1;
    std::
    vector<std::function<void(unsigned_char_const&)>,std::allocator<std::function<void(unsigned_char_const&)>>>
    ::swap(avStack_30,(vector *)(this + 0x78));
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_38);
  if (CVar1 == (CFSharedState<unsigned_char>)0x0) {
                    /* try { // try from 001a6a50 to 001a6a53 has its CatchHandler @ 001a6b00 */
    mmi::utils::Condition::notify_all();
    local_8 = avStack_30;
    local_40 = std::
               vector<std::function<void(unsigned_char_const&)>,std::allocator<std::function<void(unsigned_char_const&)>>>
               ::begin(local_8);
    local_48 = std::
               vector<std::function<void(unsigned_char_const&)>,std::allocator<std::function<void(unsigned_char_const&)>>>
               ::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_40,(__normal_iterator *)&local_48), bVar2)
    {
      local_10 = (function<void(unsigned_char_const&)> *)
                 __gnu_cxx::
                 __normal_iterator<std::function<void(unsigned_char_const&)>*,std::vector<std::function<void(unsigned_char_const&)>,std::allocator<std::function<void(unsigned_char_const&)>>>>
                 ::operator*((__normal_iterator<std::function<void(unsigned_char_const&)>*,std::vector<std::function<void(unsigned_char_const&)>,std::allocator<std::function<void(unsigned_char_const&)>>>>
                              *)&local_40);
                    /* try { // try from 001a6ab0 to 001a6ac7 has its CatchHandler @ 001a6af8 */
      std::optional<unsigned_char>::optional(aoStack_50,(optional *)(this + 0x61));
      puVar4 = (uchar *)std::optional<unsigned_char>::operator*(aoStack_50);
      std::function<void(unsigned_char_const&)>::operator()(local_10,puVar4);
      __gnu_cxx::
      __normal_iterator<std::function<void(unsigned_char_const&)>*,std::vector<std::function<void(unsigned_char_const&)>,std::allocator<std::function<void(unsigned_char_const&)>>>>
      ::operator++((__normal_iterator<std::function<void(unsigned_char_const&)>*,std::vector<std::function<void(unsigned_char_const&)>,std::allocator<std::function<void(unsigned_char_const&)>>>>
                    *)&local_40);
    }
  }
  std::
  vector<std::function<void(unsigned_char_const&)>,std::allocator<std::function<void(unsigned_char_const&)>>>
  ::~vector(avStack_30);
  return;
}

