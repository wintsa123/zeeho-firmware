// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 8 处的操作。
// rea decompile_all
// name: MemoryPool_Free
// address: 0x2b5a88
// body: available
// range: 0x2b5a88-0x2b5c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 MemoryPool_Free(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  
  if (param_2 == (long *)0x0 || param_1 == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = *(int *)(param_1 + 4);
    lVar4 = *(long *)(param_1 + 0x10);
    puVar6 = *(undefined8 **)(param_1 + 0x28);
    iVar2 = 0;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x30));
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 8);
    lVar4 = *(long *)(param_1 + 0x10);
    puVar6 = *(undefined8 **)(param_1 + 0x28);
  }
  if (iVar1 != 0) {
    for (; puVar6 != (undefined8 *)0x0; puVar6 = (undefined8 *)puVar6[7]) {
      plVar3 = (long *)*puVar6;
      plVar9 = (long *)((long)plVar3 + lVar4);
      if ((plVar3 <= param_2) && (param_2 < plVar9)) goto LAB_002b5af0;
    }
  }
  plVar3 = (long *)*puVar6;
  plVar9 = (long *)((long)plVar3 + lVar4);
LAB_002b5af0:
  lVar4 = param_2[-3];
  lVar8 = param_2[-2];
  plVar5 = param_2 + -4;
  if (lVar4 == 0) {
    puVar6[6] = lVar8;
    if (lVar8 != 0) {
      *(undefined8 *)(lVar8 + 8) = 0;
    }
  }
  else {
    *(long *)(lVar4 + 0x10) = lVar8;
    if (param_2[-2] != 0) {
      *(long *)(param_2[-2] + 8) = lVar4;
    }
  }
  lVar4 = puVar6[5];
  param_2[-3] = 0;
  param_2[-2] = lVar4;
  if (lVar4 != 0) {
    *(long **)(lVar4 + 8) = plVar5;
  }
  lVar10 = param_2[-4];
  lVar4 = puVar6[3];
  lVar8 = puVar6[4];
  puVar6[5] = plVar5;
  *(undefined4 *)(param_2 + -1) = 1;
  puVar6[3] = lVar4 - lVar10;
  puVar6[4] = lVar8 + (0x28 - lVar10);
  param_2 = param_2 + -9;
  while ((plVar3 < param_2 && (plVar7 = (long *)plVar5[-1], (int)plVar7[3] != 0))) {
    param_2 = plVar7 + -5;
    plVar5 = plVar7;
  }
  lVar4 = *plVar5;
  plVar3 = (long *)((long)plVar5 + lVar4);
  if ((plVar3 < plVar9) && ((int)plVar3[3] != 0)) {
    do {
      lVar8 = plVar3[1];
      lVar10 = plVar3[2];
      if (lVar8 == 0) {
        puVar6[5] = lVar10;
        if (lVar10 == 0) goto LAB_002b5ba0;
        lVar8 = *plVar3;
        *(undefined8 *)(lVar10 + 8) = 0;
        lVar4 = lVar4 + lVar8;
        *plVar5 = lVar4;
        lVar8 = *plVar3;
      }
      else {
        *(long *)(lVar8 + 0x10) = lVar10;
        if (plVar3[2] != 0) {
          *(long *)(plVar3[2] + 8) = lVar8;
        }
LAB_002b5ba0:
        lVar4 = lVar4 + *plVar3;
        *plVar5 = lVar4;
        lVar8 = *plVar3;
      }
      plVar3 = (long *)((long)plVar3 + lVar8);
    } while ((plVar3 < plVar9) && ((int)plVar3[3] != 0));
    plVar3 = (long *)((long)plVar5 + lVar4);
  }
  plVar3[-1] = (long)plVar5;
  if (iVar2 != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x30));
  }
  return 0;
}

