// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_0012c388
// address: 0x12c388
// body: available
// range: 0x12c388-0x12c4bb inclusive
// range: 0x12c520-0x12c52f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_0012c388(string *param_1)

{
  bool bVar1;
  string asStack_68 [32];
  allocator aaStack_48 [8];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  std::allocator<char>::allocator();
                    /* try { // try from 0012c3b4 to 0012c3b7 has its CatchHandler @ 0012c4bc */
  std::__cxx11::string::string(asStack_68,"user",aaStack_48);
  bVar1 = std::operator==(asStack_68,"debug");
  std::__cxx11::string::~string(asStack_68);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  if (bVar1) {
    std::allocator<char>::allocator();
                    /* try { // try from 0012c404 to 0012c407 has its CatchHandler @ 0012c4d0 */
    std::__cxx11::string::string(param_1,"https://ttapi.zeehoev.com",aaStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 0012c42c to 0012c42f has its CatchHandler @ 0012c4e4 */
    std::__cxx11::string::string(asStack_38,"user",aaStack_18);
    bVar1 = std::operator==(asStack_38,"user");
    std::__cxx11::string::~string(asStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    if (bVar1) {
      std::allocator<char>::allocator();
                    /* try { // try from 0012c47c to 0012c47f has its CatchHandler @ 0012c4f8 */
      std::__cxx11::string::string(param_1,"https://tapi.zeehoev.com",aaStack_10);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    }
    else {
      std::allocator<char>::allocator();
                    /* try { // try from 0012c4ac to 0012c4af has its CatchHandler @ 0012c50c */
      std::__cxx11::string::string(param_1,"https://tapi.zeehoev.com",aaStack_8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    }
  }
  return param_1;
}

