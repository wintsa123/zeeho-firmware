// 功能：功能未能确认；可见对 realloc、__isoc99_sscanf 的调用。
// rea decompile_all
// name: FUN_004a9884
// address: 0x4a9884
// body: available
// range: 0x4a9884-0x4a9b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004a9884(long param_1,char *param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  void *pvVar10;
  undefined8 local_8;
  
  local_8 = 0;
  if (param_2 != (char *)0x0) {
    if (*param_2 == '\0') {
      FUN_004161dc(2,"Clear sched scan plans");
      free(*(void **)(param_1 + 0x1d8));
      *(undefined8 *)(param_1 + 0x1d8) = 0;
      *(undefined8 *)(param_1 + 0x1e0) = 0;
      return 0;
    }
    uVar8 = 0;
    pvVar10 = (void *)0x0;
    while (lVar6 = FUN_004159cc(param_2,&DAT_004c9273,&local_8), lVar6 != 0) {
      uVar9 = (ulong)((int)uVar8 + 1);
      pvVar5 = realloc(pvVar10,uVar9 << 3);
      if (pvVar5 == (void *)0x0) goto LAB_004a9950;
      lVar3 = uVar8 * 8;
      pvVar1 = (void *)((long)pvVar5 + lVar3);
      iVar4 = __isoc99_sscanf(lVar6,"%u:%u",pvVar1,(long)pvVar1 + 4);
      pvVar10 = pvVar5;
      if ((1 < iVar4 - 1U) || (*(uint *)((long)pvVar5 + lVar3) == 0)) {
        FUN_004161dc(5,"Invalid sched scan plan input: %s",lVar6);
        goto LAB_004a9950;
      }
      if (*(uint *)(param_1 + 1000) < *(uint *)((long)pvVar5 + lVar3)) {
        FUN_004161dc(4,"scan plan %u: Scan interval too long(%u), use the maximum allowed(%u)",uVar9
                    );
        *(undefined4 *)((long)pvVar5 + lVar3) = *(undefined4 *)(param_1 + 1000);
      }
      if (iVar4 == 1) {
        *(undefined4 *)((long)pvVar1 + 4) = 0;
        goto LAB_004a99bc;
      }
      if (*(uint *)((long)pvVar1 + 4) == 0) {
        FUN_004161dc(5,"scan plan %u: Number of iterations cannot be zero",uVar9);
        goto LAB_004a9950;
      }
      if (*(uint *)(param_1 + 0x3ec) < *(uint *)((long)pvVar1 + 4)) {
        FUN_004161dc(4,"scan plan %u: Too many iterations(%u), use the maximum allowed(%u)",uVar9);
        *(undefined4 *)((long)pvVar1 + 4) = *(undefined4 *)(param_1 + 0x3ec);
      }
      FUN_004161dc(2,"scan plan %u: interval=%u iterations=%u",uVar9,
                   *(undefined4 *)((long)pvVar5 + lVar3),*(undefined4 *)((long)pvVar1 + 4));
      uVar8 = uVar9;
    }
    uVar9 = uVar8;
    pvVar5 = pvVar10;
    if (pvVar10 == (void *)0x0) {
      pcVar7 = "Invalid scan plans entry";
    }
    else {
LAB_004a99bc:
      lVar6 = FUN_004159cc(param_2,&DAT_004c9273,&local_8);
      if (lVar6 == 0) {
        lVar6 = (ulong)((uint)uVar9 - 1) * 8;
        puVar2 = (undefined8 *)((long)pvVar5 + lVar6);
        if (*(int *)((long)puVar2 + 4) == 0) {
          FUN_004161dc(2,"scan plan %u (last plan): interval=%u",uVar9,
                       *(undefined4 *)((long)pvVar5 + lVar6));
          if (*(uint *)(param_1 + 0x3e4) < (uint)uVar9) {
            FUN_004161dc(4,"Too many scheduled scan plans (only %u supported)");
            FUN_004161dc(4,"Use only the first %u scan plans, and the last one (in infinite loop)",
                         *(int *)(param_1 + 0x3e4) + -1);
            uVar9 = (ulong)*(uint *)(param_1 + 0x3e4);
            *(undefined8 *)((long)pvVar5 + (ulong)(*(uint *)(param_1 + 0x3e4) - 1) * 8) = *puVar2;
          }
          free(*(void **)(param_1 + 0x1d8));
          *(void **)(param_1 + 0x1d8) = pvVar5;
          *(ulong *)(param_1 + 0x1e0) = uVar9;
          return 0;
        }
      }
      pcVar7 = "All scan plans but the last must specify a number of iterations";
    }
    FUN_004161dc(5,pcVar7);
    pvVar10 = pvVar5;
LAB_004a9950:
    free(pvVar10);
    FUN_004161dc(5,"invalid scan plans list");
  }
  return 0xffffffff;
}

