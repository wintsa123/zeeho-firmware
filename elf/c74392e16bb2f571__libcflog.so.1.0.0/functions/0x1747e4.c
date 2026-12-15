// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::log::LogUpload::generateNonce[abi:cxx11]
// address: 0x1747e4
// body: available
// range: 0x1747e4-0x17489b inclusive
// range: 0x1748dc-0x1748f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::generateNonce[abi:cxx11]() */

void __thiscall mmi::log::LogUpload::generateNonce_abi_cxx11_(LogUpload *this)

{
  uint uVar1;
  ulong uVar2;
  int extraout_w1;
  uniform_int_distribution<int> auStack_1d80 [8];
  mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
  amStack_1d78 [2504];
  random_device arStack_13b0 [5000];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::allocator<char>::allocator();
                    /* try { // try from 00174824 to 00174827 has its CatchHandler @ 001748b0 */
  std::__cxx11::string::string(asStack_28,"default",aaStack_8);
                    /* try { // try from 00174834 to 00174837 has its CatchHandler @ 0017489c */
  std::random_device::random_device(arStack_13b0,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* try { // try from 00174854 to 0017488b has its CatchHandler @ 001748c8 */
  uVar2 = std::random_device::operator()(arStack_13b0);
  std::
  mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
  ::mersenne_twister_engine(amStack_1d78,uVar2 & 0xffffffff);
  std::uniform_int_distribution<int>::uniform_int_distribution(auStack_1d80,1,1000000);
  uVar1 = std::uniform_int_distribution<int>::operator()
                    (auStack_1d80,(mersenne_twister_engine *)amStack_1d78);
  std::__cxx11::to_string((__cxx11 *)(ulong)uVar1,extraout_w1);
  std::random_device::~random_device(arStack_13b0);
  return;
}

