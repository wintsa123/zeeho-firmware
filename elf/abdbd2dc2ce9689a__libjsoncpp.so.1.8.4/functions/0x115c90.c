// 功能：OurReader：读取 值。
// rea decompile_all
// name: Json::OurReader::readValue
// address: 0x115c90
// body: available
// range: 0x115c90-0x1160c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x115ce0 to 0x110860 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::readValue() */

OurReader __thiscall Json::OurReader::readValue(OurReader *this)

{
  OurReader OVar1;
  int iVar2;
  undefined8 uVar3;
  Value *pVVar4;
  undefined4 local_40 [2];
  long local_38;
  long local_30;
  string asStack_28 [40];
  
  iVar2 = std::deque<Json::Value*,std::allocator<Json::Value*>>::size
                    ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
  if (*(int *)(this + 0x110) < iVar2) {
    FUN_00110e54(asStack_28,"Exceeded stackLimit in readValue().");
                    /* try { // try from 00115ccc to 00115ccf has its CatchHandler @ 00115cd0 */
    uVar3 = throwRuntimeError(asStack_28);
                    /* catch() { ... } // from try @ 00115ccc with catch @ 00115cd0 */
    std::__cxx11::string::_M_dispose();
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  skipCommentTokens(this,(Token *)local_40);
  if ((this[0x114] != (OurReader)0x0) && (*(long *)(this + 0xf0) != 0)) {
    pVVar4 = (Value *)currentValue(this);
    Value::setComment(pVVar4,this + 0xe8,0);
    *(undefined8 *)(this + 0xf0) = 0;
    **(undefined1 **)(this + 0xe8) = 0;
  }
  switch(local_40[0]) {
  case 1:
    OVar1 = (OurReader)readObject(this,(Token *)local_40);
    goto LAB_00115d58;
  case 2:
  case 4:
  case 0xd:
    OVar1 = this[0x10a];
    if (OVar1 == (OurReader)0x0) goto switchD_00115d48_default;
    *(long *)(this + 0xd0) = *(long *)(this + 0xd0) + -1;
    Value::Value((Value *)asStack_28,0);
                    /* try { // try from 00116000 to 0011603f has its CatchHandler @ 001160ec */
    pVVar4 = (Value *)currentValue(this);
    Value::swapPayload(pVVar4,(Value *)asStack_28);
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar4,(*(long *)(this + 0xd0) - *(long *)(this + 0xc0)) + -1);
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,*(long *)(this + 0xd0) - *(long *)(this + 0xc0));
    Value::~Value((Value *)asStack_28);
    goto LAB_00115d74;
  case 3:
    OVar1 = (OurReader)readArray(this,(Token *)local_40);
LAB_00115d58:
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,*(long *)(this + 0xd0) - *(long *)(this + 0xc0));
    goto LAB_00115d74;
  case 5:
    OVar1 = (OurReader)decodeString(this,(Token *)local_40);
    goto LAB_00115d74;
  case 6:
    OVar1 = (OurReader)decodeNumber(this,(Token *)local_40);
    goto LAB_00115d74;
  case 7:
    Value::Value((Value *)asStack_28,true);
                    /* try { // try from 00115ddc to 00115e17 has its CatchHandler @ 001160c4 */
    pVVar4 = (Value *)currentValue(this);
    Value::swapPayload(pVVar4,(Value *)asStack_28);
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar4,local_38 - *(long *)(this + 0xc0));
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,local_30 - *(long *)(this + 0xc0));
    break;
  case 8:
    Value::Value((Value *)asStack_28,false);
                    /* try { // try from 00115e30 to 00115e6b has its CatchHandler @ 001160d8 */
    pVVar4 = (Value *)currentValue(this);
    Value::swapPayload(pVVar4,(Value *)asStack_28);
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar4,local_38 - *(long *)(this + 0xc0));
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,local_30 - *(long *)(this + 0xc0));
    break;
  case 9:
    Value::Value((Value *)asStack_28,0);
                    /* try { // try from 00115e84 to 00115ebf has its CatchHandler @ 001160dc */
    pVVar4 = (Value *)currentValue(this);
    Value::swapPayload(pVVar4,(Value *)asStack_28);
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar4,local_38 - *(long *)(this + 0xc0));
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,local_30 - *(long *)(this + 0xc0));
    break;
  case 10:
    Value::Value((Value *)asStack_28,NAN);
                    /* try { // try from 00115edc to 00115f17 has its CatchHandler @ 001160e0 */
    pVVar4 = (Value *)currentValue(this);
    Value::swapPayload(pVVar4,(Value *)asStack_28);
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar4,local_38 - *(long *)(this + 0xc0));
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,local_30 - *(long *)(this + 0xc0));
    break;
  case 0xb:
    Value::Value((Value *)asStack_28,INFINITY);
                    /* try { // try from 00115f34 to 00115f6f has its CatchHandler @ 001160e4 */
    pVVar4 = (Value *)currentValue(this);
    Value::swapPayload(pVVar4,(Value *)asStack_28);
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar4,local_38 - *(long *)(this + 0xc0));
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,local_30 - *(long *)(this + 0xc0));
    break;
  case 0xc:
    Value::Value((Value *)asStack_28,-INFINITY);
                    /* try { // try from 00115f8c to 00115fc7 has its CatchHandler @ 001160e8 */
    pVVar4 = (Value *)currentValue(this);
    Value::swapPayload(pVVar4,(Value *)asStack_28);
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar4,local_38 - *(long *)(this + 0xc0));
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,local_30 - *(long *)(this + 0xc0));
    break;
  default:
switchD_00115d48_default:
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar4,local_38 - *(long *)(this + 0xc0));
    pVVar4 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar4,local_30 - *(long *)(this + 0xc0));
    FUN_00110e54(asStack_28,"Syntax error: value, object or array expected.");
                    /* try { // try from 001160a0 to 001160a3 has its CatchHandler @ 001160f8 */
    OVar1 = (OurReader)addError(this,asStack_28,(Token *)local_40,(char *)0x0);
    std::__cxx11::string::_M_dispose();
    return OVar1;
  }
  OVar1 = (OurReader)0x1;
  Value::~Value((Value *)asStack_28);
LAB_00115d74:
  if (this[0x114] != (OurReader)0x0) {
    *(undefined8 *)(this + 0xd8) = *(undefined8 *)(this + 0xd0);
    uVar3 = currentValue(this);
    *(undefined8 *)(this + 0xe0) = uVar3;
  }
  return OVar1;
}

