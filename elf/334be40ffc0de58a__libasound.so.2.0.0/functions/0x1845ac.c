// 功能：功能未能确认；可见对 snd_output_printf 的调用。
// rea decompile_all
// name: FUN_001845ac
// address: 0x1845ac
// body: available
// range: 0x1845ac-0x18470b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001845ac(long *param_1,uint *param_2,undefined8 param_3)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (param_2[1] != 0) {
    pcVar2 = "device_input";
    if (*param_2 != 1) {
      pcVar2 = "device_output";
    }
    snd_output_printf(param_3,"    Audio %s port bindings:\n",pcVar2 + 7);
    for (uVar4 = 0; uVar4 < param_2[1]; uVar4 = uVar4 + 1) {
      if (*(int *)(*(long *)(param_2 + 2) + (ulong)uVar4 * 4) == -1) {
        snd_output_printf(param_3,"      %i -> NONE\n",uVar4);
      }
      else {
        snd_output_printf(param_3,"      %i -> %i\n",uVar4);
      }
    }
  }
  if (param_2[4] != 0) {
    pcVar2 = "device_input";
    if (*param_2 != 1) {
      pcVar2 = "device_output";
    }
    uVar6 = 0;
    snd_output_printf(param_3,"    Control %s port initial values:\n",pcVar2 + 7);
    for (uVar5 = 0; lVar3 = *param_1, uVar5 < *(ulong *)(lVar3 + 0x30);
        uVar5 = (ulong)((int)uVar5 + 1)) {
      if (((*param_2 | 4) & (*(uint *)(*(long *)(lVar3 + 0x38) + uVar5 * 4) ^ 0xffffffff)) == 0) {
        lVar1 = uVar6 * 4;
        uVar6 = (ulong)((int)uVar6 + 1);
        snd_output_printf((double)*(float *)(*(long *)(param_2 + 8) + lVar1),param_3,
                          "      %i \"%s\" = %.8f\n",uVar5,
                          *(undefined8 *)(*(long *)(lVar3 + 0x40) + uVar5 * 8));
      }
    }
  }
  return;
}

