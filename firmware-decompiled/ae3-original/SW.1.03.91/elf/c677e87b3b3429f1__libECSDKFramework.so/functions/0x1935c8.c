// 功能：BuiltStyledStreamWriter：写入 ArrayValue。
// rea decompile_all
// name: Json::BuiltStyledStreamWriter::writeArrayValue
// address: 0x1935c8
// body: available
// range: 0x1935c8-0x193943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::BuiltStyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeArrayValue(BuiltStyledStreamWriter *this,Value *param_1)

{
  char cVar1;
  int iVar2;
  Value *pVVar3;
  ostream *poVar4;
  char *pcVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined2 *local_20;
  undefined8 uStack_18;
  undefined2 local_10;
  undefined1 local_e;
  
  iVar2 = Value::size(param_1);
  if (iVar2 == 0) {
    local_20 = &local_10;
    uStack_18 = 2;
    local_e = 0;
    local_10 = 0x5d5b;
                    /* try { // try from 00193834 to 00193837 has its CatchHandler @ 00193944 */
    pushValue(this,(string *)&local_20);
    if (local_20 != &local_10) {
      operator_delete(local_20);
      return;
    }
  }
  else {
    if ((*(int *)(this + 0x70) != 2) && (cVar1 = isMultilineArray(this,param_1), cVar1 == '\0')) {
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 8),"[",1);
      if (*(long *)(this + 0x58) != 0) {
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 8)," ",1);
      }
      lVar9 = 0;
      iVar8 = 0;
      while( true ) {
        iVar8 = iVar8 + 1;
        std::__ostream_insert<char,std::char_traits<char>>
                  (*(ostream **)(this + 8),*(char **)(*(long *)(this + 0x10) + lVar9),
                   *(long *)(*(long *)(this + 0x10) + lVar9 + 8));
        poVar4 = *(ostream **)(this + 8);
        if (iVar2 == iVar8) break;
        if (*(long *)(this + 0x58) == 0) {
          pcVar5 = ",";
          lVar6 = 1;
        }
        else {
          pcVar5 = ", ";
          lVar6 = 2;
        }
        lVar9 = lVar9 + 0x20;
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,pcVar5,lVar6);
      }
      if (*(long *)(this + 0x58) != 0) {
        std::__ostream_insert<char,std::char_traits<char>>(poVar4," ",1);
        poVar4 = *(ostream **)(this + 8);
      }
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"]",1);
      return;
    }
    local_20 = &local_10;
    uStack_18 = 1;
    local_10 = 0x5b;
                    /* try { // try from 00193638 to 0019363b has its CatchHandler @ 00193974 */
    writeWithIndent(this,(string *)&local_20);
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    indent(this);
    lVar9 = 0;
    if (*(long *)(this + 0x18) == *(long *)(this + 0x10)) {
      uVar7 = 0;
      while( true ) {
        pVVar3 = (Value *)Value::operator[](param_1,uVar7);
        writeCommentBeforeValue(this,pVVar3);
        if (((byte)this[0xd8] >> 1 & 1) == 0) {
          writeIndent(this);
          this[0xd8] = (BuiltStyledStreamWriter)((byte)this[0xd8] | 2);
          writeValue(this,pVVar3);
          this[0xd8] = (BuiltStyledStreamWriter)((byte)this[0xd8] & 0xfd);
        }
        else {
          this[0xd8] = (BuiltStyledStreamWriter)((byte)this[0xd8] | 2);
          writeValue(this,pVVar3);
          this[0xd8] = (BuiltStyledStreamWriter)((byte)this[0xd8] & 0xfd);
        }
        if (iVar2 == uVar7 + 1) break;
        uVar7 = uVar7 + 1;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 8),",",1);
        writeCommentAfterValueOnSameLine(this,pVVar3);
      }
    }
    else {
      while( true ) {
        pVVar3 = (Value *)Value::operator[](param_1,(uint)lVar9);
        writeCommentBeforeValue(this,pVVar3);
        lVar6 = lVar9 * 0x20;
        lVar9 = lVar9 + 1;
        writeWithIndent(this,(string *)(*(long *)(this + 0x10) + lVar6));
        if (iVar2 == (int)lVar9) break;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 8),",",1);
        writeCommentAfterValueOnSameLine(this,pVVar3);
      }
    }
    writeCommentAfterValueOnSameLine(this,pVVar3);
    unindent(this);
    local_20 = &local_10;
    uStack_18 = 1;
    local_10 = 0x5d;
                    /* try { // try from 00193758 to 0019375b has its CatchHandler @ 00193980 */
    writeWithIndent(this,(string *)&local_20);
    if (local_20 == &local_10) {
      return;
    }
    operator_delete(local_20);
  }
  return;
}

