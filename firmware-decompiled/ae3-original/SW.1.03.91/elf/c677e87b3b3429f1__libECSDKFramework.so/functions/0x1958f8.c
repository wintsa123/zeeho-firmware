// 功能：StyledStreamWriter：写入 ArrayValue。
// rea decompile_all
// name: Json::StyledStreamWriter::writeArrayValue
// address: 0x1958f8
// body: available
// range: 0x1958f8-0x195c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeArrayValue(StyledStreamWriter *this,Value *param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  Value *pVVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  undefined2 *local_20;
  undefined8 uStack_18;
  undefined2 local_10;
  undefined1 local_e;
  
  iVar3 = Value::size(param_1);
  if (iVar3 == 0) {
    local_20 = &local_10;
    uStack_18 = 2;
    local_e = 0;
    local_10 = 0x5d5b;
                    /* try { // try from 0019594c to 0019594f has its CatchHandler @ 00195c18 */
    pushValue(this,(string *)&local_20);
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    return;
  }
  cVar2 = isMultilineArray(this,param_1);
  if (cVar2 == '\0') {
    iVar6 = 0;
    lVar5 = 0;
    std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"[ ",2);
    while( true ) {
      iVar6 = iVar6 + 1;
      std::__ostream_insert<char,std::char_traits<char>>
                (*(ostream **)(this + 0x18),*(char **)(*(long *)this + lVar5),
                 *(long *)(*(long *)this + lVar5 + 8));
      if (iVar3 == iVar6) break;
      lVar5 = lVar5 + 0x20;
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0x18),", ",2);
    }
    std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0x18)," ]",2);
    return;
  }
  local_20 = &local_10;
  uStack_18 = 1;
  local_10 = 0x5b;
                    /* try { // try from 00195a48 to 00195a4b has its CatchHandler @ 00195c4c */
  writeWithIndent(this,(string *)&local_20);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  indent(this);
  lVar5 = 0;
  if (*(long *)(this + 8) == *(long *)this) {
    uVar7 = 0;
    while( true ) {
      pVVar4 = (Value *)Value::operator[](param_1,uVar7);
      writeCommentBeforeValue(this,pVVar4);
      if (((byte)this[0x68] >> 1 & 1) == 0) {
        writeIndent(this);
        this[0x68] = (StyledStreamWriter)((byte)this[0x68] | 2);
        writeValue(this,pVVar4);
        this[0x68] = (StyledStreamWriter)((byte)this[0x68] & 0xfd);
      }
      else {
        this[0x68] = (StyledStreamWriter)((byte)this[0x68] | 2);
        writeValue(this,pVVar4);
        this[0x68] = (StyledStreamWriter)((byte)this[0x68] & 0xfd);
      }
      if (iVar3 == uVar7 + 1) break;
      uVar7 = uVar7 + 1;
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0x18),",",1);
      writeCommentAfterValueOnSameLine(this,pVVar4);
    }
  }
  else {
    while( true ) {
      pVVar4 = (Value *)Value::operator[](param_1,(uint)lVar5);
      writeCommentBeforeValue(this,pVVar4);
      lVar1 = lVar5 * 0x20;
      lVar5 = lVar5 + 1;
      writeWithIndent(this,(string *)(*(long *)this + lVar1));
      if (iVar3 == (int)lVar5) break;
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0x18),",",1);
      writeCommentAfterValueOnSameLine(this,pVVar4);
    }
  }
  writeCommentAfterValueOnSameLine(this,pVVar4);
  unindent(this);
  local_20 = &local_10;
  uStack_18 = 1;
  local_10 = 0x5d;
                    /* try { // try from 00195b68 to 00195b6b has its CatchHandler @ 00195c48 */
  writeWithIndent(this,(string *)&local_20);
  if (local_20 == &local_10) {
    return;
  }
  operator_delete(local_20);
  return;
}

