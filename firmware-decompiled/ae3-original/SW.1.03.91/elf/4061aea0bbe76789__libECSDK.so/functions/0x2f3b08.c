// 功能：Value：比较两个值是否相等。
// rea decompile_all
// name: Json::Value::operator==
// address: 0x2f3b08
// body: available
// range: 0x2f3b08-0x2f3d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f3d08 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f3d48 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

bool __thiscall Json::Value::operator==(Value *this,Value *param_1)

{
  Value VVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  undefined8 uVar7;
  uint *puVar8;
  uint *__s1;
  _Rb_tree_node_base *p_Var9;
  uint *__s;
  _Rb_tree_node_base *p_Var10;
  uint uVar11;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  VVar1 = this[8];
  if (VVar1 != param_1[8]) {
    return false;
  }
  if (VVar1 == (Value)0x3) {
    return *(double *)this == *(double *)param_1;
  }
  if ((byte)VVar1 < 4) {
    if ((VVar1 == (Value)0x1) || (1 < (byte)VVar1)) {
      return *(long *)this == *(long *)param_1;
    }
    return true;
  }
  if (VVar1 == (Value)0x5) {
    return *this == *param_1;
  }
  if ((byte)VVar1 < 5) {
    puVar8 = *(uint **)this;
    __s = *(uint **)param_1;
    if ((puVar8 == (uint *)0x0) || (__s == (uint *)0x0)) {
      return puVar8 == __s;
    }
    if (((byte)this[9] & 1) == 0) {
      sVar6 = strlen((char *)puVar8);
      uVar11 = (uint)sVar6;
      __s1 = puVar8;
    }
    else {
      __s1 = puVar8 + 1;
      uVar11 = *puVar8;
    }
    if (((byte)param_1[9] & 1) == 0) {
      sVar6 = strlen((char *)__s);
      uVar3 = (uint)sVar6;
      puVar8 = __s;
    }
    else {
      puVar8 = __s + 1;
      uVar3 = *__s;
    }
    if (uVar11 == uVar3) {
      if (__s1 != (uint *)0x0 && puVar8 != (uint *)0x0) {
        iVar4 = memcmp(__s1,puVar8,(ulong)uVar11);
        return iVar4 == 0;
      }
      FUN_002f2ad0((string *)local_20,"assert json failed");
                    /* try { // try from 002f3d24 to 002f3d27 has its CatchHandler @ 002f3d28 */
      uVar7 = throwLogicError((string *)local_20);
                    /* catch() { ... } // from try @ 002f3d24 with catch @ 002f3d28 */
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar7);
    }
  }
  else {
    if (7 < (byte)VVar1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false","src/json_value.cpp",0x27c,
                    "bool Json::Value::operator==(const Json::Value&) const");
    }
    lVar5 = *(long *)this;
    if (*(long *)(*(long *)param_1 + 0x28) == *(long *)(lVar5 + 0x28)) {
      p_Var9 = *(_Rb_tree_node_base **)(lVar5 + 0x18);
      p_Var10 = *(_Rb_tree_node_base **)(*(long *)param_1 + 0x18);
      while( true ) {
        if (p_Var9 == (_Rb_tree_node_base *)(lVar5 + 8)) {
          return true;
        }
        cVar2 = CZString::operator==((CZString *)(p_Var9 + 0x20),(CZString *)(p_Var10 + 0x20));
        if ((cVar2 == '\0') ||
           (cVar2 = operator==((Value *)(p_Var9 + 0x30),(Value *)(p_Var10 + 0x30)), cVar2 == '\0'))
        break;
        p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
        p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
      }
    }
  }
  return false;
}

