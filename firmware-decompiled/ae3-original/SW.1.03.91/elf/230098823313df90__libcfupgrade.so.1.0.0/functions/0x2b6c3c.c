// 功能：功能未能确认；可见对 _M_begin、_M_end 的调用。
// rea decompile_all
// name: std::_Rb_tree<int,std::pair<int_const,mmi::upgrade::PackageFileInfo>,std::_Select1st<std::pair<int_const,mmi::upgrade::PackageFileInfo>>,std::less<int>,std::allocator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>>::_M_get_insert_equal_pos
// address: 0x2b6c3c
// body: available
// range: 0x2b6c3c-0x2b6cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<int, std::pair<int const, mmi::upgrade::PackageFileInfo>,
   std::_Select1st<std::pair<int const, mmi::upgrade::PackageFileInfo> >, std::less<int>,
   std::allocator<std::pair<int const, mmi::upgrade::PackageFileInfo> >
   >::_M_get_insert_equal_pos(int const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<int,std::pair<int_const,mmi::upgrade::PackageFileInfo>,std::_Select1st<std::pair<int_const,mmi::upgrade::PackageFileInfo>>,std::less<int>,std::allocator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>>
::_M_get_insert_equal_pos
          (_Rb_tree<int,std::pair<int_const,mmi::upgrade::PackageFileInfo>,std::_Select1st<std::pair<int_const,mmi::upgrade::PackageFileInfo>>,std::less<int>,std::allocator<std::pair<int_const,mmi::upgrade::PackageFileInfo>>>
           *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  _Rb_tree_node *local_20;
  _Rb_tree_node *local_18;
  pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> local_10 [16];
  
  local_18 = (_Rb_tree_node *)_M_begin(this);
  local_20 = (_Rb_tree_node *)_M_end(this);
  while (local_18 != (_Rb_tree_node *)0x0) {
    local_20 = local_18;
    piVar2 = (int *)_S_key(local_18);
    cVar1 = less<int>::operator()((less<int> *)this,param_1,piVar2);
    if (cVar1 == '\0') {
      local_18 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_18);
    }
    else {
      local_18 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_18);
    }
  }
  pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
  pair<std::_Rb_tree_node<std::pair<int_const,mmi::upgrade::PackageFileInfo>>*&,std::_Rb_tree_node_base*&,true>
            (local_10,&local_18,(_Rb_tree_node_base **)&local_20);
  auVar3[0] = local_10[0];
  auVar3[1] = local_10[1];
  auVar3[2] = local_10[2];
  auVar3[3] = local_10[3];
  auVar3[4] = local_10[4];
  auVar3[5] = local_10[5];
  auVar3[6] = local_10[6];
  auVar3[7] = local_10[7];
  auVar3[8] = local_10[8];
  auVar3[9] = local_10[9];
  auVar3[10] = local_10[10];
  auVar3[0xb] = local_10[0xb];
  auVar3[0xc] = local_10[0xc];
  auVar3[0xd] = local_10[0xd];
  auVar3[0xe] = local_10[0xe];
  auVar3[0xf] = local_10[0xf];
  return auVar3;
}

