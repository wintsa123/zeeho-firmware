// 功能：StyledStreamWriter：写入 值。
// rea decompile_all
// name: Json::StyledStreamWriter::writeValue
// address: 0x1201e4
// body: available
// range: 0x1201e4-0x1204af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeValue(StyledStreamWriter *this,Value *param_1)

{
  char cVar1;
  undefined4 uVar2;
  ulong uVar3;
  Json *this_00;
  Value *pVVar4;
  bool extraout_w1;
  char *extraout_x1;
  string *psVar5;
  double dVar6;
  undefined1 auVar7 [16];
  char *local_40;
  string *local_38;
  string *local_30;
  string asStack_20 [32];
  
  uVar2 = Value::type(param_1);
  switch(uVar2) {
  case 0:
    FUN_0011d880(asStack_20,&DAT_00122178);
                    /* try { // try from 00120248 to 0012024b has its CatchHandler @ 001204b0 */
    pushValue(this,asStack_20);
    break;
  case 1:
    auVar7 = Value::asLargestInt();
    valueToString_abi_cxx11_(auVar7._0_8_,auVar7._8_8_);
                    /* try { // try from 0012026c to 0012026f has its CatchHandler @ 001204c4 */
    pushValue(this,asStack_20);
    break;
  case 2:
    uVar3 = Value::asLargestUInt();
    valueToString_abi_cxx11_(uVar3);
                    /* try { // try from 00120290 to 00120293 has its CatchHandler @ 001204c8 */
    pushValue(this,asStack_20);
    break;
  case 3:
    dVar6 = (double)Value::asDouble(param_1);
    valueToString_abi_cxx11_(dVar6);
                    /* try { // try from 001202b4 to 001202b7 has its CatchHandler @ 001204cc */
    pushValue(this,asStack_20);
    break;
  case 4:
    cVar1 = Value::getString(param_1,&local_40,(char **)&local_38);
    if (cVar1 == '\0') {
      FUN_0011d880(asStack_20,&DAT_001221d0);
                    /* try { // try from 00120310 to 00120313 has its CatchHandler @ 001204d4 */
      pushValue(this,asStack_20);
    }
    else {
      FUN_0011db50(asStack_20,local_40,(int)local_38 - (int)local_40);
                    /* try { // try from 001202f0 to 001202f3 has its CatchHandler @ 001204d0 */
      pushValue(this,asStack_20);
    }
    break;
  case 5:
    this_00 = (Json *)Value::asBool(param_1);
    valueToString_abi_cxx11_(this_00,extraout_w1);
                    /* try { // try from 00120334 to 00120337 has its CatchHandler @ 001204d8 */
    pushValue(this,asStack_20);
    break;
  case 6:
    writeArrayValue(this,param_1);
    return;
  case 7:
    Value::getMemberNames_abi_cxx11_();
    if (local_38 == local_30) {
                    /* try { // try from 00120394 to 00120397 has its CatchHandler @ 00120500 */
      FUN_0011d880(asStack_20,&DAT_00122257);
                    /* try { // try from 001203a0 to 001203a3 has its CatchHandler @ 001204dc */
      pushValue(this,asStack_20);
    }
    else {
                    /* try { // try from 001203b4 to 001203b7 has its CatchHandler @ 00120500 */
      FUN_0011d880(asStack_20,&DAT_0012225a);
                    /* try { // try from 001203c0 to 001203c3 has its CatchHandler @ 001204f4 */
      writeWithIndent(this,asStack_20);
      std::__cxx11::string::_M_dispose();
                    /* try { // try from 001203d0 to 0012040f has its CatchHandler @ 00120500 */
      indent(this);
      psVar5 = local_38;
      while( true ) {
        pVVar4 = (Value *)Value::operator[](param_1,psVar5);
        writeCommentBeforeValue(this,pVVar4);
        valueToQuotedString_abi_cxx11_(*(Json **)psVar5,extraout_x1);
                    /* try { // try from 00120418 to 0012041b has its CatchHandler @ 001204f8 */
        writeWithIndent(this,asStack_20);
        std::__cxx11::string::_M_dispose();
                    /* try { // try from 0012042c to 0012048f has its CatchHandler @ 00120500 */
        std::operator<<(*(ostream **)(this + 0x18)," : ");
        writeValue(this,pVVar4);
        psVar5 = psVar5 + 0x20;
        if (psVar5 == local_30) break;
        std::operator<<(*(ostream **)(this + 0x18),",");
        writeCommentAfterValueOnSameLine(this,pVVar4);
      }
      writeCommentAfterValueOnSameLine(this,pVVar4);
      unindent(this);
      FUN_0011d880(asStack_20,&DAT_00122258);
                    /* try { // try from 00120498 to 0012049b has its CatchHandler @ 001204fc */
      writeWithIndent(this,asStack_20);
    }
    std::__cxx11::string::_M_dispose();
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_38);
  default:
    goto switchD_00120228_default;
  }
  std::__cxx11::string::_M_dispose();
switchD_00120228_default:
  return;
}

