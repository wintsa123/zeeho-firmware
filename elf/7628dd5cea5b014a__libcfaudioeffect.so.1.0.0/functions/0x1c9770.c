// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_001c9770
// address: 0x1c9770
// body: available
// range: 0x1c9770-0x1c9897 inclusive
// range: 0x1c98e0-0x1c98eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_001c9770(short *param_1,
            __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2
            )

{
  string *psVar1;
  uint local_58;
  short local_54;
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [7];
  undefined1 local_1;
  
  psVar1 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 001c97a8 to 001c97ab has its CatchHandler @ 001c98a8 */
  std::__cxx11::string::string(asStack_50,"operate_id",aaStack_30);
                    /* try { // try from 001c97c0 to 001c97c3 has its CatchHandler @ 001c9898 */
  mmi::utils::Message::findInt32(psVar1,(int *)asStack_50);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  local_1 = local_54 == *param_1;
  if ((bool)local_1) {
    psVar1 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001c9820 to 001c9823 has its CatchHandler @ 001c98cc */
    std::__cxx11::string::string(asStack_28,"id",aaStack_8);
                    /* try { // try from 001c9838 to 001c983b has its CatchHandler @ 001c98bc */
    mmi::utils::Message::findInt32(psVar1,(int *)asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    mmi::audio::AudioEffectService::popQueue(*(AudioEffectService **)(param_1 + 4),local_58);
    _mmi_vlog(6,"AudioEffect",0x402,"cancel play audio by operate_id: %d suc.",*param_1);
  }
  return local_1;
}

