// 功能：OurReader：读取 值。
// rea decompile_all
// name: Json::OurReader::readValue
// address: 0x184778
// body: available
// range: 0x184778-0x184d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x184d04 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::readValue() */

OurReader __thiscall Json::OurReader::readValue(OurReader *this)

{
  OurReader OVar1;
  Value *pVVar2;
  undefined8 uVar3;
  long local_48;
  uint local_40 [2];
  long local_38;
  long local_30;
  long *local_28;
  long local_20;
  long local_18 [3];
  
  if (*(ulong *)(this + 0x118) <
      (ulong)((*(long *)(this + 0x30) - *(long *)(this + 0x38) >> 3) +
              ((*(long *)(this + 0x48) - *(long *)(this + 0x28) >> 3) + -1) * 0x40 +
             (*(long *)(this + 0x20) - *(long *)(this + 0x10) >> 3))) {
    FUN_0017b900((string *)&local_28,"Exceeded stackLimit in readValue().");
                    /* try { // try from 00184ce0 to 00184ce3 has its CatchHandler @ 00184ce4 */
    uVar3 = throwRuntimeError((string *)&local_28);
                    /* catch() { ... } // from try @ 00184ce0 with catch @ 00184ce4 */
    if (local_28 != local_18) {
      operator_delete(local_28);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  skipCommentTokens(this,(Token *)local_40);
  if ((this[0x120] != (OurReader)0x0) && (*(long *)(this + 0xf8) != 0)) {
    pVVar2 = (Value *)currentValue(this);
    local_28 = local_18;
    FUN_0017b828(&local_28,*(long *)(this + 0xf0),*(long *)(this + 0xf0) + *(long *)(this + 0xf8));
                    /* try { // try from 001848b4 to 001848b7 has its CatchHandler @ 00184d1c */
    Value::setComment(pVVar2,&local_28,0);
    if (local_28 != local_18) {
      operator_delete(local_28);
    }
    *(undefined8 *)(this + 0xf8) = 0;
    **(undefined1 **)(this + 0xf0) = 0;
  }
  if (local_40[0] == 7) {
    Value::Value((Value *)&local_28,true);
                    /* try { // try from 00184be0 to 00184c1b has its CatchHandler @ 00184d08 */
    pVVar2 = (Value *)currentValue(this);
    Value::swapPayload(pVVar2,(Value *)&local_28);
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
  }
  else {
    if (local_40[0] < 8) {
      if (local_40[0] == 3) {
        OVar1 = (OurReader)readArray(this,(Token *)local_40);
LAB_00184afc:
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetLimit(pVVar2,*(long *)(this + 0xd0) - *(long *)(this + 0xc0));
      }
      else {
        if (local_40[0] < 4) {
          if (local_40[0] == 1) {
            OVar1 = (OurReader)readObject(this,(Token *)local_40);
            goto LAB_00184afc;
          }
          if (local_40[0] != 2) goto LAB_00184a18;
        }
        else {
          if (local_40[0] == 5) {
            OVar1 = (OurReader)decodeString(this,(Token *)local_40);
            goto LAB_00184908;
          }
          if (5 < local_40[0]) {
            OVar1 = (OurReader)decodeNumber(this,(Token *)local_40);
            goto LAB_00184908;
          }
        }
LAB_00184c3c:
        OVar1 = this[0x112];
        if (OVar1 == (OurReader)0x0) {
LAB_00184a18:
          pVVar2 = (Value *)currentValue(this);
          Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
          pVVar2 = (Value *)currentValue(this);
          Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
          local_28 = local_18;
          local_48 = 0x2e;
          local_28 = (long *)std::__cxx11::string::_M_create((ulong *)&local_28,(ulong)&local_48);
          local_18[0] = local_48;
          local_28[4] = 0x7078652079617272;
          *local_28 = 0x65207861746e7953;
          local_28[1] = 0x6176203a726f7272;
          local_28[2] = 0x6a626f202c65756c;
          local_28[3] = 0x6120726f20746365;
          builtin_strncpy((char *)((long)local_28 + 0x26),"xpected.",8);
          local_20 = local_48;
          *(char *)((long)local_28 + local_48) = '\0';
                    /* try { // try from 00184ac0 to 00184ac3 has its CatchHandler @ 00184d50 */
          OVar1 = (OurReader)addError(this,(string *)&local_28,(Token *)local_40,(char *)0x0);
          if (local_28 == local_18) {
            return OVar1;
          }
          operator_delete(local_28);
          return OVar1;
        }
        *(long *)(this + 0xd0) = *(long *)(this + 0xd0) + -1;
        Value::Value((Value *)&local_28,0);
                    /* try { // try from 00184c64 to 00184ca3 has its CatchHandler @ 00184d54 */
        pVVar2 = (Value *)currentValue(this);
        Value::swapPayload(pVVar2,(Value *)&local_28);
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetStart(pVVar2,(*(long *)(this + 0xd0) - *(long *)(this + 0xc0)) + -1);
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetLimit(pVVar2,*(long *)(this + 0xd0) - *(long *)(this + 0xc0));
        Value::~Value((Value *)&local_28);
      }
      goto LAB_00184908;
    }
    if (local_40[0] == 10) {
      Value::Value((Value *)&local_28,NAN);
                    /* try { // try from 00184b88 to 00184bc3 has its CatchHandler @ 00184d48 */
      pVVar2 = (Value *)currentValue(this);
      Value::swapPayload(pVVar2,(Value *)&local_28);
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
    }
    else if (local_40[0] < 0xb) {
      if (local_40[0] == 8) {
        Value::Value((Value *)&local_28,false);
                    /* try { // try from 00184b30 to 00184b6b has its CatchHandler @ 00184d4c */
        pVVar2 = (Value *)currentValue(this);
        Value::swapPayload(pVVar2,(Value *)&local_28);
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
      }
      else {
        if (local_40[0] != 9) goto LAB_00184a18;
        Value::Value((Value *)&local_28,0);
                    /* try { // try from 001849cc to 00184a07 has its CatchHandler @ 00184d40 */
        pVVar2 = (Value *)currentValue(this);
        Value::swapPayload(pVVar2,(Value *)&local_28);
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
        pVVar2 = (Value *)currentValue(this);
        Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
      }
    }
    else if (local_40[0] == 0xc) {
      Value::Value((Value *)&local_28,-INFINITY);
                    /* try { // try from 00184968 to 001849a3 has its CatchHandler @ 00184d44 */
      pVVar2 = (Value *)currentValue(this);
      Value::swapPayload(pVVar2,(Value *)&local_28);
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
    }
    else {
      if (0xb < local_40[0]) {
        if (local_40[0] != 0xd) goto LAB_00184a18;
        goto LAB_00184c3c;
      }
      Value::Value((Value *)&local_28,INFINITY);
                    /* try { // try from 00184820 to 0018485b has its CatchHandler @ 00184d3c */
      pVVar2 = (Value *)currentValue(this);
      Value::swapPayload(pVVar2,(Value *)&local_28);
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetStart(pVVar2,local_38 - *(long *)(this + 0xc0));
      pVVar2 = (Value *)currentValue(this);
      Value::setOffsetLimit(pVVar2,local_30 - *(long *)(this + 0xc0));
    }
  }
  OVar1 = (OurReader)0x1;
  Value::~Value((Value *)&local_28);
LAB_00184908:
  if (this[0x120] != (OurReader)0x0) {
    *(undefined8 *)(this + 0xd8) = *(undefined8 *)(this + 0xd0);
    this[0xe8] = (OurReader)0x0;
    uVar3 = currentValue(this);
    *(undefined8 *)(this + 0xe0) = uVar3;
  }
  return OVar1;
}

