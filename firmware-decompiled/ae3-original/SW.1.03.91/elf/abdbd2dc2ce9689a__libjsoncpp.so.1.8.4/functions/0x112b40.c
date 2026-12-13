// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: Json::OurReader::getStructuredErrors
// address: 0x112b40
// body: available
// range: 0x112b40-0x112c2f inclusive
// range: 0x112c6c-0x112c83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::getStructuredErrors() const */

void Json::OurReader::getStructuredErrors(void)

{
  long *plVar1;
  long in_x0;
  undefined8 *in_x8;
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  long local_30;
  long local_28;
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  local_50 = *(long *)(in_x0 + 0x60);
  local_48 = *(undefined8 *)(in_x0 + 0x68);
  local_38 = *(undefined8 *)(in_x0 + 0x78);
  local_40 = *(undefined8 *)(in_x0 + 0x70);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  while (local_50 != *(long *)(in_x0 + 0x80)) {
    local_10[0] = 0;
    uStack_18 = 0;
    local_30 = *(long *)(local_50 + 8) - *(long *)(in_x0 + 0xc0);
    local_28 = *(long *)(local_50 + 0x10) - *(long *)(in_x0 + 0xc0);
    local_20 = local_10;
                    /* try { // try from 00112bc8 to 00112c2b has its CatchHandler @ 00112c30 */
    std::__cxx11::string::_M_assign((string *)&local_20);
    plVar1 = (long *)in_x8[1];
    if (plVar1 == (long *)in_x8[2]) {
      std::vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>
      ::_M_realloc_insert<Json::OurReader::StructuredError_const&>();
    }
    else {
      if (plVar1 != (long *)0x0) {
        *plVar1 = local_30;
        plVar1[1] = local_28;
        std::__cxx11::string::string((string *)(plVar1 + 2),(string *)&local_20);
      }
      in_x8[1] = in_x8[1] + 0x30;
    }
    std::__cxx11::string::_M_dispose();
    std::
    _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo_const&,Json::OurReader::ErrorInfo_const*>
    ::operator++((_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo_const&,Json::OurReader::ErrorInfo_const*>
                  *)&local_50);
  }
  return;
}

