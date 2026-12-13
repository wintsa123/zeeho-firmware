// 功能：功能未能确认；可见对 snd_pcm_format_description、fputs 的调用。
// rea decompile_all
// name: FUN_00405a88
// address: 0x405a88
// body: available
// range: 0x405a88-0x405baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x405b7c to 0x403700 <EXTERNAL>::fputc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00405a88(ulong param_1,char *param_2)

{
  FILE *__stream;
  uint uVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  if (DAT_0041f63c != 0) {
    return param_1;
  }
  if ((param_2 == (char *)0x0) && (param_2 = "stdout", DAT_0041f598 != 0)) {
    param_2 = "stdin";
  }
  pcVar3 = "Recording";
  if (DAT_0041f598 == 0) {
    pcVar3 = "Playing";
  }
  fprintf(stderr,"%s %s \'%s\' : ",pcVar3,
          *(char **)((long)&PTR_s_raw_data_0040afd0 +
                    (-(param_1 >> 0x1f & 1) & 0xffffffe000000000 | (param_1 & 0xffffffff) << 5)),
          param_2);
  __stream = stderr;
  uVar2 = snd_pcm_format_description(DAT_0041f5ac);
  fprintf(__stream,"%s, ",uVar2);
  fprintf(stderr,"Rate %d Hz, ",DAT_0041f5b4);
  if (DAT_0041f5b0 == 1) {
    pcVar3 = "Mono";
  }
  else {
    if (DAT_0041f5b0 != 2) {
      fprintf(stderr,"Channels %i",DAT_0041f5b0);
      goto LAB_00405b68;
    }
    pcVar3 = "Stereo";
  }
  fputs(pcVar3,stderr);
LAB_00405b68:
  uVar1 = fputc(10,stderr);
  return (ulong)uVar1;
}

