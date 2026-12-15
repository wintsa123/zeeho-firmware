// 功能：OurReader：读取 Array。
// rea decompile_all
// name: Json::OurReader::readArray
// address: 0x115aec
// body: available
// range: 0x115aec-0x115c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::readArray(Json::OurReader::Token&) */

char __thiscall Json::OurReader::readArray(OurReader *this,Token *param_1)

{
  char cVar1;
  char cVar2;
  Value *pVVar3;
  int iVar4;
  int local_60 [6];
  undefined8 local_48 [4];
  Value aVStack_28 [40];
  
  Value::Value(aVStack_28,6);
                    /* try { // try from 00115b1c to 00115c37 has its CatchHandler @ 00115c88 */
  pVVar3 = (Value *)currentValue(this);
  Value::swapPayload(pVVar3,aVStack_28);
  pVVar3 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar3,*(long *)(param_1 + 8) - *(long *)(this + 0xc0));
  skipSpaces(this);
  if ((*(char **)(this + 0xd0) == *(char **)(this + 200)) || (**(char **)(this + 0xd0) != ']')) {
    iVar4 = 0;
    while( true ) {
      pVVar3 = (Value *)currentValue(this);
      local_48[0] = Value::operator[](pVVar3,iVar4);
      std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
                ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,(Value **)local_48);
      cVar1 = readValue(this);
      std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
                ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
      if (cVar1 == '\0') break;
      do {
        cVar2 = readToken(this,(Token *)local_60);
        if (local_60[0] != 0xf) break;
      } while (cVar2 != '\0');
      if (cVar2 != '\x01' || local_60[0] != 0xd && local_60[0] != 4) {
        FUN_00110e54((Token *)local_48,"Missing \',\' or \']\' in array declaration");
                    /* try { // try from 00115c48 to 00115c4b has its CatchHandler @ 00115c6c */
        cVar1 = addErrorAndRecover(this,(Token *)local_48,(Token *)local_60,4);
        std::__cxx11::string::_M_dispose();
        goto LAB_00115b74;
      }
      if (local_60[0] == 4) goto LAB_00115b74;
      iVar4 = iVar4 + 1;
    }
    cVar1 = recoverFromError(this,4);
  }
  else {
    readToken(this,(Token *)local_48);
    cVar1 = '\x01';
  }
LAB_00115b74:
  Value::~Value(aVStack_28);
  return cVar1;
}

