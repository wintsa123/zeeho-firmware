// 功能：功能未能确认；可见对 snd_config_make、strdup 的调用。
// rea decompile_all
// name: snd_config_imake_safe_string
// address: 0x13b4a0
// body: available
// range: 0x13b4a0-0x13b55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_config_imake_safe_string(long *param_1,undefined8 param_2,char *param_3)

{
  uint uVar1;
  byte bVar2;
  undefined8 uVar3;
  byte *pbVar4;
  long local_8;
  
  uVar3 = snd_config_make(&local_8,param_2,3);
  if (-1 < (int)uVar3) {
    if (param_3 == (char *)0x0) {
      *(undefined8 *)(local_8 + 0x10) = 0;
    }
    else {
      pbVar4 = (byte *)strdup(param_3);
      *(byte **)(local_8 + 0x10) = pbVar4;
      if (pbVar4 == (byte *)0x0) {
        snd_config_delete(local_8);
        return 0xfffffff4;
      }
      while( true ) {
        bVar2 = *pbVar4;
        if (bVar2 == 0) break;
        uVar1 = bVar2 - 0x20 & 0xff;
        if (((0x3f < uVar1) || ((0x8000000003ff2001U >> ((ulong)uVar1 & 0x3f) & 1) == 0)) &&
           (0x19 < (byte)((bVar2 & 0xdf) + 0xbf))) {
          *pbVar4 = 0x5f;
        }
        pbVar4 = pbVar4 + 1;
      }
    }
    uVar3 = 0;
    *param_1 = local_8;
  }
  return uVar3;
}

