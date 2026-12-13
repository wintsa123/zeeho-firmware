// 功能：StyledStreamWriter：写入 ArrayValue。
// rea decompile_all
// name: Json::StyledStreamWriter::writeArrayValue
// address: 0x2fd9e8
// body: available
// range: 0x2fd9e8-0x2fdcd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2fdcd4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeArrayValue(StyledStreamWriter *this,Value *param_1)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  Value *pVVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  uVar3 = Value::size(param_1);
  if (uVar3 == 0) {
    local_20[0] = auStack_10;
    FUN_002f9160((string *)local_20,&DAT_0041fb68,&DAT_0041fb6a);
                    /* try { // try from 002fda38 to 002fda3b has its CatchHandler @ 002fdd10 */
    pushValue(this,(string *)local_20);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
  }
  else {
    cVar2 = isMultineArray(this,param_1);
    if (cVar2 == '\0') {
      if (*(long *)(this + 8) - *(long *)this >> 5 != (ulong)uVar3) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("childValues_.size() == size","src/json_writer.cpp",0x2d4,
                      "void Json::StyledStreamWriter::writeArrayValue(const Json::Value&)");
      }
      lVar5 = 0;
      uVar6 = 0;
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"[ ",2);
      while( true ) {
        uVar6 = uVar6 + 1;
        std::__ostream_insert<char,std::char_traits<char>>
                  (*(ostream **)(this + 0x18),*(char **)(*(long *)this + lVar5),
                   *(long *)(*(long *)this + lVar5 + 8));
        if (uVar3 == uVar6) break;
        lVar5 = lVar5 + 0x20;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0x18),", ",2);
      }
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0x18)," ]",2);
      return;
    }
    local_20[0] = auStack_10;
    FUN_002f9160((string *)local_20,&DAT_00423f48,&DAT_00423f49);
                    /* try { // try from 002fdb4c to 002fdb4f has its CatchHandler @ 002fdcfc */
    writeWithIndent(this,(string *)local_20);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    indent(this);
    lVar7 = 0;
    lVar5 = *(long *)this;
    lVar1 = *(long *)(this + 8);
    while( true ) {
      pVVar4 = (Value *)Value::operator[](param_1,(uint)lVar7);
      writeCommentBeforeValue(this,pVVar4);
      if (lVar1 == lVar5) {
        if (((byte)this[0x68] >> 1 & 1) == 0) {
          writeIndent(this);
        }
        this[0x68] = (StyledStreamWriter)((byte)this[0x68] | 2);
        writeValue(this,pVVar4);
        this[0x68] = (StyledStreamWriter)((byte)this[0x68] & 0xfd);
      }
      else {
        writeWithIndent(this,(string *)(*(long *)this + lVar7 * 0x20));
      }
      if (uVar3 == (uint)lVar7 + 1) break;
      lVar7 = lVar7 + 1;
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0x18),",",1);
      writeCommentAfterValueOnSameLine(this,pVVar4);
    }
    writeCommentAfterValueOnSameLine(this,pVVar4);
    unindent(this);
    local_20[0] = auStack_10;
    FUN_002f9160((string *)local_20,&DAT_0042a030,&DAT_0042a031);
                    /* try { // try from 002fdc60 to 002fdc63 has its CatchHandler @ 002fdcd8 */
    writeWithIndent(this,(string *)local_20);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
  }
  return;
}

