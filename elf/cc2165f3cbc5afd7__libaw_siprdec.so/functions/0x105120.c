// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: AudioSIPRrm_stream_is_realevent_mimetype
// address: 0x105120
// body: available
// range: 0x105120-0x1051fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool AudioSIPRrm_stream_is_realevent_mimetype(char *param_1)

{
  bool bVar1;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    return false;
  }
  bVar1 = true;
  iVar2 = strcmp(param_1,"application/x-pn-realevent");
  if ((((iVar2 != 0) && (iVar2 = strcmp(param_1,"application/x-pn-realevent-encrypted"), iVar2 != 0)
       ) && (iVar2 = strcmp(param_1,"application/x-pn-imagemap"), iVar2 != 0)) &&
     (((iVar2 = strcmp(param_1,"application/x-pn-imagemap-encrypted"), iVar2 != 0 &&
       (iVar2 = strcmp(param_1,"image_map/x-pn-realvideo"), iVar2 != 0)) &&
      ((iVar2 = strcmp(param_1,"image_map/x-pn-realvideo-encrypted"), iVar2 != 0 &&
       (iVar2 = strcmp(param_1,"syncMM/x-pn-realvideo"), iVar2 != 0)))))) {
    iVar2 = strcmp(param_1,"syncMM/x-pn-realvideo-encrypted");
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}

