// 功能：功能未能确认；可见对 strlen、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00142fa0
// address: 0x142fa0
// body: available
// range: 0x142fa0-0x1430bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00142fa0(long *param_1,char *param_2,char *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 uVar4;
  size_t sVar5;
  size_t sVar6;
  char *__dest;
  long lVar7;
  
  if ((int)param_1[1] + 1U < *(uint *)((long)param_1 + 0xc)) {
LAB_00143024:
    if (param_2 == (char *)0x0) {
      __dest = (char *)0x0;
    }
    else {
      sVar5 = strlen(param_2);
      if (param_3 == (char *)0x0) {
        lVar7 = 0;
      }
      else {
        sVar6 = strlen(param_3);
        lVar7 = sVar6 + 5;
      }
      __dest = malloc(sVar5 + 5 + lVar7);
      if (__dest == (char *)0x0) goto LAB_00142fe4;
      builtin_strncpy(__dest,"NAME",4);
      strcpy(__dest + 4,param_2);
      if (param_3 != (char *)0x0) {
        strcat(__dest,"|DESC");
        strcat(__dest,param_3);
      }
    }
    uVar2 = *(uint *)(param_1 + 1);
    *(uint *)(param_1 + 1) = uVar2 + 1;
    *(char **)(*param_1 + (ulong)uVar2 * 8) = __dest;
    uVar4 = 0;
  }
  else {
    pvVar3 = realloc((void *)*param_1,(ulong)(*(uint *)((long)param_1 + 0xc) + 10) << 3);
    if (pvVar3 != (void *)0x0) {
      puVar1 = (undefined8 *)((long)pvVar3 + (ulong)*(uint *)((long)param_1 + 0xc) * 8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      *param_1 = (long)pvVar3;
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 10;
      goto LAB_00143024;
    }
LAB_00142fe4:
    uVar4 = 0xfffffff4;
  }
  return uVar4;
}

