// 功能：功能未能确认；可见对 atoi、strchr 的调用。
// rea decompile_all
// name: FUN_004950ec
// address: 0x4950ec
// body: available
// range: 0x4950ec-0x495297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_004950ec(long param_1,char *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long *__ptr;
  char *pcVar3;
  code *pcVar4;
  undefined1 auStack_28 [8];
  int local_20;
  
  __ptr = (long *)FUN_0041b438(0x38);
  if (__ptr != (long *)0x0) {
    *__ptr = param_1;
    __ptr[1] = param_3;
    iVar1 = atoi(param_2);
    *(int *)(__ptr + 4) = iVar1;
    pcVar3 = strchr(param_2,0x3a);
    if (pcVar3 != (char *)0x0) {
      iVar2 = atoi(pcVar3 + 1);
      *(int *)((long)__ptr + 0x14) = iVar2;
      pcVar3 = strchr(pcVar3 + 1,0x3a);
      if (pcVar3 == (char *)0x0) {
        FUN_004161dc(5,"bgscan simple: Missing scan interval for high signal");
        free(__ptr);
        return (long *)0x0;
      }
      iVar2 = atoi(pcVar3 + 1);
      *(int *)((long)__ptr + 0x24) = iVar2;
    }
    if (iVar1 < 1) {
      *(undefined4 *)(__ptr + 4) = 0x1e;
    }
    if (*(int *)((long)__ptr + 0x24) < 1) {
      *(undefined4 *)((long)__ptr + 0x24) = 0x1e;
    }
    FUN_004161dc(2,
                 "bgscan simple: Signal strength threshold %d  Short bgscan interval %d  Long bgscan interval %d"
                 ,*(undefined4 *)((long)__ptr + 0x14),(int)__ptr[4],
                 *(undefined4 *)((long)__ptr + 0x24));
    if ((*(int *)((long)__ptr + 0x14) != 0) &&
       ((pcVar4 = *(code **)(*(long *)(param_1 + 0x240) + 0x268), pcVar4 == (code *)0x0 ||
        (iVar1 = (*pcVar4)(*(undefined8 *)(param_1 + 0x160),*(int *)((long)__ptr + 0x14),4),
        iVar1 < 0)))) {
      FUN_004161dc(5,"bgscan simple: Failed to enable signal strength monitoring");
    }
    iVar1 = (int)__ptr[4];
    *(int *)(__ptr + 2) = iVar1;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)((long)__ptr + 0x24) / iVar1;
    }
    *(int *)((long)__ptr + 0x1c) = iVar2 + 1;
    if ((((*(int *)((long)__ptr + 0x14) != 0) &&
         (pcVar4 = *(code **)(*(long *)(param_1 + 0x240) + 0x2e8), pcVar4 != (code *)0x0)) &&
        (iVar1 = (*pcVar4)(*(undefined8 *)(param_1 + 0x160),auStack_28), iVar1 == 0)) &&
       (*(int *)((long)__ptr + 0x14) <= local_20)) {
      *(undefined4 *)(__ptr + 2) = *(undefined4 *)((long)__ptr + 0x24);
    }
    FUN_004161dc(2,"bgscan simple: Init scan interval: %d",(int)__ptr[2]);
    FUN_0041bba8((int)__ptr[2],0,FUN_00494fec,__ptr,0);
    FUN_0041af0c(__ptr + 5);
  }
  return __ptr;
}

