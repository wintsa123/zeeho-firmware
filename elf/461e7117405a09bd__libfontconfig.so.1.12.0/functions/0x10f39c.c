// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0010f39c
// address: 0x10f39c
// body: available
// range: 0x10f39c-0x10f4f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0010f39c(long param_1,int *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  if ((*param_2 == -1) || (*(long *)(param_1 + 8) == 0)) {
LAB_0010f424:
    puVar5 = (undefined4 *)FUN_0011d610(param_1,param_2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0xffffffff;
      puVar5[1] = param_2[1];
      if (param_2[1] == 0) {
        *(undefined8 *)(puVar5 + 2) = 0;
        *(undefined8 *)(puVar5 + 4) = 0;
        return puVar5;
      }
      lVar6 = FUN_0011d610(param_1,(long)param_2 + *(long *)(param_2 + 2));
      if (lVar6 != 0) {
        *(long *)(puVar5 + 2) = lVar6 - (long)puVar5;
        lVar1 = (long)param_2 + *(long *)(param_2 + 4);
        lVar7 = FUN_0011d610(param_1,lVar1);
        if (lVar1 != 0) {
          lVar9 = 0;
          *(long *)(puVar5 + 4) = lVar7 - (long)puVar5;
          while( true ) {
            if (param_2[1] <= (int)lVar9) {
              return puVar5;
            }
            puVar2 = (undefined8 *)
                     ((long)param_2 +
                     *(long *)((long)param_2 + lVar9 * 8 + *(long *)(param_2 + 2)) +
                     *(long *)(param_2 + 2));
            puVar8 = (undefined8 *)FUN_0011d610(param_1,puVar2);
            if (puVar8 == (undefined8 *)0x0) break;
            uVar3 = puVar2[1];
            *puVar8 = *puVar2;
            puVar8[1] = uVar3;
            uVar3 = puVar2[3];
            puVar8[2] = puVar2[2];
            puVar8[3] = uVar3;
            *(long *)(lVar6 + lVar9 * 8) = (long)puVar8 - lVar6;
            *(undefined2 *)(lVar7 + lVar9 * 2) = *(undefined2 *)(lVar1 + lVar9 * 2);
            lVar9 = lVar9 + 1;
          }
        }
      }
    }
  }
  else {
    for (plVar4 = *(long **)(*(long *)(param_1 + 8) + ((ulong)param_2 % 0x43 + 0x146) * 8);
        plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      if (param_2 == (int *)plVar4[1]) {
        param_2 = (int *)plVar4[2];
        if (param_2 == (int *)0x0) {
          return (undefined4 *)0x0;
        }
        goto LAB_0010f424;
      }
    }
  }
  return (undefined4 *)0x0;
}

