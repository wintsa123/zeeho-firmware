// 功能：功能未能确认；函数体调用了 FUN_0011efdc、FUN_0011f238。
// rea decompile_all
// name: FUN_0011f048
// address: 0x11f048
// body: available
// range: 0x11f048-0x11f15b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011f048(undefined8 param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  
  uVar6 = 0;
  for (; param_2 != (undefined8 *)0x0; param_2 = (undefined8 *)param_2[10]) {
    piVar9 = (int *)param_2[5];
    uVar1 = FUN_0011efdc(param_1,*param_2);
    uVar2 = FUN_0011efdc(param_1,param_2[7]);
    uVar3 = FUN_0011efdc(param_1,param_2[9]);
    uVar4 = FUN_0011f238(param_1,param_2[6]);
    uVar5 = FUN_0011f238(param_1,param_2[8]);
    uVar6 = uVar3 | uVar4 | uVar1 | uVar2 | uVar6 | uVar5;
    if (piVar9 != (int *)0x0) {
      piVar7 = piVar9 + 0xc;
      for (iVar8 = 0; iVar8 < *piVar9; iVar8 = iVar8 + 1) {
        uVar1 = FUN_0011f048(param_1,*(undefined8 *)piVar7);
        uVar2 = FUN_0011f238(param_1,*(undefined8 *)(piVar7 + 8));
        uVar6 = uVar6 | uVar1 | uVar2;
        if ((*(byte *)((long)piVar9 + (long)iVar8 * 0x70 + 0x45) >> 2 & 1) != 0) {
          uVar1 = FUN_0011efdc(param_1,*(undefined8 *)(piVar7 + 0xe));
          uVar6 = uVar6 | uVar1;
        }
        piVar7 = piVar7 + 0x1c;
      }
    }
  }
  return uVar6;
}

