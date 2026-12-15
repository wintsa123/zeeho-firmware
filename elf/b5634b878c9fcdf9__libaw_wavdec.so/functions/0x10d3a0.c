// 功能：功能未能确认；检查条件 param_1[2] != 1。
// rea decompile_all
// name: FUN_0010d3a0
// address: 0x10d3a0
// body: available
// range: 0x10d3a0-0x10d3fb inclusive
// range: 0x10d400-0x10d51b inclusive
// range: 0x10d520-0x10d553 inclusive
// range: 0x10d558-0x10d573 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010d3a0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  uVar5 = *param_1;
  lVar6 = *(long *)(param_1 + 4);
  if (0x20 < param_3) {
LAB_0010d4e8:
    printf("<%s, line(%d)> error: error ! put bits should not out range of 32!!\n","AllwinnerAlibs",
           0x18);
    return 0xffffffff;
  }
  if (param_1[2] != 1) {
    do {
      iVar2 = -(uVar5 & 7);
      uVar7 = iVar2 + 8;
      if (param_1[1] < uVar5 + param_3) {
        param_3 = param_1[1] - uVar5;
        param_1[2] = 1;
      }
      if (param_3 <= uVar7) {
        uVar1 = (param_3 + 8) - uVar7;
        uVar4 = (uint)*(byte *)(lVar6 + (ulong)(uVar5 >> 3));
        *(byte *)(lVar6 + (ulong)(uVar5 >> 3)) =
             (byte)((int)((param_2 & 0xff) << (ulong)(8 - param_3 & 0x1f) & 0xff) >> (uVar5 & 7)) |
             (byte)(((int)uVar4 >> (uVar7 & 0x1f)) << (ulong)(uVar7 & 0x1f)) |
             (byte)((int)(uVar4 << (ulong)(uVar1 & 0x1f) & 0xff) >> (uVar1 & 0x1f));
        *param_1 = *param_1 + param_3;
        return 0;
      }
      iVar3 = FUN_0010d3a0(param_1,(param_2 << (ulong)(0x20 - param_3 & 0x1f)) >>
                                   (ulong)(0x20 - uVar7 & 0x1f),uVar7);
      uVar1 = (iVar2 + 0x28) - param_3;
      param_3 = param_3 - uVar7;
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      uVar5 = *param_1;
      param_2 = (param_2 << (ulong)(uVar1 & 0x1f)) >> (ulong)(uVar1 & 0x1f);
      lVar6 = *(long *)(param_1 + 4);
      if (0x20 < param_3) goto LAB_0010d4e8;
    } while (param_1[2] != 1);
  }
  printf("<%s, line(%d)> warning: warning ! bitmanager added bits to the end!!\n","AllwinnerAlibs",
         0x1d);
  return 0xffffffff;
}

