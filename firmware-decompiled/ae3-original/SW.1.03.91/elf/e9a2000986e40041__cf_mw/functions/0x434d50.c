// 功能：功能未能确认；可见对 _Sp_counted_base、allocator 的调用。
// rea decompile_all
// name: FUN_00434d50
// address: 0x434d50
// body: available
// range: 0x434d50-0x434dd3 inclusive
// range: 0x434df4-0x434dff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a94d6383ad23de3affe1838ec6c3ad4aee4d35fb332ab4b0a0c68b8a4885d7ec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00434d50(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined8 param_2,
                 type *param_3)

{
  undefined8 uVar1;
  int *piVar2;
  allocator aaStack_8 [8];
  
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR___Sp_counted_ptr_inplace_004405f0;
  std::allocator<mmi::utils::Message>::allocator(aaStack_8);
  std::
  _Sp_counted_ptr_inplace<mmi::utils::Message,std::allocator<mmi::utils::Message>,(__gnu_cxx::_Lock_policy)2>
  ::_Impl::_Impl((_Impl *)(param_1 + 0x10),aaStack_8);
  std::allocator<mmi::utils::Message>::~allocator((allocator<mmi::utils::Message> *)aaStack_8);
  uVar1 = std::
          _Sp_counted_ptr_inplace<mmi::utils::Message,std::allocator<mmi::utils::Message>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr((_Sp_counted_ptr_inplace<mmi::utils::Message,std::allocator<mmi::utils::Message>,(__gnu_cxx::_Lock_policy)2>
                    *)param_1);
  piVar2 = std::forward<int>(param_3);
                    /* try { // try from 00434dcc to 00434dcf has its CatchHandler @ 00434dd4 */
  FUN_00437a30(param_2,uVar1,piVar2);
  return;
}

