// 功能：功能未能确认；函数体调用了 FUN_001574d0、FUN_001574e4。
// rea decompile_all
// name: snd_pcm_sw_params
// address: 0x158330
// body: available
// range: 0x158330-0x15846b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_sw_params(long param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x32) & 1) == 0) {
    iVar1 = -5;
    (*(code *)snd_err_msg)("pcm.c",0x3b9,"snd_pcm_sw_params",0,"PCM not set up");
  }
  else if (*(long *)(param_2 + 4) == 0) {
    iVar1 = -0x16;
    (*(code *)snd_err_msg)("pcm.c",0x3bd,"snd_pcm_sw_params",0,"params->avail_min is 0");
  }
  else {
    FUN_001574d0();
    iVar1 = (**(code **)(*(long *)(param_1 + 400) + 0x38))(*(undefined8 *)(param_1 + 0x1a0),param_2)
    ;
    if (iVar1 < 0) {
      FUN_001574e4(param_1);
    }
    else {
      iVar1 = 0;
      *(undefined4 *)(param_1 + 0x60) = *param_2;
      *(undefined4 *)(param_1 + 100) = param_2[0x13];
      *(undefined4 *)(param_1 + 0x68) = param_2[1];
      *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 4);
      *(uint *)(param_1 + 0x78) = (uint)*(byte *)((long)param_2 + 0x87);
      *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 10);
      *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0xe);
      *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0x10);
      FUN_001574e4(param_1);
    }
  }
  return iVar1;
}

