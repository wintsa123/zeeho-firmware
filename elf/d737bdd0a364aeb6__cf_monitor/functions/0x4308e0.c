// 功能：功能未能确认；可见对 recvfrom、__errno_location 的调用。
// rea decompile_all
// name: FUN_004308e0
// address: 0x4308e0
// body: available
// range: 0x4308e0-0x430a67 inclusive
// range: 0x430ad4-0x430ae7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4309e8 to 0x41a360 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004308e0(undefined8 param_1,int *param_2)

{
  undefined1 *puVar1;
  runtime_error *this;
  int *piVar2;
  char *pcVar3;
  string asStack_480 [32];
  undefined1 auStack_460 [1024];
  string asStack_60 [32];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  allocator aaStack_18 [8];
  allocator<unsigned_char> aaStack_10 [8];
  ssize_t local_8;
  
  memset(auStack_460,0,0x400);
  local_8 = recvfrom(*param_2,auStack_460,0x3ff,0,(sockaddr *)(param_2 + 1),
                     (socklen_t *)(param_2 + 0x1d));
  if (local_8 == -1) {
    this = (runtime_error *)__cxa_allocate_exception(0x10);
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    std::allocator<char>::allocator();
                    /* try { // try from 00430988 to 0043098b has its CatchHandler @ 00430a88 */
    std::__cxx11::string::string(asStack_40,pcVar3,aaStack_20);
                    /* try { // try from 004309a0 to 004309a3 has its CatchHandler @ 00430a78 */
    std::operator+("Receive failed: ",asStack_40);
                    /* try { // try from 004309b0 to 004309b3 has its CatchHandler @ 00430a68 */
    std::runtime_error::runtime_error(this,asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
  }
  auStack_460[local_8] = 0;
  std::allocator<char>::allocator();
                    /* try { // try from 00430a18 to 00430a1b has its CatchHandler @ 00430aa4 */
  std::__cxx11::string::string(asStack_480,(char *)((long)param_2 + 6),aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  puVar1 = auStack_460 + local_8;
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 00430a50 to 00430a53 has its CatchHandler @ 00430ab8 */
  FUN_00430f3c(param_1,auStack_460,puVar1,aaStack_10);
  std::allocator<unsigned_char>::~allocator(aaStack_10);
  std::__cxx11::string::~string(asStack_480);
  return param_1;
}

