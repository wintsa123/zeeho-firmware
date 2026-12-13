// 功能：功能未能确认；可见对 snd_output_printf 的调用。
// rea decompile_all
// name: FUN_0018470c
// address: 0x18470c
// body: available
// range: 0x18470c-0x1848d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018470c(undefined8 *param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  for (puVar2 = (undefined8 *)*param_1; puVar2 != param_1; puVar2 = (undefined8 *)*puVar2) {
    pcVar1 = "none";
    if (*(int *)(puVar2 + 2) != 0) {
      pcVar1 = "duplicate";
    }
    snd_output_printf(param_2,"    Policy: %s\n",pcVar1);
    snd_output_printf(param_2,"    Filename: %s\n",puVar2[3]);
    snd_output_printf(param_2,"    Plugin Name: %s\n",*(undefined8 *)(puVar2[5] + 0x18));
    snd_output_printf(param_2,"    Plugin Label: %s\n",*(undefined8 *)(puVar2[5] + 8));
    snd_output_printf(param_2,"    Plugin Unique ID: %lu\n",*(undefined8 *)puVar2[5]);
    snd_output_printf(param_2,"    Instances:\n");
    for (puVar3 = (undefined8 *)puVar2[0x10]; puVar3 != puVar2 + 0x10;
        puVar3 = (undefined8 *)*puVar3) {
      snd_output_printf(param_2,"      Depth: %i\n",*(undefined4 *)(puVar3 + 4));
      snd_output_printf(param_2,"         InChannels: ");
      FUN_00184064(param_2,puVar3 + 5,0);
      snd_output_printf(param_2,"\n         InPorts: ");
      FUN_00184064(param_2,puVar3 + 7,puVar2);
      snd_output_printf(param_2,"\n         OutChannels: ");
      FUN_00184064(param_2,puVar3 + 0xb,0);
      snd_output_printf(param_2,"\n         OutPorts: ");
      FUN_00184064(param_2,puVar3 + 0xd,puVar2);
      snd_output_printf(param_2,"\n");
    }
    FUN_001845ac(puVar2 + 5,puVar2 + 6,param_2);
    FUN_001845ac(puVar2 + 5,puVar2 + 0xb,param_2);
  }
  return;
}

