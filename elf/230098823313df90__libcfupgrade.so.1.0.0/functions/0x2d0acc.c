// 功能：在源区间和目标区间之间复制或移动元素。
// rea decompile_all
// name: std::__copy_move<true,false,std::random_access_iterator_tag>::__copy_m<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::weak_ptr<mmi::upgrade::IOtaObserver>*>
// address: 0x2d0acc
// body: available
// range: 0x2d0acc-0x2d0b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::weak_ptr<mmi::upgrade::IOtaObserver>* std::__copy_move<true, false,
   std::random_access_iterator_tag>::__copy_m<std::weak_ptr<mmi::upgrade::IOtaObserver>*,
   std::weak_ptr<mmi::upgrade::IOtaObserver>*>(std::weak_ptr<mmi::upgrade::IOtaObserver>*,
   std::weak_ptr<mmi::upgrade::IOtaObserver>*, std::weak_ptr<mmi::upgrade::IOtaObserver>*) */

weak_ptr *
std::__copy_move<true,false,std::random_access_iterator_tag>::
__copy_m<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::weak_ptr<mmi::upgrade::IOtaObserver>*>
          (weak_ptr *param_1,weak_ptr *param_2,weak_ptr *param_3)

{
  type *ptVar1;
  weak_ptr<mmi::upgrade::IOtaObserver> *local_28;
  weak_ptr *local_18;
  long local_8;
  
  local_28 = (weak_ptr<mmi::upgrade::IOtaObserver> *)param_3;
  local_18 = param_1;
  for (local_8 = (long)param_2 - (long)param_1 >> 4; 0 < local_8; local_8 = local_8 + -1) {
    ptVar1 = move<std::weak_ptr<mmi::upgrade::IOtaObserver>&>(local_18);
    weak_ptr<mmi::upgrade::IOtaObserver>::operator=(local_28,(weak_ptr *)ptVar1);
    local_18 = local_18 + 0x10;
    local_28 = local_28 + 0x10;
  }
  return (weak_ptr *)local_28;
}

