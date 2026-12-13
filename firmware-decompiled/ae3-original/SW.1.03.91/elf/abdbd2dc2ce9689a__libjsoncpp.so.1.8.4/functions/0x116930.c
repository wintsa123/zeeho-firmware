// 功能：set：插入元素。
// rea decompile_all
// name: std::set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::insert
// address: 0x116930
// body: available
// range: 0x116930-0x116a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::set<std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::insert(std::__cxx11::string&&) */

undefined1  [16] __thiscall
std::set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::insert(set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
         *this,string *param_1)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  undefined8 uVar4;
  ulong uVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;
  undefined1 auVar9 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(this + 8);
  bVar8 = true;
  p_Var7 = p_Var1;
  p_Var3 = *(_Rb_tree_node_base **)(this + 0x10);
  while (p_Var3 != (_Rb_tree_node_base *)0x0) {
    iVar2 = std::__cxx11::string::compare(param_1);
    if (-1 < iVar2) {
      p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 0x18);
    }
    else {
      p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
    }
    bVar8 = -1 >= iVar2;
    p_Var7 = p_Var3;
    p_Var3 = p_Var6;
  }
  if (bVar8) {
    if (*(_Rb_tree_node_base **)(this + 0x18) != p_Var7) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
      goto LAB_001169ac;
    }
  }
  else {
    p_Var3 = p_Var7;
LAB_001169ac:
    iVar2 = std::__cxx11::string::compare((string *)(p_Var3 + 0x20));
    if (-1 < iVar2) {
      uVar4 = 0;
      goto LAB_001169c0;
    }
  }
  if (p_Var1 == p_Var7) {
    bVar8 = true;
  }
  else {
    uVar5 = std::__cxx11::string::compare(param_1);
    bVar8 = (bool)((byte)(uVar5 >> 0x1f) & 1);
  }
  p_Var3 = operator_new(0x40);
  std::__cxx11::string::string((string *)(p_Var3 + 0x20),param_1);
  std::_Rb_tree_insert_and_rebalance(bVar8,p_Var3,p_Var7,p_Var1);
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  uVar4 = 1;
LAB_001169c0:
  auVar9._8_8_ = uVar4;
  auVar9._0_8_ = p_Var3;
  return auVar9;
}

