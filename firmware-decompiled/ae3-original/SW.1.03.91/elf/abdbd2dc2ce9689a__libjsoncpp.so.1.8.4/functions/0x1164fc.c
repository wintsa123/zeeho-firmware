// 功能：功能未能确认；可见对 _Deque_iterator、_M_erase_at_end 的调用。
// rea decompile_all
// name: Json::OurReader::parse
// address: 0x1164fc
// body: available
// range: 0x1164fc-0x11669f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::parse(char const*, char const*, Json::Value&, bool) */

undefined1 __thiscall
Json::OurReader::parse(OurReader *this,char *param_1,char *param_2,Value *param_3,bool param_4)

{
  OurReader OVar1;
  undefined1 uVar2;
  char cVar3;
  int local_38 [2];
  char *local_30;
  char *pcStack_28;
  Value *local_20 [4];
  
  OVar1 = (OurReader)0x0;
  if (this[0x108] != (OurReader)0x0) {
    OVar1 = (OurReader)param_4;
  }
  this[0x114] = OVar1;
  *(char **)(this + 0xc0) = param_1;
  *(char **)(this + 200) = param_2;
  *(char **)(this + 0xd0) = param_1;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  **(undefined1 **)(this + 0xe8) = 0;
  std::
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  ::_Deque_iterator((_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
                     *)local_20,(_Deque_iterator *)(this + 0x60));
  std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::_M_erase_at_end
            ((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *)
             (this + 0x50),
             (_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
              *)local_20);
  while (*(long *)(this + 0x30) != *(long *)(this + 0x10)) {
    std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
  }
  local_20[0] = param_3;
  std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
            ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,local_20);
  uVar2 = readValue(this);
  skipCommentTokens(this,(Token *)local_38);
  if ((this[0x10d] == (OurReader)0x0) ||
     (((this[0x109] == (OurReader)0x0 && (local_38[0] == 0x10)) || (local_38[0] == 0)))) {
    if ((this[0x114] != (OurReader)0x0) && (*(long *)(this + 0xf0) != 0)) {
      Value::setComment(param_3,this + 0xe8,2);
    }
    if (this[0x109] == (OurReader)0x0) {
      return uVar2;
    }
    cVar3 = Value::isArray(param_3);
    if (cVar3 != '\0') {
      return uVar2;
    }
    cVar3 = Value::isObject(param_3);
    if (cVar3 != '\0') {
      return uVar2;
    }
    local_38[0] = 0x10;
    local_30 = param_1;
    pcStack_28 = param_2;
    FUN_00110e54((_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
                  *)local_20,"A valid JSON document must be either an array or an object value.");
                    /* try { // try from 00116674 to 00116677 has its CatchHandler @ 001166b4 */
    addError(this,(string *)local_20,(Token *)local_38,(char *)0x0);
  }
  else {
    FUN_00110e54((_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
                  *)local_20,"Extra non-whitespace after JSON value.");
                    /* try { // try from 001165f8 to 001165fb has its CatchHandler @ 001166a0 */
    addError(this,(string *)local_20,(Token *)local_38,(char *)0x0);
  }
  std::__cxx11::string::_M_dispose();
  return 0;
}

