// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00417514
// address: 0x417514
// body: available
// range: 0x417514-0x4178af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x417784 to 0x404b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00417514(void *param_1)

{
  long lVar1;
  void *__ptr;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long *__ptr_00;
  ulong uVar5;
  ulong uVar6;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_004174d8((long)param_1 + 0x148);
  FUN_004279a0(*(undefined8 *)((long)param_1 + 0x150));
  free(*(void **)((long)param_1 + 0x158));
  puVar2 = (undefined8 *)((long)param_1 + 0x168);
  do {
    FUN_004279ac(*puVar2,puVar2[4]);
    puVar4 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar4;
  } while (puVar4 != (undefined8 *)((long)param_1 + 0x188));
  free(*(void **)((long)param_1 + 0x1c8));
  FUN_004174a8(*(undefined8 *)((long)param_1 + 0x70));
  free(*(void **)((long)param_1 + 0x78));
  free(*(void **)((long)param_1 + 0x1d0));
  free(*(void **)((long)param_1 + 0x208));
  free(*(void **)((long)param_1 + 0x230));
  free(*(void **)((long)param_1 + 0x240));
  free(*(void **)((long)param_1 + 0xa8));
  puVar2 = *(undefined8 **)((long)param_1 + 0xb0);
  if (puVar2 != (undefined8 *)0x0) {
    FUN_00416e24(*puVar2,*(undefined4 *)(puVar2 + 1));
    FUN_00416e24(*(undefined8 *)(*(long *)((long)param_1 + 0xb0) + 0x18),
                 *(undefined4 *)(*(long *)((long)param_1 + 0xb0) + 0x20));
  }
  FUN_00416e78(*(undefined8 *)((long)param_1 + 0xc0));
  FUN_00416e78(*(undefined8 *)((long)param_1 + 200));
  free(*(void **)((long)param_1 + 0x2b0));
  free(*(void **)((long)param_1 + 0x2f8));
  free(*(void **)((long)param_1 + 0x308));
  free(*(void **)((long)param_1 + 0x310));
  free(*(void **)((long)param_1 + 0x318));
  free(*(void **)((long)param_1 + 800));
  free(*(void **)((long)param_1 + 0x338));
  free(*(void **)((long)param_1 + 0x340));
  free(*(void **)((long)param_1 + 0x348));
  free(*(void **)((long)param_1 + 0x350));
  free(*(void **)((long)param_1 + 0x358));
  free(*(void **)((long)param_1 + 0x360));
  free(*(void **)((long)param_1 + 0x370));
  free(*(void **)((long)param_1 + 0x80));
  free(*(void **)((long)param_1 + 0x398));
  free(*(void **)((long)param_1 + 0xb0));
  free(*(void **)((long)param_1 + 0xf8));
  puVar2 = *(void **)((long)param_1 + 0x3c8);
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar3;
  }
  *(undefined8 *)((long)param_1 + 0x3c8) = 0;
  free(*(void **)((long)param_1 + 0x410));
  puVar2 = *(undefined8 **)((long)param_1 + 0x2d8);
  *(undefined8 *)((long)param_1 + 0x2d8) = 0;
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar3;
  }
  puVar2 = *(undefined8 **)((long)param_1 + 0x2e0);
  *(undefined8 *)((long)param_1 + 0x2e0) = 0;
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar3;
  }
  free(*(void **)((long)param_1 + 0x450));
  free(*(void **)((long)param_1 + 0x460));
  free(*(void **)((long)param_1 + 0x470));
  free(*(void **)((long)param_1 + 0x4b8));
  free(*(void **)((long)param_1 + 0x478));
  free(*(void **)((long)param_1 + 0x490));
  free(*(void **)((long)param_1 + 0x4a0));
  while ((__ptr_00 = *(long **)((long)param_1 + 0x4c0), __ptr_00 != (long *)((long)param_1 + 0x4c0)
         && (__ptr_00 != (long *)0x0))) {
    lVar1 = *__ptr_00;
    *(long *)(lVar1 + 8) = __ptr_00[1];
    *(long *)__ptr_00[1] = lVar1;
    *__ptr_00 = 0;
    __ptr_00[1] = 0;
    FUN_00428e10(__ptr_00[3]);
    free(__ptr_00);
  }
  free(*(void **)((long)param_1 + 0x540));
  free(*(void **)((long)param_1 + 0x548));
  free(*(void **)((long)param_1 + 0x550));
  free(*(void **)((long)param_1 + 0x560));
  free(*(void **)((long)param_1 + 0x570));
  if (*(long *)((long)param_1 + 0x5a8) != 0) {
    for (uVar5 = 0; pvVar3 = *(void **)((long)param_1 + 0x5a8),
        uVar5 < *(ulong *)((long)param_1 + 0x5b8); uVar5 = uVar5 + 1) {
      free(*(void **)((long)pvVar3 + uVar5 * 0x50 + 8));
      free(*(void **)((long)pvVar3 + uVar5 * 0x50 + 0x10));
      free(*(void **)((long)pvVar3 + uVar5 * 0x50 + 0x18));
      for (uVar6 = 0; __ptr = *(void **)((long)pvVar3 + uVar5 * 0x50 + 0x20),
          uVar6 < *(ulong *)((long)pvVar3 + uVar5 * 0x50 + 0x28); uVar6 = uVar6 + 1) {
        free(*(void **)((long)__ptr + uVar6 * 8));
      }
      free(__ptr);
      free(*(void **)((long)pvVar3 + uVar5 * 0x50 + 0x30));
      free(*(void **)((long)pvVar3 + uVar5 * 0x50 + 0x38));
      free(*(void **)((long)pvVar3 + uVar5 * 0x50 + 0x48));
    }
    free(pvVar3);
  }
  if (*(long *)((long)param_1 + 0x5c8) != 0) {
    for (uVar5 = 0; uVar5 < *(ulong *)((long)param_1 + 0x5d0); uVar5 = uVar5 + 1) {
      free(*(void **)((long)*(void **)((long)param_1 + 0x5c8) + uVar5 * 8));
    }
    free(*(void **)((long)param_1 + 0x5c8));
  }
  free(*(void **)((long)param_1 + 0x5e0));
  free(*(void **)((long)param_1 + 0x5f0));
  free(*(void **)((long)param_1 + 0x600));
  FUN_00428e10(*(undefined8 *)((long)param_1 + 0x610));
  FUN_00428e10(*(undefined8 *)((long)param_1 + 0x618));
  free(*(void **)((long)param_1 + 0x630));
  free(*(void **)((long)param_1 + 0x640));
  free(*(void **)((long)param_1 + 1000));
  free(*(void **)((long)param_1 + 0x660));
  free(*(void **)((long)param_1 + 0x668));
  puVar2 = *(undefined8 **)((long)param_1 + 0x638);
  *(undefined8 *)((long)param_1 + 0x638) = 0;
  while (puVar2 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)*puVar2;
    FUN_004279a0(puVar2[1]);
    free((void *)puVar2[2]);
    free(puVar2);
    puVar2 = puVar4;
  }
  free(param_1);
  return;
}

