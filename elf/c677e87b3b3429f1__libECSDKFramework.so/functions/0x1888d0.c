// 功能：Value：比较两个值的先后次序。
// rea decompile_all
// name: Json::Value::operator<
// address: 0x1888d0
// body: available
// range: 0x1888d0-0x188bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x188bdc to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<(Value *this,Value *param_1)

{
  CZString *this_00;
  CZString *this_01;
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  undefined8 uVar7;
  _Rb_tree_node_base *p_Var8;
  uint uVar9;
  _Rb_tree_node_base *p_Var10;
  uint *__s;
  long lVar11;
  uint *puVar12;
  uint *__s1;
  long lVar13;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  iVar3 = type(this);
  iVar4 = type(param_1);
  uVar5 = (uint)(iVar3 - iVar4) >> 0x1f;
  if (iVar3 - iVar4 == 0) {
    uVar5 = type(this);
    if (uVar5 == 4) {
      puVar12 = *(uint **)this;
      __s = *(uint **)param_1;
      if ((puVar12 == (uint *)0x0) || (__s == (uint *)0x0)) {
        uVar5 = (uint)(__s != (uint *)0x0);
      }
      else {
        if (((byte)this[9] & 1) == 0) {
          sVar6 = strlen((char *)puVar12);
          uVar5 = (uint)sVar6;
          __s1 = puVar12;
        }
        else {
          __s1 = puVar12 + 1;
          uVar5 = *puVar12;
        }
        if (((byte)param_1[9] & 1) == 0) {
          sVar6 = strlen((char *)__s);
          uVar9 = (uint)sVar6;
          puVar12 = __s;
        }
        else {
          puVar12 = __s + 1;
          uVar9 = *__s;
        }
        uVar1 = uVar9;
        if (uVar5 < uVar9) {
          uVar1 = uVar5;
        }
        if (__s1 == (uint *)0x0 || puVar12 == (uint *)0x0) {
          FUN_00187bd8((string *)local_20,"assert json failed");
                    /* try { // try from 00188bb8 to 00188bbb has its CatchHandler @ 00188bbc */
          uVar7 = throwLogicError((string *)local_20);
                    /* catch() { ... } // from try @ 00188bb8 with catch @ 00188bbc */
          if (local_20[0] != auStack_10) {
            operator_delete(local_20[0]);
          }
                    /* WARNING: Subroutine does not return */
          _Unwind_Resume(uVar7);
        }
        iVar3 = memcmp(__s1,puVar12,(ulong)uVar1);
        if (iVar3 < 0) {
          uVar5 = 1;
        }
        else if (iVar3 == 0) {
          uVar5 = (uint)(uVar5 < uVar9);
        }
        else {
          uVar5 = 0;
        }
      }
    }
    else {
      if (uVar5 < 5) {
        if (uVar5 == 2) {
          return (uint)(*(ulong *)this < *(ulong *)param_1);
        }
        if (2 < uVar5) {
          return (uint)(*(double *)this < *(double *)param_1);
        }
        if (uVar5 == 1) {
          return (uint)(*(long *)this < *(long *)param_1);
        }
      }
      else {
        if (uVar5 == 5) {
          return (uint)((byte)*this < (byte)*param_1);
        }
        if (uVar5 < 8) {
          lVar13 = *(long *)param_1;
          lVar11 = *(long *)this;
          uVar5 = (int)*(undefined8 *)(lVar11 + 0x28) - (int)*(undefined8 *)(lVar13 + 0x28);
          if (uVar5 != 0) {
            return uVar5 >> 0x1f;
          }
          p_Var8 = *(_Rb_tree_node_base **)(lVar11 + 0x18);
          p_Var10 = *(_Rb_tree_node_base **)(lVar13 + 0x18);
          while( true ) {
            if (p_Var8 == (_Rb_tree_node_base *)(lVar11 + 8)) {
              return (uint)((_Rb_tree_node_base *)(lVar13 + 8) != p_Var10);
            }
            if (p_Var10 == (_Rb_tree_node_base *)(lVar13 + 8)) {
              return 0;
            }
            this_00 = (CZString *)(p_Var8 + 0x20);
            this_01 = (CZString *)(p_Var10 + 0x20);
            cVar2 = CZString::operator<(this_00,this_01);
            if ((cVar2 != '\0') ||
               ((cVar2 = CZString::operator<(this_01,this_00), cVar2 == '\0' &&
                (cVar2 = operator<((Value *)(p_Var8 + 0x30),(Value *)(p_Var10 + 0x30)),
                cVar2 != '\0')))) {
              return 1;
            }
            cVar2 = CZString::operator<(this_01,this_00);
            if (cVar2 != '\0') {
              return 0;
            }
            cVar2 = CZString::operator<(this_00,this_01);
            if ((cVar2 == '\0') &&
               (cVar2 = operator<((Value *)(p_Var10 + 0x30),(Value *)(p_Var8 + 0x30)), cVar2 != '\0'
               )) break;
            p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
            p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
          }
          return 0;
        }
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}

