// 功能：功能未能确认；可见逐字节比较两段内存、比较两个字符串的操作。
// rea decompile_all
// name: FUN_0042c658
// address: 0x42c658
// body: available
// range: 0x42c658-0x42c8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042c658(long *param_1,long param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  size_t __n;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  
  FUN_004161dc(2,
               "P2P: Storing credentials for a persistent group (GO Dev Addr %02x:%02x:%02x:%02x:%02x:%02x)"
               ,*(undefined1 *)param_3,*(undefined1 *)((long)param_3 + 1),
               *(undefined1 *)((long)param_3 + 2),*(undefined1 *)((long)param_3 + 3),
               *(undefined1 *)(param_3 + 1),*(undefined1 *)((long)param_3 + 5));
  for (plVar9 = *(long **)param_1[0x1c]; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
    if ((((*(int *)(plVar9 + 0x68) == 2) && (iVar4 = memcmp(param_3,plVar9 + 5,6), iVar4 == 0)) &&
        (plVar9[4] == *(size_t *)(param_2 + 0x20))) &&
       (iVar4 = memcmp(*(void **)(param_2 + 0x18),(void *)plVar9[3],plVar9[4]), iVar4 == 0)) {
      FUN_004161dc(2,"P2P: Update existing persistent group entry");
      bVar2 = false;
      if (*(char **)(param_2 + 0x90) == (char *)0x0) goto LAB_0042c78c;
      if ((char *)plVar9[0x12] == (char *)0x0) goto LAB_0042c73c;
      iVar4 = strcmp(*(char **)(param_2 + 0x90),(char *)plVar9[0x12]);
      bVar2 = iVar4 != 0;
      goto LAB_0042c78c;
    }
  }
  FUN_004161dc(2,"P2P: Create a new persistent group entry");
  plVar9 = (long *)FUN_004108e4(param_1[0x1c]);
  if (plVar9 == (long *)0x0) {
    return 0xffffffff;
  }
  *(undefined8 *)((long)plVar9 + 0x3d0) = 0x100000001;
  FUN_00412944(param_1,plVar9);
  FUN_004109d8(plVar9);
LAB_0042c73c:
  bVar2 = true;
LAB_0042c78c:
  *(undefined4 *)((long)plVar9 + 0x50) = 1;
  *(undefined8 *)((long)plVar9 + 0x3d0) = 0x100000001;
  *(undefined4 *)((long)plVar9 + 0x340) = 2;
  *(undefined4 *)((long)plVar9 + 0x28) = *param_3;
  *(undefined4 *)((long)plVar9 + 0x2a) = *(undefined4 *)((long)param_3 + 2);
  uVar3 = *(undefined4 *)(param_2 + 0x338);
  *(undefined4 *)((long)plVar9 + 0xc0) = 2;
  *(undefined8 *)((long)plVar9 + 200) = 0x100000002;
  *(undefined4 *)((long)plVar9 + 0x338) = uVar3;
  *(undefined4 *)((long)plVar9 + 0x33c) = *(undefined4 *)(param_2 + 0x33c);
  iVar4 = *(int *)(param_2 + 0x33c);
  *(undefined4 *)((long)plVar9 + 0x3dc) = 1;
  uVar3 = 0x10;
  if (iVar4 != 0) {
    uVar3 = 0x40;
  }
  *(undefined4 *)((long)plVar9 + 0xb4) = uVar3;
  if (*(long *)(param_2 + 0x90) != 0) {
    free(*(void **)((long)plVar9 + 0x90));
    pcVar5 = strdup(*(char **)(param_2 + 0x90));
    *(char **)((long)plVar9 + 0x90) = pcVar5;
  }
  if (*(int *)(param_2 + 0x88) != 0) {
    *(undefined4 *)((long)plVar9 + 0x88) = 1;
    uVar1 = *(undefined8 *)(param_2 + 0x6e);
    *(undefined8 *)((long)plVar9 + 0x66) = *(undefined8 *)(param_2 + 0x66);
    *(undefined8 *)((long)plVar9 + 0x6e) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 0x7e);
    *(undefined8 *)((long)plVar9 + 0x76) = *(undefined8 *)(param_2 + 0x76);
    *(undefined8 *)((long)plVar9 + 0x7e) = uVar1;
  }
  if ((*(long *)((long)plVar9 + 0x90) != 0) && (*(int *)((long)plVar9 + 0x88) == 0)) {
    FUN_00410e34(plVar9);
  }
  if ((*(void **)((long)plVar9 + 0x18) == (void *)0x0) ||
     (*(ulong *)((long)plVar9 + 0x20) < *(ulong *)(param_2 + 0x20))) {
    free(*(void **)((long)plVar9 + 0x18));
    pvVar6 = malloc(*(size_t *)(param_2 + 0x20));
    *(void **)((long)plVar9 + 0x18) = pvVar6;
  }
  if (*(void **)((long)plVar9 + 0x18) != (void *)0x0) {
    pvVar6 = *(void **)(param_2 + 0x18);
    __n = *(size_t *)(param_2 + 0x20);
    *(size_t *)((long)plVar9 + 0x20) = __n;
    memcpy(*(void **)((long)plVar9 + 0x18),pvVar6,__n);
  }
  if (*(int *)(param_2 + 0x338) == 3) {
    lVar8 = *param_1;
    puVar7 = *(undefined8 **)(lVar8 + 0x148);
    if (puVar7 == (undefined8 *)0x0) goto LAB_0042c744;
    *puVar7 = *(undefined8 *)((long)plVar9 + 0x3c0);
    puVar7[1] = (long)plVar9 + 0x3c0;
    *(undefined8 **)(*(long *)((long)plVar9 + 0x3c0) + 8) = puVar7;
    *(undefined8 **)((long)plVar9 + 0x3c0) = puVar7;
    *(undefined8 *)(lVar8 + 0x148) = 0;
  }
  else {
LAB_0042c744:
    if (!bVar2) goto LAB_0042c748;
  }
  if ((*(int *)(param_1[0x1c] + 0x9c) != 0) && (iVar4 = FUN_0041cfb0(param_1[0x1a]), iVar4 != 0)) {
    FUN_004161dc(2,"P2P: Failed to update configuration");
  }
LAB_0042c748:
  return *(undefined4 *)((long)plVar9 + 0x10);
}

