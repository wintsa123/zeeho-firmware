// 功能：Reader：读取 值。
// rea decompile_all
// name: Json::Reader::readValue
// address: 0x2ed178
// body: available
// range: 0x2ed178-0x2ed597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ed594 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::readValue() */

Reader __thiscall Json::Reader::readValue(Reader *this)

{
  Reader RVar1;
  Value *pVVar2;
  undefined8 uVar3;
  uint local_40 [2];
  long local_38;
  long local_30;
  undefined1 *local_28 [2];
  undefined1 auStack_18 [24];
  
  if (1000 < (ulong)((*(long *)(this + 0x30) - *(long *)(this + 0x38) >> 3) +
                     ((*(long *)(this + 0x48) - *(long *)(this + 0x28) >> 3) + -1) * 0x40 +
                    (*(long *)(this + 0x20) - *(long *)(this + 0x10) >> 3))) {
    local_28[0] = auStack_18;
    FUN_002e82a0((string *)local_28,"Exceeded stackLimit in readValue().","");
                    /* try { // try from 002ed574 to 002ed577 has its CatchHandler @ 002ed578 */
    uVar3 = throwRuntimeError((string *)local_28);
                    /* catch() { ... } // from try @ 002ed574 with catch @ 002ed578 */
    if (local_28[0] != auStack_18) {
      operator_delete(local_28[0]);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  skipCommentTokens(this,(Token *)local_40);
  if ((this[0x10c] != (Reader)0x0) && (*(long *)(this + 0xf0) != 0)) {
    pVVar2 = (Value *)currentValue(this);
    Value::setComment(pVVar2,this + 0xe8,0);
    *(undefined8 *)(this + 0xf0) = 0;
    **(undefined1 **)(this + 0xe8) = 0;
  }
  if (local_40[0] == 5) {
    RVar1 = (Reader)decodeString(this,(Token *)local_40);
    goto LAB_002ed2f0;
  }
  if (4 < local_40[0]) {
    if (local_40[0] == 8) {
      Value::Value((Value *)local_28,false);
                    /* try { // try from 002ed364 to 002ed39f has its CatchHandler @ 002ed5c0 */
      pVVar2 = (Value *)currentValue(this);
      Value::swapPayload(pVVar2,(Value *)local_28);
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
    }
    else if (local_40[0] < 9) {
      if (local_40[0] == 6) {
        RVar1 = (Reader)decodeNumber(this,(Token *)local_40);
        goto LAB_002ed2f0;
      }
      if (local_40[0] != 7) goto LAB_002ed3a8;
      Value::Value((Value *)local_28,true);
                    /* try { // try from 002ed21c to 002ed257 has its CatchHandler @ 002ed5c8 */
      pVVar2 = (Value *)currentValue(this);
      Value::swapPayload(pVVar2,(Value *)local_28);
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
    }
    else {
      if (local_40[0] != 9) {
        if (local_40[0] != 10) goto LAB_002ed3a8;
        goto LAB_002ed4b8;
      }
      Value::Value((Value *)local_28,0);
                    /* try { // try from 002ed464 to 002ed49f has its CatchHandler @ 002ed5c4 */
      pVVar2 = (Value *)currentValue(this);
      Value::swapPayload(pVVar2,(Value *)local_28);
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
    }
    RVar1 = (Reader)0x1;
    Value::~Value((Value *)local_28);
    goto LAB_002ed2f0;
  }
  if (local_40[0] == 2) {
LAB_002ed4b8:
    RVar1 = this[0x10a];
    if (RVar1 == (Reader)0x0) {
LAB_002ed3a8:
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
      local_28[0] = auStack_18;
      FUN_002e82a0((string *)local_28,"Syntax error: value, object or array expected.","");
                    /* try { // try from 002ed40c to 002ed40f has its CatchHandler @ 002ed5a8 */
      RVar1 = (Reader)addError(this,(string *)local_28,(Token *)local_40,(char *)0x0);
      if (local_28[0] == auStack_18) {
        return RVar1;
      }
      operator_delete(local_28[0]);
      return RVar1;
    }
    *(long *)(this + 0xd0) = *(long *)(this + 0xd0) + -1;
    Value::Value((Value *)local_28,0);
                    /* try { // try from 002ed4e0 to 002ed51f has its CatchHandler @ 002ed598 */
    pVVar2 = (Value *)currentValue(this);
    Value::swapPayload(pVVar2,(Value *)local_28);
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar2,(*(long *)(this + 0xd0) - *(long *)(this + 0xc0)) + -1);
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,*(long *)(this + 0xd0) - *(long *)(this + 0xc0));
    Value::~Value((Value *)local_28);
  }
  else {
    if (local_40[0] < 3) {
      if (local_40[0] != 1) goto LAB_002ed3a8;
      RVar1 = (Reader)readObject(this,(Token *)local_40);
    }
    else {
      if (local_40[0] != 3) {
        if (local_40[0] != 4) goto LAB_002ed3a8;
        goto LAB_002ed4b8;
      }
      RVar1 = (Reader)readArray(this,(Token *)local_40);
    }
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,*(long *)(this + 0xd0) - *(long *)(this + 0xc0));
  }
LAB_002ed2f0:
  if (this[0x10c] != (Reader)0x0) {
    *(undefined8 *)(this + 0xd8) = *(undefined8 *)(this + 0xd0);
    uVar3 = currentValue(this);
    *(undefined8 *)(this + 0xe0) = uVar3;
  }
  return RVar1;
}

