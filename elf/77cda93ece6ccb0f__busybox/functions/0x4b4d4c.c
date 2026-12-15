// 功能：功能未能确认；函数体调用了 FUN_004b48ac、FUN_004a5a38。
// rea decompile_all
// name: FUN_004b4d4c
// address: 0x4b4d4c
// body: available
// range: 0x4b4d4c-0x4b4eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b4d4c(long param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  int *piVar10;
  long lVar11;
  undefined1 *puVar12;
  int iVar13;
  int *piVar14;
  long *plVar15;
  
  FUN_004b48ac();
  piVar1 = DAT_00529358;
  uVar3 = 0;
  piVar2 = *(int **)(DAT_00529358 + 0x12);
  piVar14 = DAT_00529358 + 0x12;
  while (piVar10 = piVar2, piVar10 != (int *)0x0) {
    if (uVar3 < (uint)piVar10[5]) {
      uVar3 = piVar10[5];
    }
    piVar2 = *(int **)piVar10;
    piVar14 = piVar10;
  }
  *(uint *)(param_1 + 0x14) = uVar3 + 1;
  puVar5 = (undefined8 *)FUN_004a5a38(param_1,0x40);
  iVar13 = *(int *)(param_1 + 8);
  *(undefined8 **)piVar14 = puVar5;
  *puVar5 = 0;
  lVar6 = FUN_004a5984((long)iVar13 * 0x38);
  puVar5[5] = lVar6;
  iVar13 = *(int *)(param_1 + 8);
  for (lVar11 = 0; (int)lVar11 < iVar13; lVar11 = lVar11 + 1) {
    *(undefined4 *)(lVar6 + lVar11 * 0x38) =
         *(undefined4 *)(*(long *)(param_1 + 0x28) + lVar11 * 0x38);
  }
  puVar7 = *(undefined1 **)(param_1 + 0x20);
  if (puVar7 == (undefined1 *)0x0) {
    plVar15 = *(long **)(*(long *)(param_1 + 0x28) + 0x28);
    if (plVar15 == (long *)0x0) {
      puVar7 = (undefined1 *)FUN_004a5984(1);
      *(undefined1 **)(param_1 + 0x20) = puVar7;
    }
    else {
      iVar13 = 0;
      do {
        iVar4 = FUN_00401240(*plVar15);
        iVar13 = iVar13 + 1 + iVar4;
        plVar15 = plVar15 + 1;
      } while (*plVar15 != 0);
      puVar7 = (undefined1 *)FUN_004a593c((long)iVar13);
      *(undefined1 **)(param_1 + 0x20) = puVar7;
      plVar15 = *(long **)(*(long *)(param_1 + 0x28) + 0x28);
      puVar12 = puVar7;
      do {
        puVar8 = (undefined1 *)FUN_00401b40(puVar12,*plVar15);
        *puVar8 = 0x20;
        puVar12 = puVar8 + 1;
        plVar15 = plVar15 + 1;
      } while (*plVar15 != 0);
      *puVar8 = 0;
    }
  }
  uVar9 = FUN_004a59b4(puVar7);
  iVar13 = *piVar1;
  puVar5[4] = uVar9;
  if (iVar13 != 0) {
    FUN_00429608("[%u] %u %s\n",*(undefined4 *)((long)puVar5 + 0x14),*(undefined4 *)puVar5[5],uVar9)
    ;
  }
  piVar1[0x10] = *(int *)((long)puVar5 + 0x14);
  return;
}

