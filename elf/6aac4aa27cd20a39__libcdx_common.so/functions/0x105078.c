// 功能：功能未能确认；可见对 CdxPluginLoadList 的调用。
// rea decompile_all
// name: CdxPluginInit
// address: 0x105078
// body: available
// range: 0x105078-0x1051d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 11bae159cddcdb7c87a5fbee60fe8f62ab435fc1a858a6cfed654fc5b1eccdb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CdxPluginInit(void)

{
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: Plugin init!\n",_fopen,"awplayer","CdxPluginInit",0xef);
  }
  g_adecoder_list.list.tail = (CdxListNodeS *)&g_adecoder_list;
  g_adecoder_list.list.head = (CdxListNodeS *)&g_adecoder_list;
  g_adecoder_list.size = 0;
  g_vdecoder_list.list.tail = (CdxListNodeS *)&g_vdecoder_list;
  g_vdecoder_list.list.head = (CdxListNodeS *)&g_vdecoder_list;
  g_vdecoder_list.size = 0;
  g_pluging_list.list.tail = (CdxListNodeS *)&g_pluging_list;
  g_pluging_list.list.head = (CdxListNodeS *)&g_pluging_list;
  g_pluging_list.size = 0;
  if (CdxPluginInit::has_init == 0) {
    CdxPluginLoadList(&g_adecoder_list,"adecoder");
    CdxPluginLoadList(&g_vdecoder_list,"vdecoder");
    CdxPluginLoadList(&g_pluging_list,"plugin");
    CdxPluginInit::has_init = 1;
  }
  return;
}

