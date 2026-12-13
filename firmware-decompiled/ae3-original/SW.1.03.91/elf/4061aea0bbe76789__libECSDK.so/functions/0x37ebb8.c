// 功能：功能未能确认；通过 *param_2 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: std::__facet_shims::__collate_transform<wchar_t>
// address: 0x37ebb8
// body: available
// range: 0x37ebb8-0x37ec43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::__facet_shims::__collate_transform<wchar_t>(std::integral_constant<bool, true>,
   std::locale::facet const*, std::__facet_shims::__any_string&, wchar_t const*, wchar_t const*) */

void std::__facet_shims::__collate_transform<wchar_t>
               (undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5
               )

{
  undefined1 *local_20;
  long lStack_18;
  undefined1 auStack_10 [16];
  
  (**(code **)(*param_2 + 0x18))(&local_20,param_2,param_4,param_5);
  if ((code *)param_3[4] != (code *)0x0) {
                    /* try { // try from 0037ebf4 to 0037ec17 has its CatchHandler @ 0037ec44 */
    (*(code *)param_3[4])(param_3);
  }
  *param_3 = (long)(param_3 + 2);
  __cxx11::wstring::_M_construct<wchar_t*>(param_3,local_20,local_20 + lStack_18 * 4,0);
  param_3[4] = (long)FUN_0037c4b8;
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  return;
}

