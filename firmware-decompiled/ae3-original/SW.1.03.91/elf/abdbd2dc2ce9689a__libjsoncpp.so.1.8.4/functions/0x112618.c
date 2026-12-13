// 功能：功能未能确认；可见对 getLocationLineAndColumn_abi_cxx11_、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: Json::OurReader::getFormattedErrorMessages[abi:cxx11]
// address: 0x112618
// body: available
// range: 0x112618-0x11278b inclusive
// range: 0x1127f8-0x112813 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::getFormattedErrorMessages[abi:cxx11]() const */

void Json::OurReader::getFormattedErrorMessages_abi_cxx11_(void)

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
                    /* try { // try from 00112690 to 00112693 has its CatchHandler @ 001127f0 */
    getLocationLineAndColumn_abi_cxx11_(in_x0);
                    /* try { // try from 001126a4 to 001126a7 has its CatchHandler @ 001127b0 */
    std::operator+("* ",asStack_60);
                    /* try { // try from 001126b8 to 001126bb has its CatchHandler @ 001127a8 */
    std::operator+(asStack_40,"\n");
                    /* try { // try from 001126c4 to 001126c7 has its CatchHandler @ 0011278c */
    std::__cxx11::string::operator+=(in_x8,asStack_20);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 001126f0 to 001126f3 has its CatchHandler @ 001127f0 */
    std::operator+("  ",(string *)(lVar1 + 0x18));
                    /* try { // try from 00112700 to 00112703 has its CatchHandler @ 001127dc */
    std::operator+(asStack_40,"\n");
                    /* try { // try from 0011270c to 0011270f has its CatchHandler @ 001127b8 */
    std::__cxx11::string::operator+=(in_x8,asStack_20);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    if (*(long *)(lVar1 + 0x38) != 0) {
                    /* try { // try from 00112730 to 00112733 has its CatchHandler @ 001127f0 */
      getLocationLineAndColumn_abi_cxx11_(in_x0);
                    /* try { // try from 00112744 to 00112747 has its CatchHandler @ 001127ec */
      std::operator+("See ",asStack_60);
                    /* try { // try from 00112758 to 0011275b has its CatchHandler @ 001127e8 */
      std::operator+(asStack_40," for detail.\n");
                    /* try { // try from 00112764 to 00112767 has its CatchHandler @ 001127e4 */
      std::__cxx11::string::operator+=(in_x8,asStack_20);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    std::
    _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo_const&,Json::OurReader::ErrorInfo_const*>
    ::operator++((_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo_const&,Json::OurReader::ErrorInfo_const*>
                  *)&local_80);
  }
  return;
}

