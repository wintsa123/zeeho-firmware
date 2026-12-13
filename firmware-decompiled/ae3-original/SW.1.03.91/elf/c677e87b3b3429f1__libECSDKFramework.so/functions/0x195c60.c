// 功能：StyledStreamWriter：写入 值。
// rea decompile_all
// name: Json::StyledStreamWriter::writeValue
// address: 0x195c60
// body: available
// range: 0x195c60-0x19605f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeValue(StyledStreamWriter *this,Value *param_1)

{
  string *psVar1;
  char cVar2;
  uint uVar3;
  Json *this_00;
  Value *pVVar4;
  bool extraout_w1;
  char *extraout_x1;
  string *psVar5;
  undefined1 auVar6 [16];
  char *local_40;
  string *local_38;
  string *local_30;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined1 local_c;
  
  uVar3 = Value::type(param_1);
  if (uVar3 == 3) {
    Value::asDouble(param_1);
    valueToString_abi_cxx11_((Json *)&local_20,0x11,0);
                    /* try { // try from 00195e7c to 00195e7f has its CatchHandler @ 001960cc */
    pushValue(this,(string *)&local_20);
  }
  else if (uVar3 < 4) {
    if (uVar3 == 1) {
      auVar6 = Value::asLargestInt();
      valueToString_abi_cxx11_(auVar6._0_8_,auVar6._8_8_);
                    /* try { // try from 00195ea0 to 00195ea3 has its CatchHandler @ 001960c8 */
      pushValue(this,(string *)&local_20);
    }
    else {
      if (1 < uVar3) {
        auVar6 = Value::asLargestUInt();
        valueToString_abi_cxx11_(auVar6._0_8_,auVar6._8_8_);
                    /* try { // try from 00195df0 to 00195df3 has its CatchHandler @ 001960d8 */
        pushValue(this,(string *)&local_20);
        if (local_20 == &local_10) {
          return;
        }
        goto LAB_00195db4;
      }
      local_20 = &local_10;
      uStack_18 = 4;
      local_c = 0;
      local_10._0_1_ = 'n';
      local_10._1_1_ = 'u';
      local_10._2_1_ = 'l';
      local_10._3_1_ = 'l';
                    /* try { // try from 00195da0 to 00195da3 has its CatchHandler @ 001960d0 */
      pushValue(this,(string *)&local_20);
    }
  }
  else if (uVar3 == 5) {
    this_00 = (Json *)Value::asBool(param_1);
    valueToString_abi_cxx11_(this_00,extraout_w1);
                    /* try { // try from 00195f10 to 00195f13 has its CatchHandler @ 001960c0 */
    pushValue(this,(string *)&local_20);
  }
  else {
    if (4 < uVar3) {
      if (uVar3 == 6) {
        writeArrayValue(this,param_1);
        return;
      }
      if (uVar3 != 7) {
        return;
      }
      Value::getMemberNames_abi_cxx11_();
      if (local_38 == local_30) {
        local_20 = &local_10;
        uStack_18 = 2;
        local_10._2_2_ = local_10._2_2_ & 0xff00;
        local_10 = CONCAT22(local_10._2_2_,0x7d7b);
                    /* try { // try from 00195d00 to 00195d03 has its CatchHandler @ 001960d4 */
        pushValue(this,(string *)&local_20);
      }
      else {
        local_20 = &local_10;
        uStack_18 = 1;
        local_10 = CONCAT22(local_10._2_2_,0x7b);
                    /* try { // try from 00195f54 to 00195f57 has its CatchHandler @ 00196094 */
        writeWithIndent(this,(string *)&local_20);
        if (local_20 != &local_10) {
          operator_delete(local_20);
        }
                    /* try { // try from 00195f70 to 00195fb3 has its CatchHandler @ 0019608c */
        indent(this);
        psVar5 = local_38;
        while( true ) {
          pVVar4 = (Value *)Value::operator[](param_1,psVar5);
          writeCommentBeforeValue(this,pVVar4);
          valueToQuotedString_abi_cxx11_(*(Json **)psVar5,extraout_x1);
                    /* try { // try from 00195fbc to 00195fbf has its CatchHandler @ 00196060 */
          writeWithIndent(this,(string *)&local_20);
          if (local_20 != &local_10) {
            operator_delete(local_20);
          }
                    /* try { // try from 00195fdc to 0019602f has its CatchHandler @ 0019608c */
          std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0x18)," : ",3);
          writeValue(this,pVVar4);
          psVar5 = psVar5 + 0x20;
          if (local_30 == psVar5) break;
          std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0x18),",",1);
          writeCommentAfterValueOnSameLine(this,pVVar4);
        }
        writeCommentAfterValueOnSameLine(this,pVVar4);
        unindent(this);
        local_20 = &local_10;
        uStack_18 = 1;
        local_10 = CONCAT22(local_10._2_2_,0x7d);
                    /* try { // try from 0019604c to 0019604f has its CatchHandler @ 001960dc */
        writeWithIndent(this,(string *)&local_20);
      }
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      psVar5 = local_38;
      if (local_38 != local_30) {
        do {
          while( true ) {
            psVar1 = psVar5 + 0x20;
            if (*(string **)psVar5 == psVar5 + 0x10) break;
            operator_delete(*(string **)psVar5);
            psVar5 = psVar1;
            if (psVar1 == local_30) {
              local_30 = local_38;
              goto LAB_00195d4c;
            }
          }
          psVar5 = psVar1;
        } while (local_30 != psVar1);
        local_30 = local_38;
      }
LAB_00195d4c:
      if (local_30 == (string *)0x0) {
        return;
      }
      operator_delete(local_30);
      return;
    }
    cVar2 = Value::getString(param_1,&local_40,(char **)&local_38);
    if (cVar2 == '\0') {
      local_20 = &local_10;
      local_10 = local_10 & 0xffffff00;
      uStack_18 = 0;
                    /* try { // try from 00195f2c to 00195f2f has its CatchHandler @ 00196098 */
      pushValue(this,(string *)&local_20);
    }
    else {
      FUN_00190080((string *)&local_20,local_40,(int)local_38 - (int)local_40,0);
                    /* try { // try from 00195ee8 to 00195eeb has its CatchHandler @ 001960c4 */
      pushValue(this,(string *)&local_20);
    }
  }
  if (local_20 == &local_10) {
    return;
  }
LAB_00195db4:
  operator_delete(local_20);
  return;
}

