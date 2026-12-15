// 功能：功能未能确认；可见对 getLocationLineAndColumn_abi_cxx11_、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: Json::Reader::getFormattedErrorMessages[abi:cxx11]
// address: 0x1123f8
// body: available
// range: 0x1123f8-0x11256b inclusive
// range: 0x1125d8-0x1125f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::getFormattedErrorMessages[abi:cxx11]() const */

void Json::Reader::getFormattedErrorMessages_abi_cxx11_(void)

{
  long lVar1;
  char *in_x0;
  string *in_x8;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  string asStack_60 [32];
  string asStack_40 [32];
  string asStack_20 [32];
  
  in_x8[0x10] = (string)0x0;
  local_80 = *(long *)(in_x0 + 0x60);
  local_78 = *(undefined8 *)(in_x0 + 0x68);
  *(string **)in_x8 = in_x8 + 0x10;
  *(undefined8 *)(in_x8 + 8) = 0;
  local_70 = *(undefined8 *)(in_x0 + 0x70);
  local_68 = *(undefined8 *)(in_x0 + 0x78);
  while (lVar1 = local_80, local_80 != *(long *)(in_x0 + 0x80)) {
                    /* try { // try from 00112470 to 00112473 has its CatchHandler @ 001125d0 */
    getLocationLineAndColumn_abi_cxx11_(in_x0);
                    /* try { // try from 00112484 to 00112487 has its CatchHandler @ 00112590 */
    std::operator+("* ",asStack_60);
                    /* try { // try from 00112498 to 0011249b has its CatchHandler @ 00112588 */
    std::operator+(asStack_40,"\n");
                    /* try { // try from 001124a4 to 001124a7 has its CatchHandler @ 0011256c */
    std::__cxx11::string::operator+=(in_x8,asStack_20);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 001124d0 to 001124d3 has its CatchHandler @ 001125d0 */
    std::operator+("  ",(string *)(lVar1 + 0x18));
                    /* try { // try from 001124e0 to 001124e3 has its CatchHandler @ 001125bc */
    std::operator+(asStack_40,"\n");
                    /* try { // try from 001124ec to 001124ef has its CatchHandler @ 00112598 */
    std::__cxx11::string::operator+=(in_x8,asStack_20);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    if (*(long *)(lVar1 + 0x38) != 0) {
                    /* try { // try from 00112510 to 00112513 has its CatchHandler @ 001125d0 */
      getLocationLineAndColumn_abi_cxx11_(in_x0);
                    /* try { // try from 00112524 to 00112527 has its CatchHandler @ 001125cc */
      std::operator+("See ",asStack_60);
                    /* try { // try from 00112538 to 0011253b has its CatchHandler @ 001125c8 */
      std::operator+(asStack_40," for detail.\n");
                    /* try { // try from 00112544 to 00112547 has its CatchHandler @ 001125c4 */
      std::__cxx11::string::operator+=(in_x8,asStack_20);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    std::
    _Deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo_const&,Json::Reader::ErrorInfo_const*>
    ::operator++((_Deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo_const&,Json::Reader::ErrorInfo_const*>
                  *)&local_80);
  }
  return;
}

