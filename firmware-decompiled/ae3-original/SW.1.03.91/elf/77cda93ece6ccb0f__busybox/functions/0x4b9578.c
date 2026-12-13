// 功能：功能未能确认；检查条件 param_1[3] == 0。
// rea decompile_all
// name: FUN_004b9578
// address: 0x4b9578
// body: available
// range: 0x4b9578-0x4b9613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b9578(long *param_1)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)*param_1;
  if (param_1[3] == 0) {
    bVar1 = *pbVar3;
    uVar2 = 0xffffffff;
    if (bVar1 != 0) {
      uVar2 = (ulong)(uint)bVar1;
      *param_1 = (long)(pbVar3 + 1);
      *(uint *)(param_1 + 2) = (uint)bVar1;
    }
  }
  else {
    if ((pbVar3 == (byte *)0x0) || (*pbVar3 == 0)) {
      uVar2 = (ulong)*(uint *)(param_1 + 1);
      if (*(uint *)(param_1 + 1) == 0) {
        uVar2 = FUN_004b9418(param_1);
      }
      else {
        *(int *)(param_1 + 1) = *(int *)((long)param_1 + 0xc);
        if (*(int *)((long)param_1 + 0xc) != 0) {
          *(undefined4 *)((long)param_1 + 0xc) = 0;
        }
      }
    }
    else {
      *param_1 = (long)(pbVar3 + 1);
      uVar2 = (ulong)*pbVar3;
    }
    *(int *)(param_1 + 2) = (int)uVar2;
    if ((int)uVar2 == 10) {
      *(int *)(DAT_00529358 + 0xd8) = *(int *)(DAT_00529358 + 0xd8) + 1;
    }
  }
  return uVar2;
}

