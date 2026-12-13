// 功能：OurReader：读取 值。
// rea decompile_all
// name: Json::OurReader::readValue
// address: 0x2efac0
// body: available
// range: 0x2efac0-0x2effd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2effd4 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::readValue() */

OurReader __thiscall Json::OurReader::readValue(OurReader *this)

{
  OurReader OVar1;
  Value *pVVar2;
  undefined8 uVar3;
  uint local_40 [2];
  long local_38;
  long local_30;
  undefined1 *local_28 [2];
  undefined1 auStack_18 [24];
  
  if (*(int *)(this + 0x110) <
      (int)(*(long *)(this + 0x30) - *(long *)(this + 0x38) >> 3) +
      ((int)(*(long *)(this + 0x48) - *(long *)(this + 0x28) >> 3) + -1) * 0x40 +
      (int)(*(long *)(this + 0x20) - *(long *)(this + 0x10) >> 3)) {
    local_28[0] = auStack_18;
    FUN_002e82a0((string *)local_28,"Exceeded stackLimit in readValue().","");
                    /* try { // try from 002effb4 to 002effb7 has its CatchHandler @ 002effb8 */
    uVar3 = throwRuntimeError((string *)local_28);
                    /* catch() { ... } // from try @ 002effb4 with catch @ 002effb8 */
    if (local_28[0] != auStack_18) {
      operator_delete(local_28[0]);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  skipCommentTokens(this,(Token *)local_40);
  if ((this[0x114] != (OurReader)0x0) && (*(long *)(this + 0xf0) != 0)) {
    pVVar2 = (Value *)currentValue(this);
    Value::setComment(pVVar2,this + 0xe8,0);
    *(undefined8 *)(this + 0xf0) = 0;
    **(undefined1 **)(this + 0xe8) = 0;
  }
  if (local_40[0] == 7) {
    Value::Value((Value *)local_28,true);
                    /* try { // try from 002efea4 to 002efedf has its CatchHandler @ 002effe8 */
    pVVar2 = (Value *)currentValue(this);
    Value::swapPayload(pVVar2,(Value *)local_28);
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
  }
  else {
    if (local_40[0] < 8) {
      if (local_40[0] == 3) {
        OVar1 = (OurReader)readArray(this,(Token *)local_40);
LAB_002efdc0:
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetLimit(pVVar2,*(long *)(this + 0xd0) - *(long *)(this + 0xc0));
      }
      else {
        if (local_40[0] < 4) {
          if (local_40[0] == 1) {
            OVar1 = (OurReader)readObject(this,(Token *)local_40);
            goto LAB_002efdc0;
          }
          if (local_40[0] != 2) goto LAB_002efd20;
        }
        else {
          if (local_40[0] == 5) {
            OVar1 = (OurReader)decodeString(this,(Token *)local_40);
            goto LAB_002efc10;
          }
          if (5 < local_40[0]) {
            OVar1 = (OurReader)decodeNumber(this,(Token *)local_40);
            goto LAB_002efc10;
          }
        }
LAB_002eff00:
        OVar1 = this[0x10a];
        if (OVar1 == (OurReader)0x0) {
LAB_002efd20:
          pVVar2 = (Value *)currentValue(this);
          Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
          pVVar2 = (Value *)currentValue(this);
          Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
          local_28[0] = auStack_18;
          FUN_002e82a0((string *)local_28,"Syntax error: value, object or array expected.","");
                    /* try { // try from 002efd84 to 002efd87 has its CatchHandler @ 002efffc */
          OVar1 = (OurReader)addError(this,(string *)local_28,(Token *)local_40,(char *)0x0);
          if (local_28[0] == auStack_18) {
            return OVar1;
          }
          operator_delete(local_28[0]);
          return OVar1;
        }
        *(long *)(this + 0xd0) = *(long *)(this + 0xd0) + -1;
        Value::Value((Value *)local_28,0);
                    /* try { // try from 002eff28 to 002eff67 has its CatchHandler @ 002f0014 */
        pVVar2 = (Value *)currentValue(this);
        Value::swapPayload(pVVar2,(Value *)local_28);
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetStart(pVVar2,(*(long *)(this + 0xd0) - *(long *)(this + 0xc0)) + -1);
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetLimit(pVVar2,*(long *)(this + 0xd0) - *(long *)(this + 0xc0));
        Value::~Value((Value *)local_28);
      }
      goto LAB_002efc10;
    }
    if (local_40[0] == 10) {
      Value::Value((Value *)local_28,NAN);
                    /* try { // try from 002efe4c to 002efe87 has its CatchHandler @ 002efff4 */
      pVVar2 = (Value *)currentValue(this);
      Value::swapPayload(pVVar2,(Value *)local_28);
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
    }
    else if (local_40[0] < 0xb) {
      if (local_40[0] == 8) {
        Value::Value((Value *)local_28,false);
                    /* try { // try from 002efdf4 to 002efe2f has its CatchHandler @ 002efff8 */
        pVVar2 = (Value *)currentValue(this);
        Value::swapPayload(pVVar2,(Value *)local_28);
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
      }
      else {
        if (local_40[0] != 9) goto LAB_002efd20;
        Value::Value((Value *)local_28,0);
                    /* try { // try from 002efcd0 to 002efd0b has its CatchHandler @ 002effec */
        pVVar2 = (Value *)currentValue(this);
        Value::swapPayload(pVVar2,(Value *)local_28);
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
      }
    }
    else if (local_40[0] == 0xc) {
      Value::Value((Value *)local_28,-INFINITY);
                    /* try { // try from 002efc6c to 002efca7 has its CatchHandler @ 002efff0 */
      pVVar2 = (Value *)currentValue(this);
      Value::swapPayload(pVVar2,(Value *)local_28);
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
    }
    else {
      if (0xb < local_40[0]) {
        if (local_40[0] != 0xd) goto LAB_002efd20;
        goto LAB_002eff00;
      }
      Value::Value((Value *)local_28,INFINITY);
                    /* try { // try from 002efb68 to 002efba3 has its CatchHandler @ 002effd8 */
      pVVar2 = (Value *)currentValue(this);
      Value::swapPayload(pVVar2,(Value *)local_28);
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
    }
  }
  OVar1 = (OurReader)0x1;
  Value::~Value((Value *)local_28);
LAB_002efc10:
  if (this[0x114] != (OurReader)0x0) {
    *(undefined8 *)(this + 0xd8) = *(undefined8 *)(this + 0xd0);
    uVar3 = currentValue(this);
    *(undefined8 *)(this + 0xe0) = uVar3;
  }
  return OVar1;
}

