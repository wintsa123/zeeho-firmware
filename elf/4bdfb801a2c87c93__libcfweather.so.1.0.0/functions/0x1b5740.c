// 功能：创建对象并返回管理该对象的共享指针。
// rea decompile_all
// name: std::make_shared<mmi::utils::CFFuture<mmi::weather::LocationInfo>,std::shared_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>>&>
// address: 0x1b5740
// body: available
// range: 0x1b5740-0x1b577f inclusive
// range: 0x1b5794-0x1b57a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<mmi::utils::CFFuture<mmi::weather::LocationInfo> >
   std::make_shared<mmi::utils::CFFuture<mmi::weather::LocationInfo>,
   std::shared_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>
   >&>(std::shared_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo> >&) */

void std::
     make_shared<mmi::utils::CFFuture<mmi::weather::LocationInfo>,std::shared_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>>&>
               (shared_ptr *param_1)

{
  shared_ptr *psVar1;
  allocator aaStack_8 [8];
  
  allocator<mmi::utils::CFFuture<mmi::weather::LocationInfo>>::allocator();
  psVar1 = forward<std::shared_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>>&>
                     ((type *)param_1);
                    /* try { // try from 001b5770 to 001b5773 has its CatchHandler @ 001b5780 */
  allocate_shared<mmi::utils::CFFuture<mmi::weather::LocationInfo>,std::allocator<mmi::utils::CFFuture<mmi::weather::LocationInfo>>,std::shared_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>>&>
            (aaStack_8,psVar1);
  allocator<mmi::utils::CFFuture<mmi::weather::LocationInfo>>::~allocator
            ((allocator<mmi::utils::CFFuture<mmi::weather::LocationInfo>> *)aaStack_8);
  return;
}

