// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::log::LogService::getFilePath[abi:cxx11]
// address: 0x169d7c
// body: available
// range: 0x169d7c-0x169f23 inclusive
// range: 0x169fd8-0x169fe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogService::getFilePath[abi:cxx11](mmi::log::LogSource) */

undefined8
mmi::log::LogService::getFilePath_abi_cxx11_(undefined8 param_1,undefined8 param_2,char param_3)

{
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  if (param_3 == '\x01') {
    std::allocator<char>::allocator();
                    /* try { // try from 00169e1c to 00169e1f has its CatchHandler @ 00169f58 */
    std::__cxx11::string::string(asStack_a0,"/var/log/",aaStack_80);
                    /* try { // try from 00169e30 to 00169e33 has its CatchHandler @ 00169f48 */
    std::operator+(asStack_a0,"4g/4g");
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  }
  else if (param_3 == '\0') {
    std::allocator<char>::allocator();
                    /* try { // try from 00169dd4 to 00169dd7 has its CatchHandler @ 00169f34 */
    std::__cxx11::string::string(asStack_c8,"/var/log/",aaStack_a8);
                    /* try { // try from 00169de8 to 00169deb has its CatchHandler @ 00169f24 */
    std::operator+(asStack_c8,"mcu/mcu");
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
  }
  else if (param_3 == '\x02') {
    std::allocator<char>::allocator();
                    /* try { // try from 00169e64 to 00169e67 has its CatchHandler @ 00169f7c */
    std::__cxx11::string::string(asStack_78,"/var/log/",aaStack_58);
                    /* try { // try from 00169e78 to 00169e7b has its CatchHandler @ 00169f6c */
    std::operator+(asStack_78,"ble1/ble");
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  }
  else if (param_3 == '\x03') {
    std::allocator<char>::allocator();
                    /* try { // try from 00169eac to 00169eaf has its CatchHandler @ 00169fa0 */
    std::__cxx11::string::string(asStack_50,"/var/log/",aaStack_30);
                    /* try { // try from 00169ec0 to 00169ec3 has its CatchHandler @ 00169f90 */
    std::operator+(asStack_50,"ble2/ble");
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 00169ef4 to 00169ef7 has its CatchHandler @ 00169fc4 */
    std::__cxx11::string::string(asStack_28,"/var/log/",aaStack_8);
                    /* try { // try from 00169f08 to 00169f0b has its CatchHandler @ 00169fb4 */
    std::operator+(asStack_28,"other");
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  }
  return param_1;
}

