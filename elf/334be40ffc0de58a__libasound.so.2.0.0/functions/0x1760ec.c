// 功能：功能未能确认；可见对 snd_pcm_build_linear_format、snd_pcm_format_mask_test 的调用。
// rea decompile_all
// name: FUN_001760ec
// address: 0x1760ec
// body: available
// range: 0x1760ec-0x1761e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001760ec(undefined8 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((&DAT_001ba536)[param_2 + -1] != '\0') {
    iVar5 = 2;
    while( true ) {
      iVar4 = 2;
      while( true ) {
        for (iVar3 = (param_2 + 7) / 8 << 3; iVar3 < 0x21; iVar3 = iVar3 + 8) {
          iVar1 = snd_pcm_build_linear_format(param_2,iVar3,param_3,param_4);
          if ((iVar1 != -1) && (iVar2 = snd_pcm_format_mask_test(param_1,iVar1), iVar2 != 0)) {
            return iVar1;
          }
        }
        param_3 = (uint)(param_3 == 0);
        if (iVar4 == 1) break;
        iVar4 = 1;
      }
      param_4 = (uint)(param_4 == 0);
      if (iVar5 == 1) break;
      iVar5 = 1;
    }
  }
  return -1;
}

