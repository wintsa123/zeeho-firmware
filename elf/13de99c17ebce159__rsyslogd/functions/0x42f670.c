// 功能：功能未能确认；可见对 MsgAddRef、dbgprintf 的调用。
// rea decompile_all
// name: FUN_0042f670
// address: 0x42f670
// body: available
// range: 0x42f670-0x42f847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042f670(long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  ulong *puVar3;
  undefined8 uVar4;
  void *__ptr;
  ulong *puVar5;
  ulong *puVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  undefined8 local_8;
  
  iVar8 = 0;
  for (lVar7 = 0; (int)lVar7 < *(int *)(param_2 + 4); lVar7 = lVar7 + 1) {
    local_8 = *(undefined8 *)(*(long *)(param_2 + 0x18) + lVar7 * 8);
    if ((*(byte *)(*(long *)(param_2 + 0x20) + lVar7) & 0xfd) == 0) {
      uVar4 = MsgAddRef();
      iVar8 = iVar8 + 1;
      iVar2 = FUN_0042ee38(param_1,0,uVar4);
      if ((iVar2 != 0) && (Debug != 0)) {
        dbgprintf("DeleteProcessedBatch: error %d re-enqueuing unprocessed data element - discarded\n"
                  ,iVar2);
      }
    }
    msgDestruct(&local_8);
  }
  if (Debug != 0) {
    dbgprintf("DeleteProcessedBatch: we deleted %d objects and enqueued %d objects\n",
              (int)lVar7 - iVar8,iVar8);
  }
  if (iVar8 != 0) {
    FUN_0042f27c(param_1,iVar8);
  }
  puVar3 = *(ulong **)(param_1 + 0x88);
  if (puVar3 == (ulong *)0x0) {
LAB_0042f6fc:
    FUN_0042f518(param_1,*(undefined4 *)(param_2 + 4));
  }
  else {
    uVar9 = *(ulong *)(param_2 + 0x10);
    if (uVar9 == *(ulong *)(param_1 + 0x200)) {
      do {
        if (*puVar3 != uVar9) break;
        uVar9 = uVar9 + 1;
        FUN_0042f518(param_1,(int)puVar3[1]);
        __ptr = *(void **)(param_1 + 0x88);
        *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)((long)__ptr + 0x10);
        free(__ptr);
        puVar3 = *(ulong **)(param_1 + 0x88);
      } while (puVar3 != (ulong *)0x0);
      goto LAB_0042f6fc;
    }
    if (Debug != 0) {
      dbgprintf("not at head of to-delete list, enqueue %d\n",uVar9 & 0xffffffff);
    }
    uVar1 = *(undefined4 *)(param_2 + 4);
    uVar9 = *(ulong *)(param_2 + 0x10);
    puVar3 = malloc(0x18);
    if (puVar3 == (ulong *)0x0) {
      uVar4 = 0xfffffffa;
      goto LAB_0042f820;
    }
    puVar6 = *(ulong **)(param_1 + 0x88);
    *puVar3 = uVar9;
    *(undefined4 *)(puVar3 + 1) = uVar1;
    puVar5 = puVar6;
    while (puVar5 != (ulong *)0x0) {
      if (uVar9 <= *puVar5) {
        puVar3[2] = puVar5[2];
        puVar5[2] = (ulong)puVar3;
        goto LAB_0042f708;
      }
      puVar5 = (ulong *)puVar5[2];
    }
    puVar3[2] = (ulong)puVar6;
    *(ulong **)(param_1 + 0x88) = puVar3;
  }
LAB_0042f708:
  uVar4 = 0;
LAB_0042f820:
  *(undefined8 *)(param_2 + 4) = 0;
  return uVar4;
}

