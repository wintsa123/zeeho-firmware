// 功能：构造 map 对象。
// rea decompile_all
// name: std::map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>::map
// address: 0x5bab30
// body: available
// range: 0x5bab30-0x5bac2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::map<UpgradeFailedCode, std::__cxx11::string, std::less<UpgradeFailedCode>,
   std::allocator<std::pair<UpgradeFailedCode const, std::__cxx11::string > >
   >::map(std::initializer_list<std::pair<UpgradeFailedCode const, std::__cxx11::string > >,
   std::less<UpgradeFailedCode> const&, std::allocator<std::pair<UpgradeFailedCode const,
   std::__cxx11::string > > const&) */

void std::
     map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
     ::map(_Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
           *param_1,int *param_2,long param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int *piVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  undefined1 auVar9 [16];
  
  p_Var2 = (_Rb_tree_node_base *)(param_1 + 8);
  piVar3 = param_2 + param_3 * 10;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(_Rb_tree_node_base **)(param_1 + 0x18) = p_Var2;
  *(_Rb_tree_node_base **)(param_1 + 0x20) = p_Var2;
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (piVar3 != param_2) {
    do {
      auVar9 = _Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
               ::_M_get_insert_hint_unique_pos(param_1,p_Var2,param_2);
      p_Var8 = auVar9._8_8_;
      if (p_Var8 != (_Rb_tree_node_base *)0x0) {
        bVar6 = auVar9._0_8_ != 0;
        bVar1 = p_Var2 == p_Var8 || bVar6;
        if (p_Var2 != p_Var8 && !bVar6) {
          bVar1 = *param_2 < *(int *)(p_Var8 + 0x20);
        }
                    /* try { // try from 005baba8 to 005babab has its CatchHandler @ 005bac2c */
        p_Var7 = operator_new(0x48);
        lVar4 = *(long *)(param_2 + 2);
        lVar5 = *(long *)(param_2 + 4);
        *(int *)(p_Var7 + 0x20) = *param_2;
        *(_Rb_tree_node_base **)(p_Var7 + 0x28) = p_Var7 + 0x38;
                    /* try { // try from 005babcc to 005babcf has its CatchHandler @ 005bac44 */
        FUN_005ba078(p_Var7 + 0x28,lVar4,lVar4 + lVar5);
        std::_Rb_tree_insert_and_rebalance(bVar1,p_Var7,p_Var8,p_Var2);
        *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
      }
      param_2 = param_2 + 10;
    } while (param_2 != piVar3);
  }
  return;
}

