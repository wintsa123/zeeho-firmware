// 功能：StyledWriter：写入 值。
// rea decompile_all
// name: Json::StyledWriter::writeValue
// address: 0x11fac4
// body: available
// range: 0x11fac4-0x11fd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeValue(StyledWriter *this,Value *param_1)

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
                    /* try { // try from 0011fb28 to 0011fb2b has its CatchHandler @ 0011fd8c */
    pushValue(this,asStack_20);
    break;
  case 1:
    auVar7 = Value::asLargestInt();
    valueToString_abi_cxx11_(auVar7._0_8_,auVar7._8_8_);
                    /* try { // try from 0011fb4c to 0011fb4f has its CatchHandler @ 0011fda0 */
    pushValue(this,asStack_20);
    break;
  case 2:
    uVar3 = Value::asLargestUInt();
    valueToString_abi_cxx11_(uVar3);
                    /* try { // try from 0011fb70 to 0011fb73 has its CatchHandler @ 0011fda4 */
    pushValue(this,asStack_20);
    break;
  case 3:
    dVar6 = (double)Value::asDouble(param_1);
    valueToString_abi_cxx11_(dVar6);
                    /* try { // try from 0011fb94 to 0011fb97 has its CatchHandler @ 0011fda8 */
    pushValue(this,asStack_20);
    break;
  case 4:
    cVar1 = Value::getString(param_1,&local_40,(char **)&local_38);
    if (cVar1 == '\0') {
      FUN_0011d880(asStack_20,&DAT_001221d0);
                    /* try { // try from 0011fbf0 to 0011fbf3 has its CatchHandler @ 0011fdb0 */
      pushValue(this,asStack_20);
    }
    else {
      FUN_0011db50(asStack_20,local_40,(int)local_38 - (int)local_40);
                    /* try { // try from 0011fbd0 to 0011fbd3 has its CatchHandler @ 0011fdac */
      pushValue(this,asStack_20);
    }
    break;
  case 5:
    this_00 = (Json *)Value::asBool(param_1);
    valueToString_abi_cxx11_(this_00,extraout_w1);
                    /* try { // try from 0011fc14 to 0011fc17 has its CatchHandler @ 0011fdb4 */
    pushValue(this,asStack_20);
    break;
  case 6:
    writeArrayValue(this,param_1);
    return;
  case 7:
    Value::getMemberNames_abi_cxx11_();
    if (local_38 == local_30) {
                    /* try { // try from 0011fc74 to 0011fc77 has its CatchHandler @ 0011fddc */
      FUN_0011d880(asStack_20,&DAT_00122257);
                    /* try { // try from 0011fc80 to 0011fc83 has its CatchHandler @ 0011fdb8 */
      pushValue(this,asStack_20);
    }
    else {
                    /* try { // try from 0011fc94 to 0011fc97 has its CatchHandler @ 0011fddc */
      FUN_0011d880(asStack_20,&DAT_0012225a);
                    /* try { // try from 0011fca0 to 0011fca3 has its CatchHandler @ 0011fdd0 */
      writeWithIndent(this,asStack_20);
      std::__cxx11::string::_M_dispose();
                    /* try { // try from 0011fcb0 to 0011fceb has its CatchHandler @ 0011fddc */
      indent(this);
      psVar5 = local_38;
      while( true ) {
        pVVar4 = (Value *)Value::operator[](param_1,psVar5);
        writeCommentBeforeValue(this,pVVar4);
        valueToQuotedString_abi_cxx11_(*(Json **)psVar5,extraout_x1);
                    /* try { // try from 0011fcf4 to 0011fcf7 has its CatchHandler @ 0011fdd4 */
        writeWithIndent(this,asStack_20);
        std::__cxx11::string::_M_dispose();
                    /* try { // try from 0011fd08 to 0011fd6b has its CatchHandler @ 0011fddc */
        std::__cxx11::string::operator+=((string *)(this + 0x20)," : ");
        writeValue(this,pVVar4);
        psVar5 = psVar5 + 0x20;
        if (psVar5 == local_30) break;
        std::__cxx11::string::push_back((char)(string *)(this + 0x20));
        writeCommentAfterValueOnSameLine(this,pVVar4);
      }
      writeCommentAfterValueOnSameLine(this,pVVar4);
      unindent(this);
      FUN_0011d880(asStack_20,&DAT_00122258);
                    /* try { // try from 0011fd74 to 0011fd77 has its CatchHandler @ 0011fdd8 */
      writeWithIndent(this,asStack_20);
    }
    std::__cxx11::string::_M_dispose();
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_38);
  default:
    goto switchD_0011fb08_default;
  }
  std::__cxx11::string::_M_dispose();
switchD_0011fb08_default:
  return;
}

