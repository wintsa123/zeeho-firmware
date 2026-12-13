// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::utils::HttpClientUtil::generateBoundary[abi:cxx11]
// address: 0x12c6d8
// body: available
// range: 0x12c6d8-0x12c803 inclusive
// range: 0x12c870-0x12c887 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::HttpClientUtil::generateBoundary[abi:cxx11]() */

void __thiscall mmi::utils::HttpClientUtil::generateBoundary_abi_cxx11_(HttpClientUtil *this)

{
  int iVar1;
  ulong uVar2;
  string *in_x8;
  uniform_int_distribution<int> auStack_2748 [8];
  mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
  amStack_2740 [5000];
  random_device arStack_13b8 [5000];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  allocator aaStack_8 [4];
  int local_4;
  
  std::allocator<char>::allocator();
                    /* try { // try from 0012c714 to 0012c717 has its CatchHandler @ 0012c818 */
  std::__cxx11::string::string(asStack_30,"default",aaStack_10);
                    /* try { // try from 0012c728 to 0012c72b has its CatchHandler @ 0012c804 */
  std::random_device::random_device(arStack_13b8,asStack_30);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
                    /* try { // try from 0012c74c to 0012c76b has its CatchHandler @ 0012c858 */
  uVar2 = std::random_device::operator()(arStack_13b8);
  std::
  mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
  ::mersenne_twister_engine(amStack_2740,uVar2 & 0xffffffff);
  std::uniform_int_distribution<int>::uniform_int_distribution(auStack_2748,0,0xf);
  std::allocator<char>::allocator();
                    /* try { // try from 0012c794 to 0012c797 has its CatchHandler @ 0012c830 */
  std::__cxx11::string::string(in_x8,"---------------------------",aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  for (local_4 = 0; local_4 < 0x10; local_4 = local_4 + 1) {
                    /* try { // try from 0012c7bc to 0012c7df has its CatchHandler @ 0012c844 */
    iVar1 = std::uniform_int_distribution<int>::operator()
                      (auStack_2748,(mersenne_twister_engine *)amStack_2740);
    std::__cxx11::string::operator+=(in_x8,"0123456789abcdef"[iVar1]);
  }
  std::random_device::~random_device(arStack_13b8);
  return;
}

