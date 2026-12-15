// 功能：创建对象并返回管理该对象的共享指针。
// rea decompile_all
// name: std::make_shared<mmi::utils::Message,unsigned_int_const&,std::shared_ptr<mmi::utils::Handler>>
// address: 0x13d0f8
// body: available
// range: 0x13d0f8-0x13d14f inclusive
// range: 0x13d164-0x13d173 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<mmi::utils::Message> std::make_shared<mmi::utils::Message, unsigned int const&,
   std::shared_ptr<mmi::utils::Handler> >(unsigned int const&,
   std::shared_ptr<mmi::utils::Handler>&&) */

void std::make_shared<mmi::utils::Message,unsigned_int_const&,std::shared_ptr<mmi::utils::Handler>>
               (uint *param_1,shared_ptr *param_2)

{
  uint *puVar1;
  shared_ptr *psVar2;
  allocator aaStack_8 [8];
  
  allocator<mmi::utils::Message>::allocator();
  puVar1 = forward<unsigned_int_const&>((type *)param_1);
  psVar2 = forward<std::shared_ptr<mmi::utils::Handler>>((type *)param_2);
                    /* try { // try from 0013d140 to 0013d143 has its CatchHandler @ 0013d150 */
  allocate_shared<mmi::utils::Message,std::allocator<mmi::utils::Message>,unsigned_int_const&,std::shared_ptr<mmi::utils::Handler>>
            (aaStack_8,puVar1,psVar2);
  allocator<mmi::utils::Message>::~allocator((allocator<mmi::utils::Message> *)aaStack_8);
  return;
}

