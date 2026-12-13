// 功能：功能未能确认；可见将 0 写入 uVar10 偏移 8 处的操作。
// rea decompile_all
// name: MemoryPool_Alloc
// address: 0x2b5820
// body: available
// range: 0x2b5820-0x2b5a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * MemoryPool_Alloc(int *param_1,ulong param_2)

{
  ulong *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  
  uVar8 = (param_2 & 0xfffffffffffffff8) + 0x30;
  if (uVar8 <= *(ulong *)(param_1 + 4)) {
    if (param_1[2] != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
    }
    plVar9 = *(long **)(param_1 + 10);
    while( true ) {
      if (plVar9 != (long *)0x0) {
        plVar5 = plVar9;
        do {
          lVar3 = plVar5[3];
          if (uVar8 <= (ulong)(*(long *)(param_1 + 4) - lVar3)) {
            for (puVar6 = (ulong *)plVar5[5]; puVar6 != (ulong *)0x0; puVar6 = (ulong *)puVar6[2]) {
              if (uVar8 <= *puVar6) {
                uVar10 = *puVar6 - uVar8;
                if (uVar10 < 0x29) {
                  uVar8 = puVar6[1];
                  uVar10 = puVar6[2];
                  if (uVar8 == 0) {
                    plVar5[5] = uVar10;
                    if (uVar10 != 0) {
                      *(undefined8 *)(uVar10 + 8) = 0;
                    }
                  }
                  else {
                    *(ulong *)(uVar8 + 0x10) = uVar10;
                    if (puVar6[2] != 0) {
                      *(ulong *)(puVar6[2] + 8) = uVar8;
                    }
                  }
                  uVar8 = *puVar6;
                  *(undefined4 *)(puVar6 + 3) = 0;
                }
                else {
                  puVar1 = (ulong *)((long)puVar6 + uVar8);
                  uVar7 = puVar6[1];
                  *puVar1 = *puVar6;
                  puVar1[1] = uVar7;
                  uVar7 = puVar6[3];
                  puVar1[2] = puVar6[2];
                  puVar1[3] = uVar7;
                  *(ulong *)((long)puVar6 + uVar8) = uVar10;
                  *(ulong **)((long)puVar1 + (uVar10 - 8)) = puVar1;
                  if (puVar1[1] == 0) {
                    uVar10 = puVar1[2];
                    plVar5[5] = (long)puVar1;
                  }
                  else {
                    *(ulong **)(puVar1[1] + 0x10) = puVar1;
                    uVar10 = puVar1[2];
                  }
                  if (uVar10 != 0) {
                    *(ulong **)(uVar10 + 8) = puVar1;
                  }
                  *puVar6 = uVar8;
                  *(undefined4 *)(puVar6 + 3) = 0;
                  *(ulong **)((long)puVar6 + (param_2 & 0xfffffffffffffff8) + 0x28) = puVar6;
                }
                uVar10 = plVar5[6];
                puVar6[1] = 0;
                puVar6[2] = uVar10;
                if (uVar10 != 0) {
                  *(ulong **)(uVar10 + 8) = puVar6;
                }
                iVar2 = param_1[2];
                plVar5[3] = lVar3 + uVar8;
                plVar5[4] = plVar5[4] + -0x28 + uVar8;
                plVar5[6] = (long)puVar6;
                if (iVar2 != 0) {
                  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
                }
                return puVar6 + 4;
              }
            }
          }
          plVar5 = (long *)plVar5[7];
        } while (plVar5 != (long *)0x0);
      }
      if (param_1[1] == 0) break;
      uVar10 = *(ulong *)(param_1 + 6);
      if (*(ulong *)(param_1 + 8) <= uVar10) {
        return (ulong *)0x0;
      }
      uVar7 = *(ulong *)(param_1 + 4);
      uVar4 = *(ulong *)(param_1 + 8) - uVar7;
      if (uVar4 < uVar7) {
        uVar7 = uVar4;
      }
      plVar5 = malloc(uVar7 + 0x40);
      if (plVar5 == (long *)0x0) {
        return (ulong *)0x0;
      }
      iVar2 = *param_1;
      *plVar5 = (long)(plVar5 + 8);
      *(int *)(plVar5 + 1) = iVar2;
      plVar5[2] = uVar7;
      plVar5[3] = 0;
      plVar5[4] = 0;
      plVar5[5] = (long)(plVar5 + 8);
      plVar5[6] = 0;
      plVar5[7] = (long)plVar9;
      plVar5[8] = uVar7;
      plVar5[9] = 0;
      plVar5[10] = 0;
      *(undefined4 *)(plVar5 + 0xb) = 1;
      *param_1 = iVar2 + 1;
      *(ulong *)(param_1 + 6) = uVar10 + uVar7;
      *(long **)(param_1 + 10) = plVar5;
      plVar9 = plVar5;
    }
    if (param_1[2] != 0) {
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
      return (ulong *)0x0;
    }
  }
  return (ulong *)0x0;
}

