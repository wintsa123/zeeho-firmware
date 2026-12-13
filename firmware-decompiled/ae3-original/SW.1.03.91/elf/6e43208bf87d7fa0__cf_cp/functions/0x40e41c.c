// 功能：调用 operator_new 分配对象存储空间。
// rea decompile_all
// name: FUN_0040e41c
// address: 0x40e41c
// body: available
// range: 0x40e41c-0x40e487 inclusive
// range: 0x40e4ac-0x40e4bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1edda13ef53a9560423c5166d5ceb0622298412dcd2656b800561d8d39880ece
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040e41c(undefined8 param_1,void *param_2,type *param_3)

{
  int iVar1;
  int *piVar2;
  Message *pMVar3;
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  piVar2 = std::forward<int>(param_3);
  iVar1 = *piVar2;
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((_func_decltype_nullptr *)asStack_10);
  pMVar3 = operator_new(0xf0,param_2);
                    /* try { // try from 0040e478 to 0040e47b has its CatchHandler @ 0040e488 */
  mmi::utils::Message::Message(pMVar3,iVar1,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  return;
}

