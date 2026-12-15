// 功能：功能未能确认；可见对 recvfrom、__errno_location 的调用。
// rea decompile_all
// name: SocketClient::receive_response[abi:cxx11]
// address: 0x10d524
// body: available
// range: 0x10d524-0x10d64b inclusive
// range: 0x10d69c-0x10d6af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e71e481c1a3ca50c7ca7f20bb1c41f9d76b404ecb065651fb8466aa2d56be02a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d610 to 0x10cf00 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* SocketClient::receive_response[abi:cxx11]() */

void SocketClient::receive_response_abi_cxx11_(void)

{
  int *in_x0;
  runtime_error *this;
  int *piVar1;
  char *pcVar2;
  string *in_x8;
  socklen_t local_4cc;
  sockaddr asStack_4c8 [7];
  char acStack_458 [1024];
  string asStack_58 [32];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  ssize_t local_8;
  
  local_4cc = 0x6e;
  local_8 = recvfrom(*in_x0,acStack_458,0x3ff,0,asStack_4c8,&local_4cc);
  if (local_8 == -1) {
    this = (runtime_error *)__cxa_allocate_exception(0x10);
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    std::allocator<char>::allocator();
                    /* try { // try from 0010d5b0 to 0010d5b3 has its CatchHandler @ 0010d66c */
    std::__cxx11::string::string(asStack_38,pcVar2,aaStack_18);
                    /* try { // try from 0010d5c8 to 0010d5cb has its CatchHandler @ 0010d65c */
    std::operator+("Receive failed: ",asStack_38);
                    /* try { // try from 0010d5d8 to 0010d5db has its CatchHandler @ 0010d64c */
    std::runtime_error::runtime_error(this,asStack_58);
    std::__cxx11::string::~string(asStack_58);
    std::__cxx11::string::~string(asStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
  }
  acStack_458[local_8] = '\0';
  std::allocator<char>::allocator();
                    /* try { // try from 0010d63c to 0010d63f has its CatchHandler @ 0010d688 */
  std::__cxx11::string::string(in_x8,acStack_458,aaStack_10);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  return;
}

