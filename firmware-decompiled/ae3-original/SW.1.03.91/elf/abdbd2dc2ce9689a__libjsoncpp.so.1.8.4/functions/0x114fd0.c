// 功能：Reader：读取 值。
// rea decompile_all
// name: Json::Reader::readValue
// address: 0x114fd0
// body: available
// range: 0x114fd0-0x1152f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11501c to 0x110860 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::readValue() */

Reader __thiscall Json::Reader::readValue(Reader *this)

{
  Reader RVar1;
  ulong uVar2;
  undefined8 uVar3;
  Value *pVVar4;
  undefined4 local_40 [2];
  long local_38;
  long local_30;
  string asStack_28 [40];
  
  uVar2 = std::deque<Json::Value*,std::allocator<Json::Value*>>::size
                    ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
  if (1000 < uVar2) {
    FUN_00110e54(asStack_28,"Exceeded stackLimit in readValue().");
                    /* try { // try from 00115008 to 0011500b has its CatchHandler @ 0011500c */
    uVar3 = throwRuntimeError(asStack_28);
                    /* catch() { ... } // from try @ 00115008 with catch @ 0011500c */
    std::__cxx11::string::_M_dispose();
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  skipCommentTokens(this,(Token *)local_40);
  if ((this[0x10c] != (Reader)0x0) && (*(long *)(this + 0xf0) != 0)) {
    pVVar4 = (Value *)currentValue(this);
    Value::setComment(pVVar4,this + 0xe8,0);
    *(undefined8 *)(this + 0xf0) = 0;
    **(undefined1 **)(this + 0xe8) = 0;
  }
  switch(local_40[0]) {
  case 1:
    RVar1 = (Reader)readObject(this,(Token *)local_40);
    goto LAB_00115094;
  case 2:
  case 4:
  case 10:
    RVar1 = this[0x10a];
    if (RVar1 == (Reader)0x0) goto switchD_00115084_default;
    *(long *)(this + 0xd0) = *(long *)(this + 0xd0) + -1;
    Value::Value((Value *)asStack_28,0);
                    /* try { // try from 00115234 to 00115273 has its CatchHandler @ 00115314 */
    pVVar4 = (Value *)currentValue(this);
    Value::swapPayload(pVVar4,(Value *)asStack_28);
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar4,(*(long *)(this + 0xd0) - *(long *)(this + 0xc0)) + -1);
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,*(long *)(this + 0xd0) - *(long *)(this + 0xc0));
    Value::~Value((Value *)asStack_28);
    break;
  case 3:
    RVar1 = (Reader)readArray(this,(Token *)local_40);
LAB_00115094:
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,*(long *)(this + 0xd0) - *(long *)(this + 0xc0));
    break;
  case 5:
    RVar1 = (Reader)decodeString(this,(Token *)local_40);
    break;
  case 6:
    RVar1 = (Reader)decodeNumber(this,(Token *)local_40);
    break;
  case 7:
    Value::Value((Value *)asStack_28,true);
                    /* try { // try from 00115118 to 00115153 has its CatchHandler @ 001152f8 */
    pVVar4 = (Value *)currentValue(this);
    Value::swapPayload(pVVar4,(Value *)asStack_28);
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar4,local_38 - *(long *)(this + 0xc0));
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,local_30 - *(long *)(this + 0xc0));
    goto LAB_001151fc;
  case 8:
    Value::Value((Value *)asStack_28,false);
                    /* try { // try from 0011516c to 001151a7 has its CatchHandler @ 0011530c */
    pVVar4 = (Value *)currentValue(this);
    Value::swapPayload(pVVar4,(Value *)asStack_28);
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar4,local_38 - *(long *)(this + 0xc0));
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,local_30 - *(long *)(this + 0xc0));
    goto LAB_001151fc;
  case 9:
    Value::Value((Value *)asStack_28,0);
                    /* try { // try from 001151c0 to 001151fb has its CatchHandler @ 00115310 */
    pVVar4 = (Value *)currentValue(this);
    Value::swapPayload(pVVar4,(Value *)asStack_28);
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar4,local_38 - *(long *)(this + 0xc0));
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,local_30 - *(long *)(this + 0xc0));
LAB_001151fc:
    RVar1 = (Reader)0x1;
    Value::~Value((Value *)asStack_28);
    break;
  default:
switchD_00115084_default:
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar4,local_38 - *(long *)(this + 0xc0));
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,local_30 - *(long *)(this + 0xc0));
    FUN_00110e54(asStack_28,"Syntax error: value, object or array expected.");
                    /* try { // try from 001152d4 to 001152d7 has its CatchHandler @ 00115320 */
    RVar1 = (Reader)addError(this,asStack_28,(Token *)local_40,(char *)0x0);
    std::__cxx11::string::_M_dispose();
    return RVar1;
  }
  if (this[0x10c] != (Reader)0x0) {
    *(undefined8 *)(this + 0xd8) = *(undefined8 *)(this + 0xd0);
    uVar3 = currentValue(this);
    *(undefined8 *)(this + 0xe0) = uVar3;
  }
  return RVar1;
}

