// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0041b748
// address: 0x41b748
// body: available
// range: 0x41b748-0x41b7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041b748(ulong *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  long lVar4;
  uint *puVar5;
  undefined8 uVar6;
  uint *puVar7;
  uint *puVar8;
  
  if (param_1 == (ulong *)0x0 || param_2 == (uint *)0x0) {
    lVar4 = tpidr_el0;
    uVar6 = 0xffffffff;
    *(undefined4 *)((undefined *)0x80 + lVar4) = 0x16;
  }
  else {
    puVar7 = (uint *)param_1[2];
    if ((int)param_1[3] == 0) {
      uVar1 = *puVar7 * 0x41c64e6d + 0x3039 & 0x7fffffff;
      *puVar7 = uVar1;
      *param_2 = uVar1;
      return 0;
    }
    puVar2 = (uint *)*param_1;
    piVar3 = (int *)param_1[1];
    puVar8 = (uint *)param_1[5];
    uVar1 = *puVar2 + *piVar3;
    *puVar2 = uVar1;
    *param_2 = uVar1 >> 1;
    puVar5 = (uint *)(piVar3 + 1);
    if (puVar2 + 1 < puVar8) {
      if (puVar8 <= puVar5) {
        puVar5 = puVar7;
      }
      puVar7 = puVar2 + 1;
    }
    uVar6 = 0;
    *param_1 = (ulong)puVar7;
    param_1[1] = (ulong)puVar5;
  }
  return uVar6;
}

