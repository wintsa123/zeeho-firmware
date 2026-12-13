// 功能：功能未能确认；可见将 0xf 写入 puVar3 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0012b94c
// address: 0x12b94c
// body: available
// range: 0x12b94c-0x12bacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012b94c(long *param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  
  lVar6 = (long)(int)param_2;
  lVar9 = param_1[1];
  if (1000000000 < param_3) {
    FUN_0012b85c(param_1,7);
  }
  uVar8 = param_3 + 7 & 0xfffffffffffffff8;
  uVar1 = uVar8 + 0x1f;
  if (1000000000 < uVar1) {
    FUN_0012b85c(param_1,1);
  }
  if (1 < param_2) {
    puVar3 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar3 + 5) = 0xf;
    *(uint *)((long)puVar3 + 0x2c) = param_2;
    (*(code *)*puVar3)(param_1);
  }
  lVar2 = lVar9 + lVar6 * 8;
  puVar3 = *(undefined8 **)(lVar2 + 0x68);
  puVar10 = (undefined8 *)0x0;
  while (puVar5 = puVar3, puVar5 != (undefined8 *)0x0) {
    if (uVar8 <= (ulong)puVar5[2]) goto LAB_0012ba7c;
    puVar10 = puVar5;
    puVar3 = (undefined8 *)*puVar5;
  }
  if (puVar10 == (undefined8 *)0x0) {
    uVar4 = *(ulong *)(&DAT_001311a8 + lVar6 * 8);
  }
  else {
    uVar4 = *(ulong *)(&DAT_001311b8 + lVar6 * 8);
  }
  uVar7 = 1000000000 - uVar1;
  if (uVar4 < 1000000000 - uVar1) {
    uVar7 = uVar4;
  }
  while( true ) {
    puVar5 = (undefined8 *)FUN_0012e9c8(param_1,uVar1 + uVar7);
    if (puVar5 != (undefined8 *)0x0) break;
    uVar7 = uVar7 >> 1;
    if (uVar7 < 0x32) {
      FUN_0012b85c(param_1,2);
    }
  }
  *(ulong *)(lVar9 + 0x98) = *(long *)(lVar9 + 0x98) + uVar1 + uVar7;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = uVar7 + uVar8;
  if (puVar10 == (undefined8 *)0x0) {
    *(undefined8 **)(lVar2 + 0x68) = puVar5;
  }
  else {
    *puVar10 = puVar5;
  }
LAB_0012ba7c:
  puVar3 = puVar5 + 3;
  if (((ulong)puVar3 & 7) != 0) {
    puVar3 = (undefined8 *)((long)puVar3 + (8 - ((ulong)puVar3 & 7)));
  }
  lVar6 = puVar5[1];
  puVar5[1] = lVar6 + uVar8;
  puVar5[2] = puVar5[2] - uVar8;
  return (long)puVar3 + lVar6;
}

