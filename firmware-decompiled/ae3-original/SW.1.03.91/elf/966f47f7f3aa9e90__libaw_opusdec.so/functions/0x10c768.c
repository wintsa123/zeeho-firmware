// 功能：功能未能确认；可见对 opus_custom_mode_create、opus_custom_decoder_ctl 的调用。
// rea decompile_all
// name: celt_decoder_init
// address: 0x10c768
// body: available
// range: 0x10c768-0x10c83b inclusive
// range: 0x10c840-0x10c84f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int celt_decoder_init(long *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = opus_custom_mode_create(48000,0x3c0,0);
  if (param_3 < 3) {
    if (param_1 == (long *)0x0) {
      iVar2 = -7;
    }
    else {
      memset(param_1,0,
             (long)(int)((param_3 * 0x18 + *(int *)(lVar3 + 8) * 8 +
                         ((*(int *)(lVar3 + 4) + 0x800) * param_3 + 0x15) * 2) * 2));
      uVar1 = *(undefined4 *)(lVar3 + 0xc);
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(lVar3 + 4);
      *(uint *)((long)param_1 + 0xc) = param_3;
      *(uint *)(param_1 + 2) = param_3;
      *(undefined4 *)((long)param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 3) = 0;
      *(undefined4 *)((long)param_1 + 0x1c) = uVar1;
      *(undefined4 *)(param_1 + 4) = 1;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *param_1 = lVar3;
      *(undefined4 *)((long)param_1 + 0x34) = 0;
      opus_custom_decoder_ctl(param_1,0xfbc);
      iVar2 = resampling_factor(param_2);
      *(int *)((long)param_1 + 0x14) = iVar2;
      iVar2 = -(uint)(iVar2 == 0);
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}

