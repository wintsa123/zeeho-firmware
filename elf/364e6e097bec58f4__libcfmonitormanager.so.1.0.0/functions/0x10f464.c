// 功能：创建对象并返回管理该对象的独占指针。
// rea decompile_all
// name: std::make_unique<SocketClient,char_const(&)[34]>
// address: 0x10f464
// body: available
// range: 0x10f464-0x10f4df inclusive
// range: 0x10f51c-0x10f52f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e71e481c1a3ca50c7ca7f20bb1c41f9d76b404ecb065651fb8466aa2d56be02a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_MakeUniq<SocketClient>::__single_object std::make_unique<SocketClient, char const (&)
   [34]>(char const (&) [34]) */

void std::make_unique<SocketClient,char_const(&)[34]>(char *param_1)

{
  byte bVar1;
  SocketClient *this;
  unique_ptr<SocketClient,std::default_delete<SocketClient>> *in_x8;
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  bVar1 = const((_func_forward_type_ptr **)param_1);
  std::allocator<char>::allocator();
                    /* try { // try from 0010f4a0 to 0010f4a3 has its CatchHandler @ 0010f508 */
  __cxx11::string::string(asStack_28,(char *)(ulong)bVar1,aaStack_8);
                    /* try { // try from 0010f4ac to 0010f4af has its CatchHandler @ 0010f4f8 */
  this = operator_new(0x78);
                    /* try { // try from 0010f4bc to 0010f4bf has its CatchHandler @ 0010f4e0 */
  SocketClient::SocketClient(this,asStack_28);
  unique_ptr<SocketClient,std::default_delete<SocketClient>>::
  unique_ptr<std::default_delete<SocketClient>,void>(in_x8,this);
  __cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return;
}

