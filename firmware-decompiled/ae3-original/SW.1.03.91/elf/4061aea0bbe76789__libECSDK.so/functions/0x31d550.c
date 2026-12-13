// 功能：功能未能确认；可见对 memcmp、_M_get_insert_unique_pos 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>::_M_get_insert_hint_unique_pos
// address: 0x31d550
// body: available
// range: 0x31d550-0x31d81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31d7b8 to 0x1e8340 std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>::_M_get_insert_unique_pos (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31d804 to 0x1e8340 std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>::_M_get_insert_unique_pos (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, CarbitECSDK::FuncRet>,
   std::_Select1st<std::pair<std::__cxx11::string const, CarbitECSDK::FuncRet> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   CarbitECSDK::FuncRet> >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, CarbitECSDK::FuncRet> >, std::__cxx11::string const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>
           *this,_Rb_tree_node_base *param_2,string *param_3)

{
  size_t sVar1;
  void *__s2;
  void *__s1;
  uint uVar2;
  int iVar3;
  long lVar4;
  _Rb_tree_node_base *p_Var5;
  ulong uVar6;
  _Rb_tree_node_base *p_Var7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(this + 8)) {
    if (*(long *)(this + 0x28) == 0) goto LAB_0031d7a8;
    p_Var5 = *(_Rb_tree_node_base **)(this + 0x20);
    uVar9 = *(ulong *)(p_Var5 + 0x28);
    uVar8 = *(ulong *)(param_3 + 8);
    sVar1 = uVar9;
    if (uVar8 < uVar9) {
      sVar1 = uVar8;
    }
    if (sVar1 == 0) {
LAB_0031d774:
      uVar6 = uVar9 - uVar8;
      if (0x7fffffff < (long)uVar6) goto LAB_0031d7a8;
      if (-0x80000001 < (long)uVar6) goto LAB_0031d790;
    }
    else {
      uVar2 = memcmp(*(void **)(p_Var5 + 0x20),*(void **)param_3,sVar1);
      uVar6 = (ulong)uVar2;
      if (uVar2 == 0) goto LAB_0031d774;
LAB_0031d790:
      if (-1 < (int)uVar6) {
LAB_0031d7a8:
        auVar11 = _M_get_insert_unique_pos(this,param_3);
        return auVar11;
      }
    }
    p_Var7 = (_Rb_tree_node_base *)0x0;
    goto LAB_0031d738;
  }
  __s2 = *(void **)(param_2 + 0x20);
  uVar8 = *(ulong *)(param_2 + 0x28);
  __s1 = *(void **)param_3;
  uVar9 = *(ulong *)(param_3 + 8);
  sVar1 = uVar9;
  if (uVar8 < uVar9) {
    sVar1 = uVar8;
  }
  p_Var5 = param_2;
  p_Var7 = param_2;
  if (sVar1 == 0) {
    lVar4 = uVar9 - uVar8;
    if (0x7fffffff < lVar4) goto LAB_0031d678;
LAB_0031d5a4:
    if ((lVar4 < -0x80000000) || ((int)lVar4 < 0)) goto LAB_0031d5b4;
    if (sVar1 != 0) {
      uVar2 = memcmp(__s2,__s1,sVar1);
      uVar6 = (ulong)uVar2;
      if (uVar2 != 0) goto LAB_0031d694;
    }
LAB_0031d678:
    uVar6 = uVar8 - uVar9;
    if (0x7fffffff < (long)uVar6) goto LAB_0031d728;
    if (-0x80000001 < (long)uVar6) goto LAB_0031d694;
  }
  else {
    iVar3 = memcmp(__s1,__s2,sVar1);
    if (iVar3 == 0) {
      lVar4 = uVar9 - uVar8;
      if (lVar4 < 0x80000000) goto LAB_0031d5a4;
    }
    else if (iVar3 < 0) {
LAB_0031d5b4:
      if (*(_Rb_tree_node_base **)(this + 0x18) == param_2) goto LAB_0031d738;
      p_Var5 = (_Rb_tree_node_base *)_Rb_tree_decrement(param_2);
      uVar8 = *(ulong *)(p_Var5 + 0x28);
      sVar1 = uVar9;
      if (uVar8 < uVar9) {
        sVar1 = uVar8;
      }
      if (sVar1 == 0) {
LAB_0031d5ec:
        uVar6 = uVar8 - uVar9;
        if (0x7fffffff < (long)uVar6) goto LAB_0031d7e8;
        if ((long)uVar6 < -0x80000000) goto LAB_0031d60c;
      }
      else {
        uVar2 = memcmp(*(void **)(p_Var5 + 0x20),__s1,sVar1);
        uVar6 = (ulong)uVar2;
        if (uVar2 == 0) goto LAB_0031d5ec;
      }
      if ((int)uVar6 < 0) {
LAB_0031d60c:
        if (*(long *)(p_Var5 + 0x18) == 0) {
          param_2 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var5 = param_2;
        }
        auVar11._8_8_ = p_Var5;
        auVar11._0_8_ = param_2;
        return auVar11;
      }
      goto LAB_0031d7e8;
    }
    uVar2 = memcmp(__s2,__s1,sVar1);
    uVar6 = (ulong)uVar2;
    if (uVar2 == 0) goto LAB_0031d678;
LAB_0031d694:
    if (-1 < (int)uVar6) {
LAB_0031d728:
      p_Var5 = (_Rb_tree_node_base *)0x0;
      goto LAB_0031d738;
    }
  }
  if (*(_Rb_tree_node_base **)(this + 0x20) == param_2) {
    p_Var7 = (_Rb_tree_node_base *)0x0;
    goto LAB_0031d738;
  }
  p_Var7 = (_Rb_tree_node_base *)_Rb_tree_increment(param_2);
  uVar8 = *(ulong *)(p_Var7 + 0x28);
  sVar1 = uVar9;
  if (uVar8 < uVar9) {
    sVar1 = uVar8;
  }
  if (sVar1 == 0) {
LAB_0031d6d0:
    uVar6 = uVar9 - uVar8;
    if (0x7fffffff < (long)uVar6) goto LAB_0031d7e8;
    if (-0x80000001 < (long)uVar6) goto LAB_0031d6ec;
  }
  else {
    uVar2 = memcmp(__s1,*(void **)(p_Var7 + 0x20),sVar1);
    uVar6 = (ulong)uVar2;
    if (uVar2 == 0) goto LAB_0031d6d0;
LAB_0031d6ec:
    if (-1 < (int)uVar6) {
LAB_0031d7e8:
      auVar11 = _M_get_insert_unique_pos(this,param_3);
      return auVar11;
    }
  }
  p_Var5 = p_Var7;
  if (*(long *)(param_2 + 0x18) == 0) {
    p_Var7 = (_Rb_tree_node_base *)0x0;
    p_Var5 = param_2;
  }
LAB_0031d738:
  auVar10._8_8_ = p_Var5;
  auVar10._0_8_ = p_Var7;
  return auVar10;
}

