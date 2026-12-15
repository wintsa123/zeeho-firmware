// 功能：功能未能确认；可见对 Lsp_decw_reset 的调用。
// rea decompile_all
// name: Init_Decod_ld8a
// address: 0x105010
// body: available
// range: 0x105010-0x1050b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1050b0 to 0x1024b0 Lsp_decw_reset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Init_Decod_ld8a(void *param_1)

{
  *(long *)((long)param_1 + 0x1d8) = (long)param_1 + 0x134;
  memset(param_1,0,0x134);
  *(undefined8 *)((long)param_1 + 500) = 0;
  *(undefined8 *)((long)param_1 + 0x1fc) = 0;
  *(undefined2 *)((long)param_1 + 0x1e0) = 30000;
  *(undefined2 *)((long)param_1 + 0x1e4) = 21000;
  *(undefined2 *)((long)param_1 + 0x1e2) = 26000;
  *(undefined2 *)((long)param_1 + 0x1e6) = 15000;
  *(undefined2 *)((long)param_1 + 0x1e8) = 8000;
  *(undefined2 *)((long)param_1 + 0x1ea) = 0;
  *(undefined2 *)((long)param_1 + 0x1ec) = 0xe0c0;
  *(undefined2 *)((long)param_1 + 0x1ee) = 0xc568;
  *(undefined2 *)((long)param_1 + 0x1f0) = 0xadf8;
  *(undefined2 *)((long)param_1 + 0x1f2) = 0x9a70;
  *(undefined2 *)((long)param_1 + 0x208) = 0xccd;
  *(undefined2 *)((long)param_1 + 0x20a) = 0x3c;
  *(undefined2 *)((long)param_1 + 0x20c) = 0;
  *(undefined2 *)((long)param_1 + 0x20e) = 0;
  *(undefined4 *)((long)param_1 + 0x204) = 0;
  Lsp_decw_reset(param_1);
  return;
}

