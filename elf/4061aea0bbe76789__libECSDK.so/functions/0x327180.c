// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x17 处的操作。
// rea decompile_all
// name: FUN_00327180
// address: 0x327180
// body: available
// range: 0x327180-0x3273b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00327180(long *param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  
  if (param_1 == (long *)0x0) {
    return 1;
  }
  if (*param_1 != 0xbab1e) {
    return 1;
  }
  if (param_2 == (long *)0x0) {
    return 2;
  }
  if ((int)param_2[0x2d7] != -0x3f212453) {
    return 2;
  }
  if (param_2[0x18] == 0) {
    return 0;
  }
  if ((char)param_1[0x30] != '\0') {
    return 8;
  }
  puVar3 = (undefined8 *)param_2[2];
  uVar1 = *(uint *)(param_2 + 9);
  if (puVar3 == (undefined8 *)0x0) {
    bVar2 = false;
    if (uVar1 < 0xf) {
      *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + -1;
    }
LAB_00327228:
    FUN_00327088(param_2);
    if (param_2[2] == 0 || !bVar2) goto LAB_00327240;
  }
  else {
    bVar2 = (long *)*puVar3 == param_2;
    if ((0xe < uVar1) ||
       (*(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + -1, 5 < uVar1 - 9))
    goto LAB_00327228;
    *puVar3 = param_2;
    FUN_00323bb0(puVar3,2);
    FUN_00327088(param_2);
    if (param_2[2] == 0) goto LAB_00327240;
  }
  FUN_00325588(param_2,*(undefined4 *)((long)param_2 + 0x4c),uVar1 < 0xf);
LAB_00327240:
  if (param_2[3] != 0) {
    FUN_00345000(param_1 + 8,param_2 + 3,0);
  }
  if ((int)param_2[0x17] == 1) {
    param_2[0x16] = 0;
    *(undefined4 *)(param_2 + 0x17) = 0;
  }
  FUN_00345018(param_2 + 0x251,0);
  *(undefined4 *)(param_2 + 9) = 0xf;
  param_2[0x215] = 0;
  FUN_00323e18(param_1,param_2);
  puVar3 = (undefined8 *)param_2[2];
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = 0;
    FUN_00345000(puVar3 + 0x87,param_2 + 6,0);
    param_2[2] = 0;
  }
  plVar6 = (long *)param_1[4];
  param_2[0x18] = 0;
  if (plVar6 != (long *)0x0) {
    plVar4 = *(long **)(*plVar6 + 0x20);
    while (param_2 != plVar4) {
      plVar6 = (long *)plVar6[2];
      if (plVar6 == (long *)0x0) goto LAB_003272ec;
      plVar4 = *(long **)(*plVar6 + 0x20);
    }
    FUN_00345000(param_1 + 4,plVar6,0);
  }
LAB_003272ec:
  lVar5 = *param_2;
  plVar6 = (long *)param_2[1];
  if (plVar6 == (long *)0x0) {
    param_1[1] = lVar5;
  }
  else {
    *plVar6 = lVar5;
    lVar5 = *param_2;
  }
  if (lVar5 == 0) {
    param_1[2] = (long)plVar6;
  }
  else {
    *(long **)(lVar5 + 8) = plVar6;
  }
  *(int *)(param_1 + 3) = (int)param_1[3] + -1;
  FUN_00325028(param_1);
  return 0;
}

