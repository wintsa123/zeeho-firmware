// 功能：功能未能确认；可见对 string、std::__cxx11::string::find 的调用。
// rea decompile_all
// name: FUN_00104c3c
// address: 0x104c3c
// body: available
// range: 0x104c3c-0x104e2f inclusive
// range: 0x104e98-0x104ea7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3490868d6fc0950edbc594ad652a94c8c2f67d6c18d3b0a12dd44330b4d41502
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00104c3c(string *param_1,ulong *param_2,string *param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  string asStack_a0 [32];
  string asStack_80 [32];
  string asStack_60 [32];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  allocator aaStack_18 [8];
  long local_10;
  ulong local_8;
  
  std::operator+("<",param_3);
                    /* try { // try from 00104c80 to 00104c83 has its CatchHandler @ 00104e30 */
  std::operator+(asStack_60,">");
  std::__cxx11::string::~string(asStack_60);
                    /* try { // try from 00104ca0 to 00104ca3 has its CatchHandler @ 00104e84 */
  std::operator+("</",param_3);
                    /* try { // try from 00104cb8 to 00104cbb has its CatchHandler @ 00104e44 */
  std::operator+(asStack_40,">");
  std::__cxx11::string::~string(asStack_40);
  local_8 = std::__cxx11::string::find((string *)*param_2,asStack_a0,0);
  puVar1 = PTR_s_ConfigParser_00119408;
  if (local_8 == 0xffffffffffffffff) {
    uVar2 = std::__cxx11::string::c_str(param_3);
                    /* try { // try from 00104d1c to 00104d1f has its CatchHandler @ 00104e74 */
    _mmi_vlog(4,puVar1,0x1e,"Tag not found: %s",uVar2);
    std::allocator<char>::allocator();
                    /* try { // try from 00104d40 to 00104d43 has its CatchHandler @ 00104e54 */
    std::__cxx11::string::string(param_1,"",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  }
  else {
    lVar3 = std::__cxx11::string::length(asStack_a0);
    local_8 = local_8 + lVar3;
    local_10 = std::__cxx11::string::find((string *)*param_2,asStack_80,local_8);
    puVar1 = PTR_s_ConfigParser_00119408;
    if (local_10 == -1) {
      uVar2 = std::__cxx11::string::c_str(asStack_80);
                    /* try { // try from 00104dc0 to 00104dc3 has its CatchHandler @ 00104e74 */
      _mmi_vlog(4,puVar1,0x25,"Closing tag not found: %s",uVar2);
      std::allocator<char>::allocator();
                    /* try { // try from 00104de4 to 00104de7 has its CatchHandler @ 00104e64 */
      std::__cxx11::string::string(param_1,"",aaStack_18);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    }
    else {
                    /* try { // try from 00104e18 to 00104e1b has its CatchHandler @ 00104e74 */
      std::__cxx11::string::substr(*param_2,local_8);
    }
  }
  std::__cxx11::string::~string(asStack_80);
  std::__cxx11::string::~string(asStack_a0);
  return param_1;
}

