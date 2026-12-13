// 功能：StyledStreamWriter：写入 ArrayValue。
// rea decompile_all
// name: Json::StyledStreamWriter::writeArrayValue
// address: 0x11ffd4
// body: available
// range: 0x11ffd4-0x1201c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeArrayValue(StyledStreamWriter *this,Value *param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  Value *pVVar5;
  long lVar6;
  string asStack_20 [32];
  
  uVar4 = Value::size(param_1);
  if (uVar4 == 0) {
    FUN_0011d880(asStack_20,&DAT_00122249);
                    /* try { // try from 00120020 to 00120023 has its CatchHandler @ 001201c8 */
    pushValue(this,asStack_20);
  }
  else {
    cVar3 = isMultilineArray(this,param_1);
    if (cVar3 == '\0') {
      lVar6 = 0;
      std::operator<<(*(ostream **)(this + 0x18),"[ ");
      while( true ) {
        if (uVar4 <= (uint)lVar6) break;
        if ((uint)lVar6 != 0) {
          std::operator<<(*(ostream **)(this + 0x18),", ");
        }
        lVar1 = lVar6 * 0x20;
        lVar6 = lVar6 + 1;
        std::operator<<(*(ostream **)(this + 0x18),(string *)(*(long *)this + lVar1));
      }
      std::operator<<(*(ostream **)(this + 0x18)," ]");
      return;
    }
    FUN_0011d880(asStack_20,&DAT_0012224c);
                    /* try { // try from 0012005c to 0012005f has its CatchHandler @ 001201dc */
    writeWithIndent(this,asStack_20);
    std::__cxx11::string::_M_dispose();
    indent(this);
    lVar1 = *(long *)this;
    lVar2 = *(long *)(this + 8);
    lVar6 = 0;
    while( true ) {
      pVVar5 = (Value *)Value::operator[](param_1,(uint)lVar6);
      writeCommentBeforeValue(this,pVVar5);
      if (lVar1 == lVar2) {
        if (((byte)this[0x68] >> 1 & 1) == 0) {
          writeIndent(this);
        }
        this[0x68] = (StyledStreamWriter)((byte)this[0x68] | 2);
        writeValue(this,pVVar5);
        this[0x68] = (StyledStreamWriter)((byte)this[0x68] & 0xfd);
      }
      else {
        writeWithIndent(this,(string *)(*(long *)this + lVar6 * 0x20));
      }
      lVar6 = lVar6 + 1;
      if (uVar4 == (uint)lVar6) break;
      std::operator<<(*(ostream **)(this + 0x18),",");
      writeCommentAfterValueOnSameLine(this,pVVar5);
    }
    writeCommentAfterValueOnSameLine(this,pVVar5);
    unindent(this);
    FUN_0011d880(asStack_20,&DAT_00122255);
                    /* try { // try from 001200ec to 001200ef has its CatchHandler @ 001201e0 */
    writeWithIndent(this,asStack_20);
  }
  std::__cxx11::string::_M_dispose();
  return;
}

