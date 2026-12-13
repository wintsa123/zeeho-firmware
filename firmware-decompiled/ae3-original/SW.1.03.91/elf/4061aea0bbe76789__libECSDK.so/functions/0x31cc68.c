// 功能：功能未能确认；可见对 _M_get_insert_hint_unique_pos、memcmp 的调用。
// rea decompile_all
// name: FUN_0031cc68
// address: 0x31cc68
// body: available
// range: 0x31cc68-0x31cdab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base *
FUN_0031cc68(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>
             *param_1,undefined8 param_2,undefined8 *param_3)

{
  size_t __n;
  bool bVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  long *plVar4;
  _Rb_tree_node_base *p_Var5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  p_Var3 = operator_new(0x48);
  plVar4 = (long *)*param_3;
  *(_Rb_tree_node_base **)(p_Var3 + 0x20) = p_Var3 + 0x30;
  lVar6 = *plVar4;
                    /* try { // try from 0031ccb4 to 0031ccb7 has its CatchHandler @ 0031cdac */
  FUN_0031c6a0(p_Var3 + 0x20,lVar6,lVar6 + plVar4[1]);
  *(undefined8 *)(p_Var3 + 0x40) = 0;
  auVar9 = std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>
           ::_M_get_insert_hint_unique_pos(param_1,param_2,p_Var3 + 0x20);
  p_Var5 = auVar9._8_8_;
  if (p_Var5 == (_Rb_tree_node_base *)0x0) {
    if (p_Var3 + 0x30 != *(_Rb_tree_node_base **)(p_Var3 + 0x20)) {
      operator_delete(*(_Rb_tree_node_base **)(p_Var3 + 0x20));
    }
    operator_delete(p_Var3);
    return auVar9._0_8_;
  }
  bVar1 = true;
  if ((auVar9._0_8_ != (_Rb_tree_node_base *)0x0) || (p_Var5 == (_Rb_tree_node_base *)(param_1 + 8))
     ) goto LAB_0031cce4;
  uVar8 = *(ulong *)(p_Var3 + 0x28);
  uVar7 = *(ulong *)(p_Var5 + 0x28);
  __n = uVar8;
  if (uVar7 < uVar8) {
    __n = uVar7;
  }
  if (__n == 0) {
LAB_0031cd48:
    lVar6 = uVar8 - uVar7;
    bVar1 = false;
    if (0x7fffffff < lVar6) goto LAB_0031cce4;
    if (lVar6 < -0x80000000) {
      bVar1 = true;
      goto LAB_0031cce4;
    }
    iVar2 = (int)lVar6;
  }
  else {
    iVar2 = memcmp(*(void **)(p_Var3 + 0x20),*(void **)(p_Var5 + 0x20),__n);
    if (iVar2 == 0) goto LAB_0031cd48;
  }
  bVar1 = SUB41((uint)iVar2 >> 0x1f,0);
LAB_0031cce4:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var3,p_Var5,(_Rb_tree_node_base *)(param_1 + 8));
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return p_Var3;
}

