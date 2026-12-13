// 功能：BuiltStyledStreamWriter：写入 值。
// rea decompile_all
// name: Json::BuiltStyledStreamWriter::writeValue
// address: 0x12096c
// body: available
// range: 0x12096c-0x120c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::BuiltStyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeValue(BuiltStyledStreamWriter *this,Value *param_1)

{
  char cVar1;
  undefined4 uVar2;
  ulong uVar3;
  Json *this_00;
  Value *pVVar4;
  bool extraout_w1;
  string *psVar5;
  undefined1 auVar6 [16];
  char *local_40;
  string *local_38;
  string *local_30;
  string asStack_20 [32];
  
  uVar2 = Value::type(param_1);
  switch(uVar2) {
  case 0:
    pushValue(this,(string *)(this + 0x98));
    return;
  case 1:
    auVar6 = Value::asLargestInt();
    valueToString_abi_cxx11_(auVar6._0_8_,auVar6._8_8_);
                    /* try { // try from 001209f4 to 001209f7 has its CatchHandler @ 00120c30 */
    pushValue(this,asStack_20);
    break;
  case 2:
    uVar3 = Value::asLargestUInt();
    valueToString_abi_cxx11_(uVar3);
                    /* try { // try from 00120a18 to 00120a1b has its CatchHandler @ 00120c44 */
    pushValue(this,asStack_20);
    break;
  case 3:
    Value::asDouble(param_1);
    FUN_0011d914(asStack_20,(byte)this[0xd8] >> 2 & 1,*(undefined4 *)(this + 0xdc));
                    /* try { // try from 00120a48 to 00120a4b has its CatchHandler @ 00120c48 */
    pushValue(this,asStack_20);
    break;
  case 4:
    cVar1 = Value::getString(param_1,&local_40,(char **)&local_38);
    if (cVar1 == '\0') {
      FUN_0011d880(asStack_20,&DAT_001221d0);
                    /* try { // try from 00120aa4 to 00120aa7 has its CatchHandler @ 00120c50 */
      pushValue(this,asStack_20);
    }
    else {
      FUN_0011db50(asStack_20,local_40,(int)local_38 - (int)local_40);
                    /* try { // try from 00120a84 to 00120a87 has its CatchHandler @ 00120c4c */
      pushValue(this,asStack_20);
    }
    break;
  case 5:
    this_00 = (Json *)Value::asBool(param_1);
    valueToString_abi_cxx11_(this_00,extraout_w1);
                    /* try { // try from 00120ac8 to 00120acb has its CatchHandler @ 00120c54 */
    pushValue(this,asStack_20);
    break;
  case 6:
    writeArrayValue(this,param_1);
    return;
  case 7:
    Value::getMemberNames_abi_cxx11_();
    if (local_38 == local_30) {
                    /* try { // try from 00120b14 to 00120b17 has its CatchHandler @ 00120c7c */
      FUN_0011d880(asStack_20,&DAT_00122257);
                    /* try { // try from 00120b20 to 00120b23 has its CatchHandler @ 00120c58 */
      pushValue(this,asStack_20);
    }
    else {
                    /* try { // try from 00120b34 to 00120b37 has its CatchHandler @ 00120c7c */
      FUN_0011d880(asStack_20,&DAT_0012225a);
                    /* try { // try from 00120b40 to 00120b43 has its CatchHandler @ 00120c70 */
      writeWithIndent(this,asStack_20);
      std::__cxx11::string::_M_dispose();
                    /* try { // try from 00120b50 to 00120b8f has its CatchHandler @ 00120c7c */
      indent(this);
      psVar5 = local_38;
      while( true ) {
        pVVar4 = (Value *)Value::operator[](param_1,psVar5);
        writeCommentBeforeValue(this,pVVar4);
        FUN_0011db50(asStack_20,*(undefined8 *)psVar5,*(undefined4 *)(psVar5 + 8));
                    /* try { // try from 00120b98 to 00120b9b has its CatchHandler @ 00120c74 */
        writeWithIndent(this,asStack_20);
        std::__cxx11::string::_M_dispose();
                    /* try { // try from 00120bac to 00120c0f has its CatchHandler @ 00120c7c */
        std::operator<<(*(ostream **)(this + 8),(string *)(this + 0x78));
        writeValue(this,pVVar4);
        psVar5 = psVar5 + 0x20;
        if (local_30 == psVar5) break;
        std::operator<<(*(ostream **)(this + 8),",");
        writeCommentAfterValueOnSameLine(this,pVVar4);
      }
      writeCommentAfterValueOnSameLine(this,pVVar4);
      unindent(this);
      FUN_0011d880(asStack_20,&DAT_00122258);
                    /* try { // try from 00120c18 to 00120c1b has its CatchHandler @ 00120c78 */
      writeWithIndent(this,asStack_20);
    }
    std::__cxx11::string::_M_dispose();
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_38);
  default:
    goto switchD_001209b0_default;
  }
  std::__cxx11::string::_M_dispose();
switchD_001209b0_default:
  return;
}

