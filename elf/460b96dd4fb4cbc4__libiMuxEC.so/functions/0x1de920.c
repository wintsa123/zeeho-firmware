// 功能：Value：比较两个值的先后次序。
// rea decompile_all
// name: Json::Value::operator<
// address: 0x1de920
// body: available
// range: 0x1de920-0x1dec77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dec30 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1dec74 to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<(Value *this,Value *param_1)

{
  CZString *this_00;
  CZString *this_01;
  uint uVar1;
  Value VVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  undefined8 uVar7;
  uint uVar8;
  _Rb_tree_node_base *p_Var9;
  uint *__s;
  _Rb_tree_node_base *p_Var10;
  uint *puVar11;
  uint *__s1;
  uint uVar12;
  long lVar13;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  VVar2 = this[8];
  uVar12 = (uint)(byte)VVar2 - (uint)(byte)param_1[8];
  uVar8 = uVar12 >> 0x1f;
  if (uVar12 == 0) {
    if (VVar2 == (Value)0x3) {
      uVar8 = (uint)(*(double *)this < *(double *)param_1);
    }
    else if ((byte)VVar2 < 4) {
      if (VVar2 == (Value)0x1) {
        uVar8 = (uint)(*(long *)this < *(long *)param_1);
      }
      else {
        uVar8 = 0;
        if (1 < (byte)VVar2) {
          uVar8 = (uint)(*(ulong *)this < *(ulong *)param_1);
        }
      }
    }
    else if (VVar2 == (Value)0x5) {
      uVar8 = (uint)((byte)*this < (byte)*param_1);
    }
    else if ((byte)VVar2 < 5) {
      puVar11 = *(uint **)this;
      __s = *(uint **)param_1;
      if ((puVar11 == (uint *)0x0) || (__s == (uint *)0x0)) {
        uVar8 = (uint)(__s != (uint *)0x0);
      }
      else {
        if (((byte)this[9] & 1) == 0) {
          sVar6 = strlen((char *)puVar11);
          uVar8 = (uint)sVar6;
          __s1 = puVar11;
        }
        else {
          __s1 = puVar11 + 1;
          uVar8 = *puVar11;
        }
        if (((byte)param_1[9] & 1) == 0) {
          sVar6 = strlen((char *)__s);
          uVar12 = (uint)sVar6;
          puVar11 = __s;
        }
        else {
          puVar11 = __s + 1;
          uVar12 = *__s;
        }
        uVar1 = uVar12;
        if (uVar8 < uVar12) {
          uVar1 = uVar8;
        }
        if (__s1 == (uint *)0x0 || puVar11 == (uint *)0x0) {
          FUN_001ddce0((string *)local_20,"assert json failed");
                    /* try { // try from 001dec50 to 001dec53 has its CatchHandler @ 001dec54 */
          uVar7 = throwLogicError((string *)local_20);
                    /* catch() { ... } // from try @ 001dec50 with catch @ 001dec54 */
          if (local_20[0] != auStack_10) {
            operator_delete(local_20[0]);
          }
                    /* WARNING: Subroutine does not return */
          _Unwind_Resume(uVar7);
        }
        iVar4 = memcmp(__s1,puVar11,(ulong)uVar1);
        if (iVar4 < 0) {
          uVar8 = 1;
        }
        else if (iVar4 == 0) {
          uVar8 = (uint)(uVar8 < uVar12);
        }
        else {
          uVar8 = 0;
        }
      }
    }
    else {
      if (7 < (byte)VVar2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("false","src/json_value.cpp",0x249,
                      "bool Json::Value::operator<(const Json::Value&) const");
      }
      lVar13 = *(long *)this;
      lVar5 = *(long *)param_1;
      uVar8 = (int)*(undefined8 *)(lVar13 + 0x28) - (int)*(undefined8 *)(lVar5 + 0x28);
      if (uVar8 == 0) {
        p_Var9 = *(_Rb_tree_node_base **)(lVar13 + 0x18);
        p_Var10 = *(_Rb_tree_node_base **)(lVar5 + 0x18);
        while (p_Var9 != (_Rb_tree_node_base *)(lVar13 + 8)) {
          if (p_Var10 == (_Rb_tree_node_base *)(lVar5 + 8)) {
            return 0;
          }
          this_00 = (CZString *)(p_Var9 + 0x20);
          this_01 = (CZString *)(p_Var10 + 0x20);
          cVar3 = CZString::operator<(this_00,this_01);
          if ((cVar3 != '\0') ||
             ((cVar3 = CZString::operator<(this_01,this_00), cVar3 == '\0' &&
              (cVar3 = operator<((Value *)(p_Var9 + 0x30),(Value *)(p_Var10 + 0x30)), cVar3 != '\0')
              ))) {
            return 1;
          }
          cVar3 = CZString::operator<(this_01,this_00);
          if (cVar3 != '\0') {
            return 0;
          }
          cVar3 = CZString::operator<(this_00,this_01);
          if ((cVar3 == '\0') &&
             (cVar3 = operator<((Value *)(p_Var10 + 0x30),(Value *)(p_Var9 + 0x30)), cVar3 != '\0'))
          {
            return 0;
          }
          p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
          p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
        }
        uVar8 = (uint)((_Rb_tree_node_base *)(lVar5 + 8) != p_Var10);
      }
      else {
        uVar8 = uVar8 >> 0x1f;
      }
    }
  }
  return uVar8;
}

