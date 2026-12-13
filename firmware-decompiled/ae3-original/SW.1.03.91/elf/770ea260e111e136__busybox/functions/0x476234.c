// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00476234
// address: 0x476234
// body: available
// range: 0x476234-0x476383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00476234(long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 auStack_460 [128];
  
  lVar7 = 0;
  uVar1 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x30) + 1;
  lVar2 = -((-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3) + 0x16 &
           0xfffffffffffffff0);
  puVar6 = (undefined8 *)((long)auStack_460 + lVar2 + 0x400);
  do {
    puVar4 = *(undefined8 **)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x20) <= (int)lVar7) {
      *puVar6 = 0;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0;
        *(undefined8 *)(param_1 + 0x30) = 0;
      }
      iVar3 = FUN_00485f50((long)auStack_460 + lVar2 + 0x400);
      puVar6 = (undefined8 *)((long)auStack_460 + lVar2 + 0x400);
      if (iVar3 < 0) {
        FUN_00408150(*(undefined8 *)((long)auStack_460 + lVar2 + 0x400));
        puVar6 = (undefined8 *)((long)auStack_460 + lVar2 + 0x400);
      }
      while( true ) {
        if ((void *)*puVar6 == (void *)0x0) break;
        free((void *)*puVar6);
        puVar6 = puVar6 + 1;
      }
      return iVar3 == 0;
    }
    uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x10) + lVar7 * 8);
    iVar3 = *(int *)(*(long *)(param_1 + 0x18) + lVar7 * 4);
    if (puVar4 == (undefined8 *)0x0) {
      uVar8 = FUN_00484788(uVar8,iVar3,&DAT_004ab1a5,param_2);
LAB_00476318:
      *puVar6 = uVar8;
      puVar4 = puVar6 + 1;
    }
    else {
      if (iVar3 == 0) {
        uVar8 = FUN_00408bb4(uVar8);
        goto LAB_00476318;
      }
      puVar4 = puVar6;
      while( true ) {
        if (*(long *)((long)puVar4 + (*(long *)(param_1 + 0x28) - (long)puVar6)) == 0) break;
        uVar5 = FUN_00484788(uVar8,1,&DAT_004ab1a5);
        *puVar4 = uVar5;
        free(*(void **)((long)puVar4 + (*(long *)(param_1 + 0x28) - (long)puVar6)));
        puVar4 = puVar4 + 1;
      }
    }
    puVar6 = puVar4;
    lVar7 = lVar7 + 1;
  } while( true );
}

