// 功能：功能未能确认；检查条件 param_2[0x1b] != 0。
// rea decompile_all
// name: curl_multi_add_handle
// address: 0x126cd0
// body: available
// range: 0x126cd0-0x126e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 curl_multi_add_handle(long *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 *puVar3;
  uint *puVar4;
  
  if ((param_1 == (long *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  if ((param_2 == (undefined8 *)0x0) || (*(int *)(param_2 + 0x2dc) != -0x3f212453)) {
    return 2;
  }
  if (param_2[0x1b] != 0) {
    return 7;
  }
  if ((char)param_1[0x3c] != '\0') {
    return 8;
  }
  FUN_0012527c(param_2 + 0x259,0);
  if ((undefined1 *)param_2[0xcf] != (undefined1 *)0x0) {
    *(undefined1 *)param_2[0xcf] = 0;
  }
  FUN_00125a28(param_2,0);
  if (((*(byte *)((long)param_2 + 0xf24) >> 2 & 1) == 0) || (*(int *)(param_2 + 0x1a) == 1)) {
    if ((param_2[0x19] != 0) && (*(int *)(param_2 + 0x1a) != 0)) goto LAB_00126d70;
    param_2[0x19] = param_1 + 0x10;
    uVar1 = 2;
  }
  else {
    lVar2 = FUN_0010b5f0();
    if (lVar2 == 0) goto LAB_00126d70;
    param_2[0x19] = lVar2;
    uVar1 = 1;
  }
  *(undefined4 *)(param_2 + 0x1a) = uVar1;
LAB_00126d70:
  puVar4 = (uint *)param_2[0x1d];
  if ((puVar4 == (uint *)0x0) || ((*puVar4 >> 5 & 1) == 0)) {
    param_2[0x21c] = param_1 + 0x1f;
  }
  else {
    param_2[0x21c] = puVar4 + 8;
  }
  lVar2 = param_1[1];
  *param_2 = 0;
  if (lVar2 == 0) {
    param_2[1] = 0;
    param_1[1] = (long)param_2;
  }
  else {
    puVar3 = (undefined8 *)param_1[2];
    *puVar3 = param_2;
    param_2[1] = puVar3;
  }
  param_1[2] = (long)param_2;
  param_2[0x1b] = param_1;
  FUN_00126b44(param_2,0,6);
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + 1;
  lVar2 = *(long *)(param_2[0x21c] + 0x50);
  *(undefined8 *)(lVar2 + 0x7a0) = param_2[0xf4];
  *(undefined8 *)(lVar2 + 0x7c0) = param_2[0xf8];
  *(byte *)(lVar2 + 0xf24) =
       *(byte *)(lVar2 + 0xf24) & 0xfc |
       *(byte *)(lVar2 + 0xf24) & 1 | (*(byte *)((long)param_2 + 0xf24) >> 1 & 1) << 1;
  *(byte *)(lVar2 + 0xf23) =
       *(byte *)(lVar2 + 0xf23) & 0xf8 |
       *(byte *)(lVar2 + 0xf23) & 3 | (*(byte *)((long)param_2 + 0xf23) >> 2 & 1) << 2;
  FUN_001260e8(param_1);
  return 0;
}

