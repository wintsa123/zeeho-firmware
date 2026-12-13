// 功能：功能未能确认；可见对 realloc、strlen 的调用。
// rea decompile_all
// name: poptAddItem
// address: 0x104b1c
// body: available
// range: 0x104b1c-0x104c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104c80 to 0x102010 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 poptAddItem(long param_1,undefined8 *param_2,int param_3)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  char *pcVar6;
  int *piVar7;
  long lVar8;
  
  if (param_3 == 0) {
    puVar5 = (undefined8 *)(param_1 + 0x2b0);
    piVar7 = (int *)(param_1 + 0x2b8);
    iVar3 = *(int *)(param_1 + 0x2b8);
    pvVar4 = *(void **)(param_1 + 0x2b0);
  }
  else {
    if (param_3 != 1) {
      return 1;
    }
    iVar3 = *(int *)(param_1 + 0x2c8);
    puVar5 = (undefined8 *)(param_1 + 0x2c0);
    pvVar4 = *(void **)(param_1 + 0x2c0);
    piVar7 = (int *)(param_1 + 0x2c8);
  }
  pvVar4 = realloc(pvVar4,-(ulong)(iVar3 + 1U >> 0x1f) & 0xffffffc000000000 |
                          (ulong)(iVar3 + 1U) << 6);
  *puVar5 = pvVar4;
  if (pvVar4 == (void *)0x0) {
    return 1;
  }
  pcVar6 = (char *)*param_2;
  lVar8 = (long)*piVar7 * 0x40;
  pcVar2 = (char *)0x0;
  if (pcVar6 != (char *)0x0) {
    sVar1 = strlen(pcVar6);
    pcVar2 = malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) goto LAB_00104c64;
    pcVar2 = strcpy(pcVar2,pcVar6);
  }
  *(char **)((long)pvVar4 + lVar8) = pcVar2;
  *(undefined1 *)((long)pvVar4 + lVar8 + 8) = *(undefined1 *)(param_2 + 1);
  pcVar6 = (char *)param_2[4];
  *(undefined4 *)((long)pvVar4 + lVar8 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
  *(undefined8 *)((long)pvVar4 + lVar8 + 0x10) = param_2[2];
  *(undefined4 *)((long)pvVar4 + lVar8 + 0x18) = *(undefined4 *)(param_2 + 3);
  pcVar2 = (char *)0x0;
  if (pcVar6 != (char *)0x0) {
    sVar1 = strlen(pcVar6);
    pcVar2 = malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) goto LAB_00104c64;
    pcVar2 = strcpy(pcVar2,pcVar6);
  }
  *(char **)((long)pvVar4 + lVar8 + 0x20) = pcVar2;
  pcVar6 = (char *)param_2[5];
  pcVar2 = (char *)0x0;
  if (pcVar6 != (char *)0x0) {
    sVar1 = strlen(pcVar6);
    pcVar2 = malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
LAB_00104c64:
      fputs("virtual memory exhausted.\n",_stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    pcVar2 = strcpy(pcVar2,pcVar6);
  }
  *(undefined4 *)((long)pvVar4 + lVar8 + 0x30) = *(undefined4 *)(param_2 + 6);
  *(undefined8 *)((long)pvVar4 + lVar8 + 0x38) = param_2[7];
  iVar3 = *piVar7;
  *(char **)((long)pvVar4 + lVar8 + 0x28) = pcVar2;
  *piVar7 = iVar3 + 1;
  return 0;
}

