// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// rea decompile_all
// name: entry
// address: 0x40d900
// body: available
// range: 0x40d900-0x40d92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d928 to 0x40d6d0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void entry(undefined8 param_1)

{
  undefined8 in_stack_00000000;
  undefined1 uStack0000000000000008;
  
  __libc_start_main(FUN_0040db00,in_stack_00000000,&uStack0000000000000008,FUN_00417738,
                    &DAT_004177b8,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}

