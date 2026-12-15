// 功能：功能未能确认；可见对 VDecoderRegister 的调用。
// rea decompile_all
// name: CedarPluginVDInit
// address: 0x103c0c
// body: available
// range: 0x103c0c-0x103d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CedarPluginVDInit(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int ret;
  
  iVar1 = VDecoderRegister(0x104,"mpeg4H263",CreateMpeg4H263Decoder,0);
  iVar2 = VDecoderRegister(0x10b,"mpeg4H263",CreateMpeg4H263Decoder,0);
  iVar3 = VDecoderRegister(0x10d,"mpeg4H263",CreateMpeg4H263Decoder,0);
  if (iVar1 + iVar2 + iVar3 == 0) {
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: register mpeg4H263 decoder success!\n",_cdc_malloc,"cedarc",
             "CedarPluginVDInit",0x4f);
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mregister mpeg4H263 decoder failure!!!\x1b[0m\n",_Mp4Bitpos,
           "cedarc","CedarPluginVDInit",0x53);
  }
  return;
}

