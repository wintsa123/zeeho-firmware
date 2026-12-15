// 功能：功能未能确认；可见逐字节比较两段内存、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_004560e4
// address: 0x4560e4
// body: available
// range: 0x4560e4-0x4561f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004560e4(long param_1,undefined4 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 *puVar4;
  
  for (puVar4 = *(undefined8 **)(param_1 + 0xa0); puVar4 != (undefined8 *)0x0;
      puVar4 = (undefined8 *)*puVar4) {
    iVar1 = memcmp(puVar4 + 1,param_2,6);
    if (iVar1 == 0) goto LAB_00456148;
  }
  puVar4 = (undefined8 *)FUN_0041b438(0xe8);
  if (puVar4 == (undefined8 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar4 = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 **)(param_1 + 0xa0) = puVar4;
LAB_00456148:
    *(undefined4 *)(puVar4 + 1) = *param_2;
    *(undefined4 *)((long)puVar4 + 10) = *(undefined4 *)((long)param_2 + 2);
    puVar4[7] = *(undefined8 *)(param_2 + 0xc);
    free((void *)puVar4[2]);
    pcVar3 = (char *)0x0;
    if (*(char **)(param_2 + 2) != (char *)0x0) {
      pcVar3 = strdup(*(char **)(param_2 + 2));
    }
    puVar4[2] = pcVar3;
    free((void *)puVar4[3]);
    pcVar3 = (char *)0x0;
    if (*(char **)(param_2 + 4) != (char *)0x0) {
      pcVar3 = strdup(*(char **)(param_2 + 4));
    }
    puVar4[3] = pcVar3;
    free((void *)puVar4[4]);
    pcVar3 = (char *)0x0;
    if (*(char **)(param_2 + 6) != (char *)0x0) {
      pcVar3 = strdup(*(char **)(param_2 + 6));
    }
    puVar4[4] = pcVar3;
    free((void *)puVar4[5]);
    pcVar3 = (char *)0x0;
    if (*(char **)(param_2 + 8) != (char *)0x0) {
      pcVar3 = strdup(*(char **)(param_2 + 8));
    }
    puVar4[5] = pcVar3;
    free((void *)puVar4[6]);
    pcVar3 = (char *)0x0;
    if (*(char **)(param_2 + 10) != (char *)0x0) {
      pcVar3 = strdup(*(char **)(param_2 + 10));
    }
    puVar4[6] = pcVar3;
    uVar2 = param_3[1];
    puVar4[0x1b] = *param_3;
    puVar4[0x1c] = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}

