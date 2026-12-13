// 功能：new_allocator：在指定位置构造对象。
// rea decompile_all
// name: __gnu_cxx::new_allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>::construct<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,int&,std::shared_ptr<mmi::password::IVerifyCallback>&>
// address: 0x141a7c
// body: available
// range: 0x141a7c-0x141adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af18f717c44bd03807f18b4a78c4563f275f5d549e7b3ccc0f069bac477eca99
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void __gnu_cxx::new_allocator<std::pair<unsigned char const,
   std::shared_ptr<mmi::password::IVerifyCallback> > >::construct<std::pair<unsigned char const,
   std::shared_ptr<mmi::password::IVerifyCallback> >, int&,
   std::shared_ptr<mmi::password::IVerifyCallback>&>(std::pair<unsigned char const,
   std::shared_ptr<mmi::password::IVerifyCallback> >*, int&,
   std::shared_ptr<mmi::password::IVerifyCallback>&) */

void __thiscall
__gnu_cxx::
new_allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>::
construct<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,int&,std::shared_ptr<mmi::password::IVerifyCallback>&>
          (new_allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>
           *this,pair *param_1,int *param_2,shared_ptr *param_3)

{
  int *piVar1;
  shared_ptr *psVar2;
  pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>> *this_00;
  
  piVar1 = std::forward<int&>((type *)param_2);
  psVar2 = std::forward<std::shared_ptr<mmi::password::IVerifyCallback>&>((type *)param_3);
  this_00 = operator_new(0x18,param_1);
  std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>::
  pair<int&,std::shared_ptr<mmi::password::IVerifyCallback>&,true>(this_00,piVar1,psVar2);
  return;
}

