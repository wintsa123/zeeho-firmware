// 功能：OurReader：读取 值。
// rea decompile_all
// name: Json::OurReader::readValue
// address: 0x1dac18
// body: available
// range: 0x1dac18-0x1db12f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1db12c to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
    FUN_001d33f8((string *)local_28,"Exceeded stackLimit in readValue().","");
                    /* try { // try from 001db10c to 001db10f has its CatchHandler @ 001db110 */
    uVar3 = throwRuntimeError((string *)local_28);
                    /* catch() { ... } // from try @ 001db10c with catch @ 001db110 */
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
                    /* try { // try from 001daffc to 001db037 has its CatchHandler @ 001db140 */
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
LAB_001daf18:
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetLimit(pVVar2,*(long *)(this + 0xd0) - *(long *)(this + 0xc0));
      }
      else {
        if (local_40[0] < 4) {
          if (local_40[0] == 1) {
            OVar1 = (OurReader)readObject(this,(Token *)local_40);
            goto LAB_001daf18;
          }
          if (local_40[0] != 2) goto LAB_001dae78;
        }
        else {
          if (local_40[0] == 5) {
            OVar1 = (OurReader)decodeString(this,(Token *)local_40);
            goto LAB_001dad68;
          }
          if (5 < local_40[0]) {
            OVar1 = (OurReader)decodeNumber(this,(Token *)local_40);
            goto LAB_001dad68;
          }
        }
LAB_001db058:
        OVar1 = this[0x10a];
        if (OVar1 == (OurReader)0x0) {
LAB_001dae78:
          pVVar2 = (Value *)currentValue(this);
          Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
          pVVar2 = (Value *)currentValue(this);
          Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
          local_28[0] = auStack_18;
          FUN_001d33f8((string *)local_28,"Syntax error: value, object or array expected.","");
                    /* try { // try from 001daedc to 001daedf has its CatchHandler @ 001db154 */
          OVar1 = (OurReader)addError(this,(string *)local_28,(Token *)local_40,(char *)0x0);
          if (local_28[0] == auStack_18) {
            return OVar1;
          }
          operator_delete(local_28[0]);
          return OVar1;
        }
        *(long *)(this + 0xd0) = *(long *)(this + 0xd0) + -1;
        Value::Value((Value *)local_28,0);
                    /* try { // try from 001db080 to 001db0bf has its CatchHandler @ 001db16c */
        pVVar2 = (Value *)currentValue(this);
        Value::swapPayload(pVVar2,(Value *)local_28);
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetStart(pVVar2,(*(long *)(this + 0xd0) - *(long *)(this + 0xc0)) + -1);
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetLimit(pVVar2,*(long *)(this + 0xd0) - *(long *)(this + 0xc0));
        Value::~Value((Value *)local_28);
      }
      goto LAB_001dad68;
    }
    if (local_40[0] == 10) {
      Value::Value((Value *)local_28,NAN);
                    /* try { // try from 001dafa4 to 001dafdf has its CatchHandler @ 001db14c */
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
                    /* try { // try from 001daf4c to 001daf87 has its CatchHandler @ 001db150 */
        pVVar2 = (Value *)currentValue(this);
        Value::swapPayload(pVVar2,(Value *)local_28);
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
      }
      else {
        if (local_40[0] != 9) goto LAB_001dae78;
        Value::Value((Value *)local_28,0);
                    /* try { // try from 001dae28 to 001dae63 has its CatchHandler @ 001db144 */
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
                    /* try { // try from 001dadc4 to 001dadff has its CatchHandler @ 001db148 */
      pVVar2 = (Value *)currentValue(this);
      Value::swapPayload(pVVar2,(Value *)local_28);
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
    }
    else {
      if (0xb < local_40[0]) {
        if (local_40[0] != 0xd) goto LAB_001dae78;
        goto LAB_001db058;
      }
      Value::Value((Value *)local_28,INFINITY);
                    /* try { // try from 001dacc0 to 001dacfb has its CatchHandler @ 001db130 */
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
LAB_001dad68:
  if (this[0x114] != (OurReader)0x0) {
    *(undefined8 *)(this + 0xd8) = *(undefined8 *)(this + 0xd0);
    uVar3 = currentValue(this);
    *(undefined8 *)(this + 0xe0) = uVar3;
  }
  return OVar1;
}

