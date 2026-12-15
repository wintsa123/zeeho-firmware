// 功能：功能未能确认；可见对 Json::Value::isObject、Json::Value::isMember 的调用。
// rea decompile_all
// name: mmi::utils::HttpClientUtil::getStringFromJson[abi:cxx11]
// address: 0x12c198
// body: available
// range: 0x12c198-0x12c33b inclusive
// range: 0x12c378-0x12c387 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::HttpClientUtil::getStringFromJson[abi:cxx11](Json::Value const&, char const*) */

void mmi::utils::HttpClientUtil::getStringFromJson_abi_cxx11_(Value *param_1,char *param_2)

{
  char cVar1;
  __cxx11 *this;
  string *in_x8;
  double extraout_d0;
  undefined1 auVar2 [12];
  allocator aaStack_20 [8];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  undefined8 local_8;
  
  cVar1 = Json::Value::isObject();
  if (cVar1 == '\x01') {
    cVar1 = Json::Value::isMember((char *)param_1);
    if (cVar1 == '\x01') {
      local_8 = Json::Value::operator[]((char *)param_1);
      cVar1 = Json::Value::isNumeric();
      if (cVar1 == '\0') {
        cVar1 = Json::Value::isString();
        if (cVar1 != '\0') {
          Json::Value::asString_abi_cxx11_();
          return;
        }
      }
      else {
        cVar1 = Json::Value::isInt();
        if (cVar1 != '\0') {
          auVar2 = Json::Value::asInt();
          std::__cxx11::to_string(auVar2._0_8_,auVar2._8_4_);
          return;
        }
        cVar1 = Json::Value::isUInt();
        if (cVar1 != '\0') {
          auVar2 = Json::Value::asUInt();
          std::__cxx11::to_string(auVar2._0_8_,auVar2._8_4_);
          return;
        }
        cVar1 = Json::Value::isDouble();
        if (cVar1 != '\0') {
          this = (__cxx11 *)Json::Value::asDouble();
          std::__cxx11::to_string(this,extraout_d0);
          return;
        }
      }
      std::allocator<char>::allocator();
                    /* try { // try from 0012c32c to 0012c32f has its CatchHandler @ 0012c364 */
      std::__cxx11::string::string(in_x8,"",aaStack_10);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    }
    else {
      std::allocator<char>::allocator();
                    /* try { // try from 0012c23c to 0012c23f has its CatchHandler @ 0012c350 */
      std::__cxx11::string::string(in_x8,"",aaStack_18);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    }
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 0012c1ec to 0012c1ef has its CatchHandler @ 0012c33c */
    std::__cxx11::string::string(in_x8,"",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  }
  return;
}

