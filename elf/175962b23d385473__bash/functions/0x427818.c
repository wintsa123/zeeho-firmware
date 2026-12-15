// 功能：功能未能确认；可见对 strvec_create 的调用。
// rea decompile_all
// name: tilde_initialize
// address: 0x427818
// body: available
// range: 0x427818-0x4278cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void tilde_initialize(void)

{
  int iVar1;
  bool bVar2;
  
  tilde_expansion_preexpansion_hook = FUN_004267c0;
  iVar1 = DAT_004afbd0 + 1;
  bVar2 = DAT_004afbd0 == 0;
  DAT_004afbd0 = iVar1;
  if (bVar2) {
    DAT_004afbd8 = (undefined8 *)strvec_create(3);
    *DAT_004afbd8 = &DAT_00480c30;
    DAT_004afbd8[1] = &DAT_00480e24;
    DAT_004afbd8[2] = 0;
    DAT_004afbe0 = (undefined8 *)strvec_create(2);
    *DAT_004afbe0 = &DAT_00480e24;
    DAT_004afbe0[1] = 0;
    tilde_additional_prefixes = DAT_004afbd8;
    tilde_additional_suffixes = (undefined8 *)strvec_create(3);
    *tilde_additional_suffixes = &DAT_00482ff4;
    tilde_additional_suffixes[1] = &DAT_00480c30;
    tilde_additional_suffixes[2] = 0;
    DAT_004afbe8 = (undefined8 *)strvec_create(2);
    *DAT_004afbe8 = &DAT_00482ff4;
    DAT_004afbe8[1] = 0;
  }
  return;
}

