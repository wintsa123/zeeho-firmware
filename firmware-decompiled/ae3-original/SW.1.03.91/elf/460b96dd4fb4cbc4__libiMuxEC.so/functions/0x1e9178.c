// 功能：StyledStreamWriter：写入 值。
// rea decompile_all
// name: Json::StyledStreamWriter::writeValue
// address: 0x1e9178
// body: available
// range: 0x1e9178-0x1e9583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeValue(StyledStreamWriter *this,Value *param_1)

{
  char cVar1;
  uint uVar2;
  Json *this_00;
  Value *pVVar3;
  bool extraout_w1;
  char *extraout_x1;
  string *psVar4;
  double dVar5;
  undefined1 auVar6 [16];
  char *local_40;
  string *local_38;
  string *local_30;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  uVar2 = Value::type(param_1);
  if (uVar2 == 3) {
    dVar5 = (double)Value::asDouble(param_1);
    valueToString_abi_cxx11_(dVar5);
                    /* try { // try from 001e93a0 to 001e93a3 has its CatchHandler @ 001e95f8 */
    pushValue(this,(string *)local_20);
  }
  else if (uVar2 < 4) {
    if (uVar2 == 1) {
      auVar6 = Value::asLargestInt();
      valueToString_abi_cxx11_(auVar6._0_8_,auVar6._8_8_);
                    /* try { // try from 001e9378 to 001e937b has its CatchHandler @ 001e95fc */
      pushValue(this,(string *)local_20);
    }
    else {
      if (1 < uVar2) {
        auVar6 = Value::asLargestUInt();
        valueToString_abi_cxx11_(auVar6._0_8_,auVar6._8_8_);
                    /* try { // try from 001e932c to 001e932f has its CatchHandler @ 001e95e0 */
        pushValue(this,(string *)local_20);
        if (local_20[0] == auStack_10) {
          return;
        }
        goto LAB_001e92cc;
      }
      local_20[0] = auStack_10;
      FUN_001e45b0((string *)local_20,&DAT_002ee740,&DAT_002ee744);
                    /* try { // try from 001e92b8 to 001e92bb has its CatchHandler @ 001e95e4 */
      pushValue(this,(string *)local_20);
    }
  }
  else if (uVar2 == 5) {
    this_00 = (Json *)Value::asBool(param_1);
    valueToString_abi_cxx11_(this_00,extraout_w1);
                    /* try { // try from 001e940c to 001e940f has its CatchHandler @ 001e95dc */
    pushValue(this,(string *)local_20);
  }
  else {
    if (4 < uVar2) {
      if (uVar2 == 6) {
        writeArrayValue(this,param_1);
        return;
      }
      if (uVar2 != 7) {
        return;
      }
      Value::getMemberNames_abi_cxx11_();
      if (local_38 == local_30) {
        local_20[0] = auStack_10;
                    /* try { // try from 001e920c to 001e920f has its CatchHandler @ 001e95ec */
        FUN_001e45b0((string *)local_20,&DAT_002edce8,&DAT_002edcea);
                    /* try { // try from 001e9218 to 001e921b has its CatchHandler @ 001e95e8 */
        pushValue(this,(string *)local_20);
      }
      else {
        local_20[0] = auStack_10;
                    /* try { // try from 001e9460 to 001e9463 has its CatchHandler @ 001e95ec */
        FUN_001e45b0((string *)local_20,&DAT_002f2208,&DAT_002f2209);
                    /* try { // try from 001e946c to 001e946f has its CatchHandler @ 001e95b0 */
        writeWithIndent(this,(string *)local_20);
        if (local_20[0] != auStack_10) {
          operator_delete(local_20[0]);
        }
                    /* try { // try from 001e9488 to 001e94cb has its CatchHandler @ 001e95ec */
        indent(this);
        psVar4 = local_38;
        while( true ) {
          pVVar3 = (Value *)Value::operator[](param_1,psVar4);
          writeCommentBeforeValue(this,pVVar3);
          valueToQuotedString_abi_cxx11_(*(Json **)psVar4,extraout_x1);
                    /* try { // try from 001e94d4 to 001e94d7 has its CatchHandler @ 001e9584 */
          writeWithIndent(this,(string *)local_20);
          if (local_20[0] != auStack_10) {
            operator_delete(local_20[0]);
          }
                    /* try { // try from 001e94f4 to 001e9567 has its CatchHandler @ 001e95ec */
          std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0x18)," : ",3);
          writeValue(this,pVVar3);
          psVar4 = psVar4 + 0x20;
          if (local_30 == psVar4) break;
          std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0x18),",",1);
          writeCommentAfterValueOnSameLine(this,pVVar3);
        }
        writeCommentAfterValueOnSameLine(this,pVVar3);
        unindent(this);
        local_20[0] = auStack_10;
        FUN_001e45b0((string *)local_20,&DAT_002f2210,&DAT_002f2211);
                    /* try { // try from 001e9570 to 001e9573 has its CatchHandler @ 001e9600 */
        writeWithIndent(this,(string *)local_20);
      }
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
      psVar4 = local_38;
      if (local_38 != local_30) {
        do {
          if (*(string **)psVar4 != psVar4 + 0x10) {
            operator_delete(*(string **)psVar4);
          }
          psVar4 = psVar4 + 0x20;
        } while (local_30 != psVar4);
        local_30 = local_38;
      }
      if (local_30 == (string *)0x0) {
        return;
      }
      operator_delete(local_30);
      return;
    }
    cVar1 = Value::getString(param_1,&local_40,(char **)&local_38);
    if (cVar1 == '\0') {
      local_20[0] = auStack_10;
      FUN_001e45b0((string *)local_20,"");
                    /* try { // try from 001e943c to 001e943f has its CatchHandler @ 001e95b4 */
      pushValue(this,(string *)local_20);
    }
    else {
      FUN_001e71d8((string *)local_20,local_40,(int)local_38 - (int)local_40);
                    /* try { // try from 001e93e4 to 001e93e7 has its CatchHandler @ 001e95f4 */
      pushValue(this,(string *)local_20);
    }
  }
  if (local_20[0] == auStack_10) {
    return;
  }
LAB_001e92cc:
  operator_delete(local_20[0]);
  return;
}

