// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、std::__cxx11::string::length 的调用。
// rea decompile_all
// name: FUN_00430ae8
// address: 0x430ae8
// body: available
// range: 0x430ae8-0x430be3 inclusive
// range: 0x430c20-0x430c2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x430be0 to 0x41a360 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00430ae8(int *param_1,string *param_2,sockaddr *param_3,socklen_t param_4)

{
  int __fd;
  void *__buf;
  size_t __n;
  runtime_error *this;
  int *piVar1;
  char *pcVar2;
  string asStack_50 [32];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  ssize_t local_8;
  
  __fd = *param_1;
  __buf = (void *)std::__cxx11::string::c_str(param_2);
  __n = std::__cxx11::string::length(param_2);
  local_8 = sendto(__fd,__buf,__n,0,param_3,param_4);
  if (local_8 == -1) {
    this = (runtime_error *)__cxa_allocate_exception(0x10);
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    std::allocator<char>::allocator();
                    /* try { // try from 00430b80 to 00430b83 has its CatchHandler @ 00430c04 */
    std::__cxx11::string::string(asStack_30,pcVar2,aaStack_10);
                    /* try { // try from 00430b98 to 00430b9b has its CatchHandler @ 00430bf4 */
    std::operator+("Send failed: ",asStack_30);
                    /* try { // try from 00430ba8 to 00430bab has its CatchHandler @ 00430be4 */
    std::runtime_error::runtime_error(this,asStack_50);
    std::__cxx11::string::~string(asStack_50);
    std::__cxx11::string::~string(asStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
  }
  return;
}

