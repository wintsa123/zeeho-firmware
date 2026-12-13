// 功能：Value：比较两个值是否相等。
// rea decompile_all
// name: Json::Value::operator==
// address: 0x188c80
// body: available
// range: 0x188c80-0x188e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x188e90 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

bool __thiscall Json::Value::operator==(Value *this,Value *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  size_t sVar7;
  undefined8 uVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  uint *puVar11;
  uint *__s1;
  uint *__s;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  iVar2 = type(this);
  iVar3 = type(param_1);
  if (iVar2 == iVar3) {
    uVar4 = type(this);
    if (uVar4 == 3) {
      return *(double *)this == *(double *)param_1;
    }
    if (uVar4 < 4) {
      if ((uVar4 == 1) || (1 < uVar4)) {
        return *(long *)this == *(long *)param_1;
      }
      return true;
    }
    if (uVar4 == 5) {
      return *this == *param_1;
    }
    if (uVar4 < 5) {
      puVar11 = *(uint **)this;
      __s = *(uint **)param_1;
      if ((puVar11 == (uint *)0x0) || (__s == (uint *)0x0)) {
        return puVar11 == __s;
      }
      if (((byte)this[9] & 1) == 0) {
        sVar7 = strlen((char *)puVar11);
        uVar4 = (uint)sVar7;
        __s1 = puVar11;
      }
      else {
        __s1 = puVar11 + 1;
        uVar4 = *puVar11;
      }
      if (((byte)param_1[9] & 1) == 0) {
        sVar7 = strlen((char *)__s);
        uVar5 = (uint)sVar7;
        puVar11 = __s;
      }
      else {
        puVar11 = __s + 1;
        uVar5 = *__s;
      }
      if (uVar4 == uVar5) {
        if (__s1 != (uint *)0x0 && puVar11 != (uint *)0x0) {
          iVar2 = memcmp(__s1,puVar11,(ulong)uVar4);
          return iVar2 == 0;
        }
        FUN_00187bd8((string *)local_20,"assert json failed");
                    /* try { // try from 00188e6c to 00188e6f has its CatchHandler @ 00188e70 */
        uVar8 = throwLogicError((string *)local_20);
                    /* catch() { ... } // from try @ 00188e6c with catch @ 00188e70 */
        if (local_20[0] != auStack_10) {
          operator_delete(local_20[0]);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar8);
      }
    }
    else {
      if (7 < uVar4) {
        return false;
      }
      lVar6 = *(long *)this;
      if (*(long *)(*(long *)param_1 + 0x28) == *(long *)(lVar6 + 0x28)) {
        p_Var9 = *(_Rb_tree_node_base **)(lVar6 + 0x18);
        p_Var10 = *(_Rb_tree_node_base **)(*(long *)param_1 + 0x18);
        while( true ) {
          if (p_Var9 == (_Rb_tree_node_base *)(lVar6 + 8)) {
            return true;
          }
          cVar1 = CZString::operator==((CZString *)(p_Var9 + 0x20),(CZString *)(p_Var10 + 0x20));
          if (cVar1 == '\0') break;
          cVar1 = operator==((Value *)(p_Var9 + 0x30),(Value *)(p_Var10 + 0x30));
          if (cVar1 == '\0') {
            return false;
          }
          p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
          p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
        }
        return false;
      }
    }
  }
  return false;
}

