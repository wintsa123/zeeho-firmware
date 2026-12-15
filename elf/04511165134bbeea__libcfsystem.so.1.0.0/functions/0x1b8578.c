// 功能：new_allocator：在指定位置构造对象。
// rea decompile_all
// name: __gnu_cxx::new_allocator<mmi::system::SystemHandler>::construct<mmi::system::SystemHandler,mmi::system::SystemManagerService*>
// address: 0x1b8578
// body: available
// range: 0x1b8578-0x1b85c3 inclusive
// range: 0x1b85dc-0x1b85eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void __gnu_cxx::new_allocator<mmi::system::SystemHandler>::construct<mmi::system::SystemHandler,
   mmi::system::SystemManagerService*>(mmi::system::SystemHandler*,
   mmi::system::SystemManagerService*&&) */

void __thiscall
__gnu_cxx::new_allocator<mmi::system::SystemHandler>::
construct<mmi::system::SystemHandler,mmi::system::SystemManagerService*>
          (new_allocator<mmi::system::SystemHandler> *this,SystemHandler *param_1,
          SystemManagerService **param_2)

{
  SystemManagerService **ppSVar1;
  SystemHandler *this_00;
  SystemManagerService *pSVar2;
  
  ppSVar1 = std::forward<mmi::system::SystemManagerService*>((type *)param_2);
  pSVar2 = *ppSVar1;
  this_00 = operator_new(0x28,param_1);
                    /* try { // try from 001b85bc to 001b85bf has its CatchHandler @ 001b85c4 */
  mmi::system::SystemHandler::SystemHandler(this_00,pSVar2);
  return;
}

