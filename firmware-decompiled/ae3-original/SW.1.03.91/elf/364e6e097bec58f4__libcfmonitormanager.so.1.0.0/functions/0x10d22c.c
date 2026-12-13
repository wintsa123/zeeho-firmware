// 功能：构造 SocketClient 对象。
// rea decompile_all
// name: SocketClient::SocketClient
// address: 0x10d22c
// body: available
// range: 0x10d22c-0x10d35f inclusive
// range: 0x10d39c-0x10d3a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e71e481c1a3ca50c7ca7f20bb1c41f9d76b404ecb065651fb8466aa2d56be02a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d30c to 0x10cf00 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* SocketClient::SocketClient(std::__cxx11::string const&) */

void __thiscall SocketClient::SocketClient(SocketClient *this,string *param_1)

{
  int iVar1;
  runtime_error *this_00;
  int *piVar2;
  char *pcVar3;
  string asStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  *(undefined4 *)this = 0xffffffff;
  iVar1 = socket(1,2,0);
  *(int *)this = iVar1;
  if (*(int *)this == -1) {
    this_00 = (runtime_error *)__cxa_allocate_exception(0x10);
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    std::allocator<char>::allocator();
                    /* try { // try from 0010d2ac to 0010d2af has its CatchHandler @ 0010d380 */
    std::__cxx11::string::string(asStack_28,pcVar3,aaStack_8);
                    /* try { // try from 0010d2c4 to 0010d2c7 has its CatchHandler @ 0010d370 */
    std::operator+("Socket creation failed: ",asStack_28);
                    /* try { // try from 0010d2d4 to 0010d2d7 has its CatchHandler @ 0010d360 */
    std::runtime_error::runtime_error(this_00,asStack_48);
    std::__cxx11::string::~string(asStack_48);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this_00,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
  }
  memset(this + 4,0,0x6e);
  *(undefined2 *)(this + 4) = 1;
  pcVar3 = (char *)std::__cxx11::string::c_str(param_1);
  strncpy((char *)(this + 6),pcVar3,0x6b);
  *(undefined4 *)(this + 0x74) = 0x6e;
  return;
}

