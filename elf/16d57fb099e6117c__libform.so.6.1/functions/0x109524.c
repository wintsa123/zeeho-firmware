// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00109524
// address: 0x109524
// body: available
// range: 0x109524-0x1095e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00109524(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  char *pcVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  
  if ((param_1 == (undefined8 *)0x0) || (puVar6 = malloc(0x10), puVar6 == (undefined8 *)0x0)) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    iVar2 = *(int *)(param_1 + 1);
    iVar1 = *(int *)((long)param_1 + 0xc);
    *puVar6 = 0;
    plVar7 = (long *)*param_1;
    *(bool *)((long)puVar6 + 0xc) = iVar2 != 0;
    *(bool *)((long)puVar6 + 0xd) = iVar1 != 0;
    iVar2 = 0;
    plVar5 = plVar7;
    while ((plVar5 != (long *)0x0 && (*plVar5 != 0))) {
      iVar2 = iVar2 + 1;
      plVar5 = plVar5 + 1;
    }
    *(int *)(puVar6 + 1) = iVar2;
    if (iVar2 != 0) {
      puVar3 = malloc(-(ulong)(iVar2 + 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar2 + 1U) << 3);
      *puVar6 = puVar3;
      if (puVar3 != (undefined8 *)0x0) {
        for (; (plVar7 != (long *)0x0 && ((char *)*plVar7 != (char *)0x0)); plVar7 = plVar7 + 1) {
          pcVar4 = strdup((char *)*plVar7);
          *puVar3 = pcVar4;
          puVar3 = puVar3 + 1;
        }
        *puVar3 = 0;
      }
    }
  }
  return puVar6;
}

