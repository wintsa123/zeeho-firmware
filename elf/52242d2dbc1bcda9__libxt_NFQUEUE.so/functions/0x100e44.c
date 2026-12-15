// 功能：功能未能确认；可见对 xtables_option_parse 的调用。
// rea decompile_all
// name: FUN_00100e44
// address: 0x100e44
// body: available
// range: 0x100e44-0x100f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d06931e8fed916fc39f33d2ed0faa09bd7018c57aa259c6f7b428a618e6e2a59
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100e44(undefined8 *param_1)

{
  int iVar1;
  ushort uVar2;
  ulong uVar3;
  ushort *puVar4;
  
  puVar4 = (ushort *)param_1[3];
  xtables_option_parse();
  iVar1 = *(int *)(param_1[2] + 0xc);
  if (iVar1 == 2) {
    uVar2 = puVar4[2] | 1;
  }
  else {
    if (iVar1 != 3) {
      if (iVar1 != 1) {
        return;
      }
      uVar3 = (ulong)*(byte *)((long)param_1 + 0x25);
      if (*(byte *)((long)param_1 + 0x25) != 2) {
        uVar3 = (**(code **)(_xt_params + 0x28))(2,"Bad range \"%s\"",*param_1);
      }
      uVar2 = *(ushort *)(param_1 + 5);
      if (*(ushort *)((long)param_1 + 0x2a) <= uVar2) {
        (**(code **)(_xt_params + 0x28))(uVar3,"%u should be less than %u");
      }
      *puVar4 = uVar2;
      puVar4[1] = (*(short *)((long)param_1 + 0x2a) + 1) - *(short *)(param_1 + 5);
      return;
    }
    uVar2 = puVar4[2] | 2;
  }
  puVar4[2] = uVar2;
  return;
}

