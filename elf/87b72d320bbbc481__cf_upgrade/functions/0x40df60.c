// 功能：map：按位置访问元素。
// rea decompile_all
// name: std::map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>::at
// address: 0x40df60
// body: available
// range: 0x40df60-0x40e007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a2d2eef2229254cdbfe78b7ff943b933fd291ec401fdf2bf3081d7b7f653ce9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::map<UpgradeFailedCode, std::__cxx11::string, std::less<UpgradeFailedCode>,
   std::allocator<std::pair<UpgradeFailedCode const, std::__cxx11::string > >
   >::at(UpgradeFailedCode const&) const */

long __thiscall
std::
map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
::at(map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
     *this,UpgradeFailedCode *param_1)

{
  bool bVar1;
  char cVar2;
  UpgradeFailedCode *pUVar3;
  long lVar4;
  undefined8 local_18;
  undefined8 local_10;
  less<UpgradeFailedCode> alStack_8 [8];
  
  local_18 = lower_bound(this,param_1);
  local_10 = end(this);
  cVar2 = _Rb_tree_const_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::
          operator==((_Rb_tree_const_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>
                      *)&local_18,(_Rb_tree_const_iterator *)&local_10);
  if (cVar2 == '\0') {
    key_comp();
    pUVar3 = (UpgradeFailedCode *)
             _Rb_tree_const_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::
             operator*((_Rb_tree_const_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>
                        *)&local_18);
    cVar2 = less<UpgradeFailedCode>::operator()(alStack_8,param_1,pUVar3);
    if (cVar2 == '\0') {
      bVar1 = false;
      goto LAB_0040dfe0;
    }
  }
  bVar1 = true;
LAB_0040dfe0:
  if (bVar1) {
    std::__throw_out_of_range("map::at");
  }
  lVar4 = _Rb_tree_const_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::
          operator*((_Rb_tree_const_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>
                     *)&local_18);
  return lVar4 + 8;
}

