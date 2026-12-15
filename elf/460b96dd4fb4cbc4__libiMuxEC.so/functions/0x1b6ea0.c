// 功能：功能未能确认；可见对 memcmp、_M_get_insert_unique_pos 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_M_get_insert_hint_unique_pos
// address: 0x1b6ea0
// body: available
// range: 0x1b6ea0-0x1b716b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b7108 to 0x198ff0 std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_M_get_insert_unique_pos (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1b7154 to 0x198ff0 std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_M_get_insert_unique_pos (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, std::__cxx11::string > >, std::__cxx11::string const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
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
    if (*(long *)(this + 0x28) == 0) goto LAB_001b70f8;
    p_Var5 = *(_Rb_tree_node_base **)(this + 0x20);
    uVar9 = *(ulong *)(p_Var5 + 0x28);
    uVar8 = *(ulong *)(param_3 + 8);
    sVar1 = uVar9;
    if (uVar8 < uVar9) {
      sVar1 = uVar8;
    }
    if (sVar1 == 0) {
LAB_001b70c4:
      uVar6 = uVar9 - uVar8;
      if (0x7fffffff < (long)uVar6) goto LAB_001b70f8;
      if (-0x80000001 < (long)uVar6) goto LAB_001b70e0;
    }
    else {
      uVar2 = memcmp(*(void **)(p_Var5 + 0x20),*(void **)param_3,sVar1);
      uVar6 = (ulong)uVar2;
      if (uVar2 == 0) goto LAB_001b70c4;
LAB_001b70e0:
      if (-1 < (int)uVar6) {
LAB_001b70f8:
        auVar11 = _M_get_insert_unique_pos(this,param_3);
        return auVar11;
      }
    }
    p_Var7 = (_Rb_tree_node_base *)0x0;
    goto LAB_001b7088;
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
    if (0x7fffffff < lVar4) goto LAB_001b6fc8;
LAB_001b6ef4:
    if ((lVar4 < -0x80000000) || ((int)lVar4 < 0)) goto LAB_001b6f04;
    if (sVar1 != 0) {
      uVar2 = memcmp(__s2,__s1,sVar1);
      uVar6 = (ulong)uVar2;
      if (uVar2 != 0) goto LAB_001b6fe4;
    }
LAB_001b6fc8:
    uVar6 = uVar8 - uVar9;
    if (0x7fffffff < (long)uVar6) goto LAB_001b7078;
    if (-0x80000001 < (long)uVar6) goto LAB_001b6fe4;
  }
  else {
    iVar3 = memcmp(__s1,__s2,sVar1);
    if (iVar3 == 0) {
      lVar4 = uVar9 - uVar8;
      if (lVar4 < 0x80000000) goto LAB_001b6ef4;
    }
    else if (iVar3 < 0) {
LAB_001b6f04:
      if (*(_Rb_tree_node_base **)(this + 0x18) == param_2) goto LAB_001b7088;
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
      uVar8 = *(ulong *)(p_Var5 + 0x28);
      sVar1 = uVar9;
      if (uVar8 < uVar9) {
        sVar1 = uVar8;
      }
      if (sVar1 == 0) {
LAB_001b6f3c:
        uVar6 = uVar8 - uVar9;
        if (0x7fffffff < (long)uVar6) goto LAB_001b7138;
        if ((long)uVar6 < -0x80000000) goto LAB_001b6f5c;
      }
      else {
        uVar2 = memcmp(*(void **)(p_Var5 + 0x20),__s1,sVar1);
        uVar6 = (ulong)uVar2;
        if (uVar2 == 0) goto LAB_001b6f3c;
      }
      if ((int)uVar6 < 0) {
LAB_001b6f5c:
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
      goto LAB_001b7138;
    }
    uVar2 = memcmp(__s2,__s1,sVar1);
    uVar6 = (ulong)uVar2;
    if (uVar2 == 0) goto LAB_001b6fc8;
LAB_001b6fe4:
    if (-1 < (int)uVar6) {
LAB_001b7078:
      p_Var5 = (_Rb_tree_node_base *)0x0;
      goto LAB_001b7088;
    }
  }
  if (*(_Rb_tree_node_base **)(this + 0x20) == param_2) {
    p_Var7 = (_Rb_tree_node_base *)0x0;
    goto LAB_001b7088;
  }
  p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
  uVar8 = *(ulong *)(p_Var7 + 0x28);
  sVar1 = uVar9;
  if (uVar8 < uVar9) {
    sVar1 = uVar8;
  }
  if (sVar1 == 0) {
LAB_001b7020:
    uVar6 = uVar9 - uVar8;
    if (0x7fffffff < (long)uVar6) goto LAB_001b7138;
    if (-0x80000001 < (long)uVar6) goto LAB_001b703c;
  }
  else {
    uVar2 = memcmp(__s1,*(void **)(p_Var7 + 0x20),sVar1);
    uVar6 = (ulong)uVar2;
    if (uVar2 == 0) goto LAB_001b7020;
LAB_001b703c:
    if (-1 < (int)uVar6) {
LAB_001b7138:
      auVar11 = _M_get_insert_unique_pos(this,param_3);
      return auVar11;
    }
  }
  p_Var5 = p_Var7;
  if (*(long *)(param_2 + 0x18) == 0) {
    p_Var7 = (_Rb_tree_node_base *)0x0;
    p_Var5 = param_2;
  }
LAB_001b7088:
  auVar10._8_8_ = p_Var5;
  auVar10._0_8_ = p_Var7;
  return auVar10;
}

