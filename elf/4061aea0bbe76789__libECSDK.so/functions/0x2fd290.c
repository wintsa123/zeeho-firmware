// 功能：BuiltStyledStreamWriter：写入 值。
// rea decompile_all
// name: Json::BuiltStyledStreamWriter::writeValue
// address: 0x2fd290
// body: available
// range: 0x2fd290-0x2fd687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::BuiltStyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeValue(BuiltStyledStreamWriter *this,Value *param_1)

{
  char cVar1;
  uint uVar2;
  Json *this_00;
  Value *pVVar3;
  bool extraout_w1;
  string *psVar4;
  undefined1 auVar5 [16];
  char *local_40;
  string *local_38;
  string *local_30;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  uVar2 = Value::type(param_1);
  if (uVar2 == 3) {
    Value::asDouble(param_1);
    FUN_002f9240((string *)local_20,(byte)this[0xd8] >> 2 & 1,*(undefined4 *)(this + 0xdc));
                    /* try { // try from 002fd4ac to 002fd4af has its CatchHandler @ 002fd6e8 */
    pushValue(this,(string *)local_20);
  }
  else if (uVar2 < 4) {
    if (uVar2 == 1) {
      auVar5 = Value::asLargestInt();
      valueToString_abi_cxx11_(auVar5._0_8_,auVar5._8_8_);
                    /* try { // try from 002fd478 to 002fd47b has its CatchHandler @ 002fd6ec */
      pushValue(this,(string *)local_20);
    }
    else {
      if (uVar2 < 2) {
        pushValue(this,(string *)(this + 0x98));
        return;
      }
      auVar5 = Value::asLargestUInt();
      valueToString_abi_cxx11_(auVar5._0_8_,auVar5._8_8_);
                    /* try { // try from 002fd408 to 002fd40b has its CatchHandler @ 002fd6fc */
      pushValue(this,(string *)local_20);
    }
  }
  else if (uVar2 == 5) {
    this_00 = (Json *)Value::asBool(param_1);
    valueToString_abi_cxx11_(this_00,extraout_w1);
                    /* try { // try from 002fd518 to 002fd51b has its CatchHandler @ 002fd6e0 */
    pushValue(this,(string *)local_20);
  }
  else {
    if (4 < uVar2) {
      if (uVar2 == 6) {
        writeArrayValue(this,param_1);
        return;
      }
      if (uVar2 == 7) {
        Value::getMemberNames_abi_cxx11_();
        if (local_30 == local_38) {
          local_20[0] = auStack_10;
                    /* try { // try from 002fd324 to 002fd327 has its CatchHandler @ 002fd6f4 */
          FUN_002f9160((string *)local_20,&DAT_0041faf0,&DAT_0041faf2);
                    /* try { // try from 002fd330 to 002fd333 has its CatchHandler @ 002fd6f0 */
          pushValue(this,(string *)local_20);
        }
        else {
          local_20[0] = auStack_10;
                    /* try { // try from 002fd56c to 002fd56f has its CatchHandler @ 002fd6f4 */
          FUN_002f9160((string *)local_20,&DAT_00422c80,&DAT_00422c81);
                    /* try { // try from 002fd578 to 002fd57b has its CatchHandler @ 002fd6b4 */
          writeWithIndent(this,(string *)local_20);
          if (local_20[0] != auStack_10) {
            operator_delete(local_20[0]);
          }
                    /* try { // try from 002fd594 to 002fd5d3 has its CatchHandler @ 002fd6f4 */
          indent(this);
          psVar4 = local_38;
          while( true ) {
            pVVar3 = (Value *)Value::operator[](param_1,psVar4);
            writeCommentBeforeValue(this,pVVar3);
            FUN_002fbd88((string *)local_20,*(undefined8 *)psVar4,*(undefined4 *)(psVar4 + 8));
                    /* try { // try from 002fd5dc to 002fd5df has its CatchHandler @ 002fd688 */
            writeWithIndent(this,(string *)local_20);
            if (local_20[0] != auStack_10) {
              operator_delete(local_20[0]);
            }
                    /* try { // try from 002fd5f8 to 002fd66b has its CatchHandler @ 002fd6f4 */
            std::__ostream_insert<char,std::char_traits<char>>
                      (*(ostream **)(this + 8),*(char **)(this + 0x78),*(long *)(this + 0x80));
            writeValue(this,pVVar3);
            psVar4 = psVar4 + 0x20;
            if (local_30 == psVar4) break;
            std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 8),",",1);
            writeCommentAfterValueOnSameLine(this,pVVar3);
          }
          writeCommentAfterValueOnSameLine(this,pVVar3);
          unindent(this);
          local_20[0] = auStack_10;
          FUN_002f9160((string *)local_20,"}","");
                    /* try { // try from 002fd674 to 002fd677 has its CatchHandler @ 002fd700 */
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
        if (local_30 != (string *)0x0) {
          operator_delete(local_30);
        }
      }
      return;
    }
    cVar1 = Value::getString(param_1,&local_40,(char **)&local_38);
    if (cVar1 == '\0') {
      local_20[0] = auStack_10;
      FUN_002f9160((string *)local_20,"");
                    /* try { // try from 002fd548 to 002fd54b has its CatchHandler @ 002fd6b8 */
      pushValue(this,(string *)local_20);
    }
    else {
      FUN_002fbd88((string *)local_20,local_40,(int)local_38 - (int)local_40);
                    /* try { // try from 002fd4f0 to 002fd4f3 has its CatchHandler @ 002fd6e4 */
      pushValue(this,(string *)local_20);
    }
  }
  if (local_20[0] == auStack_10) {
    return;
  }
  operator_delete(local_20[0]);
  return;
}

