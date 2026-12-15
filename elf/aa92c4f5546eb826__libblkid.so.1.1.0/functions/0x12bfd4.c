// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0012bfd4
// address: 0x12bfd4
// body: available
// range: 0x12bfd4-0x12c14f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0012bfd4(char *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined8 *puVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  int iVar9;
  long *local_20;
  int local_8;
  
  iVar9 = *(int *)(param_2 + 3);
  puVar8 = (undefined8 *)*param_2;
  if (param_1 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    local_20 = (long *)*param_2;
    local_8 = (int)param_2[3];
    uVar2 = (uint)(param_1 != (char *)0xffffffffffffffff);
    while( true ) {
      plVar6 = local_20;
      if (local_8 < 0) {
        iVar1 = local_8 + 8;
        if (iVar1 < 1) {
          plVar6 = (long *)(param_2[1] + (long)local_8);
          local_8 = iVar1;
        }
        else {
          local_8 = iVar1;
          local_20 = (long *)((long)local_20 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        local_20 = (long *)((long)local_20 + 0xfU & 0xfffffffffffffff8);
      }
      if (*plVar6 == 0) break;
      if (*plVar6 != -1) {
        uVar2 = uVar2 + 1;
      }
    }
  }
  puVar3 = malloc((ulong)(uVar2 + 1) << 3);
  if (puVar3 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  if (param_1 == (char *)0x0) {
    uVar7 = 0;
LAB_0012c08c:
    puVar3[uVar7] = 0;
    return puVar3;
  }
  if (param_1 == (char *)0xffffffffffffffff) {
    uVar7 = 0;
  }
  else {
    pcVar4 = strdup(param_1);
    *puVar3 = pcVar4;
    if (pcVar4 == (char *)0x0) goto LAB_0012c140;
    uVar7 = 1;
  }
  while( true ) {
    do {
      puVar5 = puVar8;
      if (iVar9 < 0) {
        iVar1 = iVar9 + 8;
        if (iVar1 < 1) {
          puVar5 = (undefined8 *)(param_2[1] + (long)iVar9);
          iVar9 = iVar1;
        }
        else {
          puVar8 = (undefined8 *)((long)puVar8 + 0xfU & 0xfffffffffffffff8);
          iVar9 = iVar1;
        }
      }
      else {
        puVar8 = (undefined8 *)((long)puVar8 + 0xfU & 0xfffffffffffffff8);
      }
      pcVar4 = (char *)*puVar5;
      if (pcVar4 == (char *)0x0) goto LAB_0012c08c;
    } while (pcVar4 == (char *)0xffffffffffffffff);
    pcVar4 = strdup(pcVar4);
    puVar3[uVar7] = pcVar4;
    if (pcVar4 == (char *)0x0) break;
    uVar7 = (ulong)((int)uVar7 + 1);
  }
LAB_0012c140:
  FUN_0012bf00(puVar3);
  return (undefined8 *)0x0;
}

