// 功能：析构 ECContext 对象。
// rea decompile_all
// name: CarbitECSDK::ECContext::~ECContext
// address: 0x23dd28
// body: available
// range: 0x23dd28-0x23e077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23e068 to 0x1e6f40 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECContext::~ECContext() */

void __thiscall CarbitECSDK::ECContext::~ECContext(ECContext *this)

{
  if (*(ECContext **)(this + 0x2be8) != this + 0x2bf8) {
    operator_delete(*(ECContext **)(this + 0x2be8));
  }
  if (*(ECContext **)(this + 0x2bc8) != this + 0x2bd8) {
    operator_delete(*(ECContext **)(this + 0x2bc8));
  }
  if (*(ECContext **)(this + 0x2ba8) != this + 0x2bb8) {
    operator_delete(*(ECContext **)(this + 0x2ba8));
  }
  std::
  _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::~_Hashtable((_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 *)(this + 0x2b60));
  if (*(ECContext **)(this + 0x2b38) != this + 0x2b48) {
    operator_delete(*(ECContext **)(this + 0x2b38));
  }
  if (*(ECContext **)(this + 0x2b10) != this + 0x2b20) {
    operator_delete(*(ECContext **)(this + 0x2b10));
  }
  if (*(ECContext **)(this + 0x2af0) != this + 0x2b00) {
    operator_delete(*(ECContext **)(this + 0x2af0));
  }
  if (*(ECContext **)(this + 0x2ad0) != this + 0x2ae0) {
    operator_delete(*(ECContext **)(this + 0x2ad0));
  }
  if (*(ECContext **)(this + 0x2a58) != this + 0x2a68) {
    operator_delete(*(ECContext **)(this + 0x2a58));
  }
  if (*(ECContext **)(this + 0x2a30) != this + 0x2a40) {
    operator_delete(*(ECContext **)(this + 0x2a30));
  }
  if (*(ECContext **)(this + 0x2a10) != this + 0x2a20) {
    operator_delete(*(ECContext **)(this + 0x2a10));
  }
  if (*(ECContext **)(this + 0x29f0) != this + 0x2a00) {
    operator_delete(*(ECContext **)(this + 0x29f0));
  }
  if (*(ECContext **)(this + 0x29d0) != this + 0x29e0) {
    operator_delete(*(ECContext **)(this + 0x29d0));
  }
  if (*(ECContext **)(this + 0x29b0) != this + 0x29c0) {
    operator_delete(*(ECContext **)(this + 0x29b0));
  }
  if (*(ECContext **)(this + 0x2990) != this + 0x29a0) {
    operator_delete(*(ECContext **)(this + 0x2990));
  }
  if (*(ECContext **)(this + 0x2970) != this + 0x2980) {
    operator_delete(*(ECContext **)(this + 0x2970));
  }
  if (*(ECContext **)(this + 0x2950) != this + 0x2960) {
    operator_delete(*(ECContext **)(this + 0x2950));
  }
  if (*(ECContext **)(this + 0x2930) != this + 0x2940) {
    operator_delete(*(ECContext **)(this + 0x2930));
  }
  if (*(ECContext **)(this + 0x2910) != this + 0x2920) {
    operator_delete(*(ECContext **)(this + 0x2910));
  }
  if (*(ECContext **)(this + 0x28f0) != this + 0x2900) {
    operator_delete(*(ECContext **)(this + 0x28f0));
  }
  if (*(ECContext **)(this + 0x28d0) != this + 0x28e0) {
    operator_delete(*(ECContext **)(this + 0x28d0));
  }
  if (*(void **)(this + 0x28b0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x28b0));
  }
  std::
  _Hashtable<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::~_Hashtable((_Hashtable<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 *)(this + 0x228));
  if (*(ECContext **)(this + 0x200) != this + 0x210) {
    operator_delete(*(ECContext **)(this + 0x200));
  }
  if (*(ECContext **)(this + 0x1e0) != this + 0x1f0) {
    operator_delete(*(ECContext **)(this + 0x1e0));
  }
  if (*(ECContext **)(this + 0x1b8) != this + 0x1c8) {
    operator_delete(*(ECContext **)(this + 0x1b8));
  }
  if (*(ECContext **)(this + 0x198) != this + 0x1a8) {
    operator_delete(*(ECContext **)(this + 0x198));
  }
  if (*(ECContext **)(this + 0x178) != this + 0x188) {
    operator_delete(*(ECContext **)(this + 0x178));
  }
  if (*(ECContext **)(this + 0x158) != this + 0x168) {
    operator_delete(*(ECContext **)(this + 0x158));
  }
  if (*(ECContext **)(this + 0x138) != this + 0x148) {
    operator_delete(*(ECContext **)(this + 0x138));
  }
  if (*(ECContext **)(this + 0x118) != this + 0x128) {
    operator_delete(*(ECContext **)(this + 0x118));
  }
  if (*(ECContext **)(this + 0xf8) != this + 0x108) {
    operator_delete(*(ECContext **)(this + 0xf8));
  }
  if (*(ECContext **)(this + 0xd8) != this + 0xe8) {
    operator_delete(*(ECContext **)(this + 0xd8));
  }
  if (*(ECContext **)(this + 0xb8) != this + 200) {
    operator_delete(*(ECContext **)(this + 0xb8));
  }
  if (*(ECContext **)(this + 0x98) != this + 0xa8) {
    operator_delete(*(ECContext **)(this + 0x98));
  }
  if (*(ECContext **)(this + 0x78) != this + 0x88) {
    operator_delete(*(ECContext **)(this + 0x78));
  }
  if (*(ECContext **)(this + 0x58) != this + 0x68) {
    operator_delete(*(ECContext **)(this + 0x58));
  }
  if (*(ECContext **)(this + 0x38) == this + 0x48) {
    return;
  }
  operator_delete(*(ECContext **)(this + 0x38));
  return;
}

