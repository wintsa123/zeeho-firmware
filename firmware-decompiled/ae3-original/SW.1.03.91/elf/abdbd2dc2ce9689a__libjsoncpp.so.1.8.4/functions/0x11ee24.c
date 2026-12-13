// 功能：FastWriter：写入 值。
// rea decompile_all
// name: Json::FastWriter::writeValue
// address: 0x11ee24
// body: available
// range: 0x11ee24-0x11f0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::FastWriter::writeValue(Json::Value const&) */

void __thiscall Json::FastWriter::writeValue(FastWriter *this,Value *param_1)

{
  string *this_00;
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  Json *this_01;
  Value *pVVar6;
  bool extraout_w1;
  uint uVar7;
  string *psVar8;
  double dVar9;
  undefined1 auVar10 [16];
  char *local_40;
  string *local_38;
  string *local_30;
  string asStack_20 [32];
  
  uVar3 = Value::type(param_1);
  switch(uVar3) {
  case 0:
    if (this[0x29] == (FastWriter)0x0) {
      std::__cxx11::string::operator+=((string *)(this + 8),"null");
      return;
    }
    return;
  case 1:
    auVar10 = Value::asLargestInt();
    valueToString_abi_cxx11_(auVar10._0_8_,auVar10._8_8_);
                    /* try { // try from 0011eeb8 to 0011eebb has its CatchHandler @ 0011f0ac */
    std::__cxx11::string::operator+=((string *)(this + 8),asStack_20);
    break;
  case 2:
    uVar5 = Value::asLargestUInt();
    valueToString_abi_cxx11_(uVar5);
                    /* try { // try from 0011eedc to 0011eedf has its CatchHandler @ 0011f0c0 */
    std::__cxx11::string::operator+=((string *)(this + 8),asStack_20);
    break;
  case 3:
    dVar9 = (double)Value::asDouble(param_1);
    valueToString_abi_cxx11_(dVar9);
                    /* try { // try from 0011ef00 to 0011ef03 has its CatchHandler @ 0011f0c4 */
    std::__cxx11::string::operator+=((string *)(this + 8),asStack_20);
    break;
  case 4:
    cVar2 = Value::getString(param_1,&local_40,(char **)&local_38);
    if (cVar2 == '\0') {
      return;
    }
    FUN_0011db50(asStack_20,local_40,(int)local_38 - (int)local_40);
                    /* try { // try from 0011ef3c to 0011ef3f has its CatchHandler @ 0011f0c8 */
    std::__cxx11::string::operator+=((string *)(this + 8),asStack_20);
    break;
  case 5:
    this_01 = (Json *)Value::asBool(param_1);
    valueToString_abi_cxx11_(this_01,extraout_w1);
                    /* try { // try from 0011ef60 to 0011ef63 has its CatchHandler @ 0011f0cc */
    std::__cxx11::string::operator+=((string *)(this + 8),asStack_20);
    break;
  case 6:
    cVar2 = (char)this + '\b';
    std::__cxx11::string::push_back(cVar2);
    uVar4 = Value::size(param_1);
    for (uVar7 = 0; uVar7 != uVar4; uVar7 = uVar7 + 1) {
      if (uVar7 != 0) {
        std::__cxx11::string::push_back(cVar2);
      }
      pVVar6 = (Value *)Value::operator[](param_1,uVar7);
      writeValue(this,pVVar6);
    }
    std::__cxx11::string::push_back(cVar2);
    return;
  case 7:
    this_00 = (string *)(this + 8);
    Value::getMemberNames_abi_cxx11_();
    cVar2 = (char)this_00;
                    /* try { // try from 0011eff4 to 0011f047 has its CatchHandler @ 0011f0e8 */
    std::__cxx11::string::push_back(cVar2);
    for (psVar8 = local_38; local_30 != psVar8; psVar8 = psVar8 + 0x20) {
      if (psVar8 != local_38) {
        std::__cxx11::string::push_back(cVar2);
      }
      FUN_0011db50(asStack_20,*(undefined8 *)psVar8,*(undefined4 *)(psVar8 + 8));
                    /* try { // try from 0011f054 to 0011f057 has its CatchHandler @ 0011f0d0 */
      std::__cxx11::string::operator+=(this_00,asStack_20);
      std::__cxx11::string::_M_dispose();
      pcVar1 = ": ";
      if (this[0x28] == (FastWriter)0x0) {
        pcVar1 = ":";
      }
                    /* try { // try from 0011f070 to 0011f09f has its CatchHandler @ 0011f0e8 */
      std::__cxx11::string::operator+=(this_00,pcVar1);
      pVVar6 = (Value *)Value::operator[](param_1,psVar8);
      writeValue(this,pVVar6);
    }
    std::__cxx11::string::push_back(cVar2);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_38);
  default:
    goto switchD_0011ee68_default;
  }
  std::__cxx11::string::_M_dispose();
switchD_0011ee68_default:
  return;
}

