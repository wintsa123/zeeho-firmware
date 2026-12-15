// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00464e58
// address: 0x464e58
// body: available
// range: 0x464e58-0x465163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x465104 to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00464e58(void *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long *__ptr;
  void *pvVar5;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00464e1c((long)param_1 + 0x148);
  FUN_00415928(*(undefined8 *)((long)param_1 + 0x150));
  free(*(void **)((long)param_1 + 0x158));
  puVar2 = (undefined8 *)((long)param_1 + 0x168);
  do {
    FUN_00415934(*puVar2,puVar2[4]);
    puVar3 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar3;
  } while (puVar3 != (undefined8 *)((long)param_1 + 0x188));
  FUN_00464dec(*(undefined8 *)((long)param_1 + 0x70));
  free(*(void **)((long)param_1 + 0x78));
  free(*(void **)((long)param_1 + 0x1c8));
  free(*(void **)((long)param_1 + 0x200));
  free(*(void **)((long)param_1 + 0x228));
  free(*(void **)((long)param_1 + 0x238));
  free(*(void **)((long)param_1 + 0xa8));
  puVar2 = *(undefined8 **)((long)param_1 + 0xb0);
  if (puVar2 != (undefined8 *)0x0) {
    FUN_004647b0(*puVar2,*(undefined4 *)(puVar2 + 1));
    FUN_004647b0(*(undefined8 *)(*(long *)((long)param_1 + 0xb0) + 0x18),
                 *(undefined4 *)(*(long *)((long)param_1 + 0xb0) + 0x20));
  }
  FUN_00464804(*(undefined8 *)((long)param_1 + 0xc0));
  FUN_00464804(*(undefined8 *)((long)param_1 + 200));
  free(*(void **)((long)param_1 + 0x298));
  free(*(void **)((long)param_1 + 0x2a0));
  free(*(void **)((long)param_1 + 0x2b0));
  free(*(void **)((long)param_1 + 0x2b8));
  free(*(void **)((long)param_1 + 0x2c0));
  free(*(void **)((long)param_1 + 0x2c8));
  free(*(void **)((long)param_1 + 0x2e0));
  free(*(void **)((long)param_1 + 0x2e8));
  free(*(void **)((long)param_1 + 0x2f0));
  free(*(void **)((long)param_1 + 0x2f8));
  free(*(void **)((long)param_1 + 0x300));
  free(*(void **)((long)param_1 + 0x308));
  free(*(void **)((long)param_1 + 0x318));
  free(*(void **)((long)param_1 + 0x80));
  free(*(void **)((long)param_1 + 0x340));
  free(*(void **)((long)param_1 + 0xb0));
  free(*(void **)((long)param_1 + 0xf8));
  puVar2 = *(void **)((long)param_1 + 0x370);
  while (puVar2 != (void *)0x0) {
    pvVar5 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar5;
  }
  *(undefined8 *)((long)param_1 + 0x370) = 0;
  free(*(void **)((long)param_1 + 0x508));
  free(*(void **)((long)param_1 + 0x3a8));
  free(*(void **)((long)param_1 + 0x3b0));
  free(*(void **)((long)param_1 + 0x3b8));
  free(*(void **)((long)param_1 + 0x3c0));
  free(*(void **)((long)param_1 + 0x3c8));
  free(*(void **)((long)param_1 + 0x3d0));
  free(*(void **)((long)param_1 + 0x3e0));
  free(*(void **)((long)param_1 + 0x3f0));
  free(*(void **)((long)param_1 + 0x400));
  free(*(void **)((long)param_1 + 0x418));
  free(*(void **)((long)param_1 + 0x428));
  free(*(void **)((long)param_1 + 0x430));
  free(*(void **)((long)param_1 + 0x438));
  free(*(void **)((long)param_1 + 0x440));
  free(*(void **)((long)param_1 + 0x448));
  free(*(void **)((long)param_1 + 0x450));
  lVar4 = 0;
  do {
    lVar1 = lVar4 + 8;
    FUN_0041711c(*(undefined8 *)((long)param_1 + lVar4 + 0x458));
    lVar4 = lVar1;
  } while (lVar1 != 0x50);
  FUN_0041711c(*(undefined8 *)((long)param_1 + 0x4b0));
  FUN_0041711c(*(undefined8 *)((long)param_1 + 0x4b8));
  FUN_0041711c(*(undefined8 *)((long)param_1 + 0x4c0));
  free(*(void **)((long)param_1 + 0x548));
  free(*(void **)((long)param_1 + 0x558));
  free(*(void **)((long)param_1 + 0x568));
  free(*(void **)((long)param_1 + 0x5b0));
  free(*(void **)((long)param_1 + 0x570));
  free(*(void **)((long)param_1 + 0x588));
  free(*(void **)((long)param_1 + 0x598));
  while ((__ptr = *(long **)((long)param_1 + 0x5b8), __ptr != (long *)((long)param_1 + 0x5b8) &&
         (__ptr != (long *)0x0))) {
    lVar4 = *__ptr;
    *(long *)(lVar4 + 8) = __ptr[1];
    *(long *)__ptr[1] = lVar4;
    *__ptr = 0;
    __ptr[1] = 0;
    FUN_0041711c(__ptr[3]);
    free(__ptr);
  }
  FUN_0041711c(*(undefined8 *)((long)param_1 + 0x630));
  FUN_0041711c(*(undefined8 *)((long)param_1 + 0x638));
  free(*(void **)((long)param_1 + 0x650));
  free(*(void **)((long)param_1 + 0x660));
  free(*(void **)((long)param_1 + 0x4d0));
  free(*(void **)((long)param_1 + 0x680));
  free(*(void **)((long)param_1 + 0x688));
  puVar2 = *(undefined8 **)((long)param_1 + 0x658);
  *(undefined8 *)((long)param_1 + 0x658) = 0;
  while (puVar2 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)*puVar2;
    FUN_00415928(puVar2[1]);
    free((void *)puVar2[2]);
    free(puVar2);
    puVar2 = puVar3;
  }
  free(param_1);
  return;
}

