// 功能：BuiltStyledStreamWriter：写入 ArrayValue。
// rea decompile_all
// name: Json::BuiltStyledStreamWriter::writeArrayValue
// address: 0x120714
// body: available
// range: 0x120714-0x12094f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::BuiltStyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeArrayValue(BuiltStyledStreamWriter *this,Value *param_1)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  Value *pVVar6;
  long lVar7;
  string asStack_20 [32];
  
  uVar5 = Value::size(param_1);
  if (uVar5 == 0) {
    FUN_0011d880(asStack_20,&DAT_00122249);
                    /* try { // try from 00120760 to 00120763 has its CatchHandler @ 00120950 */
    pushValue(this,asStack_20);
  }
  else {
    if ((*(int *)(this + 0x70) != 2) && (cVar4 = isMultilineArray(this,param_1), cVar4 == '\0')) {
      std::operator<<(*(ostream **)(this + 8),"[");
      if (*(long *)(this + 0x58) != 0) {
        std::operator<<(*(ostream **)(this + 8)," ");
      }
      lVar7 = 0;
      while( true ) {
        if (uVar5 <= (uint)lVar7) break;
        if ((uint)lVar7 != 0) {
          pcVar1 = ",";
          if (*(long *)(this + 0x58) != 0) {
            pcVar1 = ", ";
          }
          std::operator<<(*(ostream **)(this + 8),pcVar1);
        }
        lVar2 = lVar7 * 0x20;
        lVar7 = lVar7 + 1;
        std::operator<<(*(ostream **)(this + 8),(string *)(*(long *)(this + 0x10) + lVar2));
      }
      if (*(long *)(this + 0x58) != 0) {
        std::operator<<(*(ostream **)(this + 8)," ");
      }
      std::operator<<(*(ostream **)(this + 8),"]");
      return;
    }
    FUN_0011d880(asStack_20,&DAT_0012224c);
                    /* try { // try from 00120794 to 00120797 has its CatchHandler @ 00120964 */
    writeWithIndent(this,asStack_20);
    std::__cxx11::string::_M_dispose();
    indent(this);
    lVar2 = *(long *)(this + 0x10);
    lVar3 = *(long *)(this + 0x18);
    lVar7 = 0;
    while( true ) {
      pVVar6 = (Value *)Value::operator[](param_1,(uint)lVar7);
      writeCommentBeforeValue(this,pVVar6);
      if (lVar2 == lVar3) {
        if (((byte)this[0xd8] >> 1 & 1) == 0) {
          writeIndent(this);
        }
        this[0xd8] = (BuiltStyledStreamWriter)((byte)this[0xd8] | 2);
        writeValue(this,pVVar6);
        this[0xd8] = (BuiltStyledStreamWriter)((byte)this[0xd8] & 0xfd);
      }
      else {
        writeWithIndent(this,(string *)(*(long *)(this + 0x10) + lVar7 * 0x20));
      }
      lVar7 = lVar7 + 1;
      if (uVar5 == (uint)lVar7) break;
      std::operator<<(*(ostream **)(this + 8),",");
      writeCommentAfterValueOnSameLine(this,pVVar6);
    }
    writeCommentAfterValueOnSameLine(this,pVVar6);
    unindent(this);
    FUN_0011d880(asStack_20,&DAT_00122255);
                    /* try { // try from 001208a8 to 001208ab has its CatchHandler @ 00120968 */
    writeWithIndent(this,asStack_20);
  }
  std::__cxx11::string::_M_dispose();
  return;
}

