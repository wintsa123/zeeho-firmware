// 功能：功能未能确认；函数体调用了 FUN_002c0a98、FUN_002c04bc。
// rea decompile_all
// name: FUN_002c0ae8
// address: 0x2c0ae8
// body: available
// range: 0x2c0ae8-0x2c0d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002c0ae8(long *param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  puVar3 = (undefined8 *)*param_2;
  puVar5 = (undefined8 *)*param_3;
  param_4 = (undefined8 *)*param_4;
  if (puVar5 == puVar3) {
LAB_002c0b1c:
    *param_1 = (long)param_4;
  }
  else if (param_4 == puVar5) {
    *param_1 = (long)puVar3;
  }
  else {
    lVar2 = ((long)param_4 - (long)puVar3) * 0x20000000 >> 0x20;
    lVar4 = ((long)puVar5 - (long)puVar3) * 0x20000000 >> 0x20;
    if (lVar4 != lVar2 - lVar4) {
      param_4 = puVar3 + (((long)param_4 - (long)puVar5) * 0x20000000 >> 0x20);
      do {
        lVar6 = lVar2 - lVar4;
        local_10 = puVar3;
        if (lVar4 < lVar6) {
          if (lVar4 == 1) {
            local_20 = puVar3 + 1;
            uVar7 = *puVar3;
            local_18 = puVar3 + lVar2;
            FUN_002c0a98(&local_8,&local_20,&local_18);
            (puVar3 + lVar2)[-1] = uVar7;
            goto LAB_002c0b1c;
          }
          lVar8 = 0;
          while( true ) {
            lVar9 = lVar4 + lVar8;
            local_10 = puVar3 + lVar8;
            if (lVar6 <= lVar8) break;
            lVar8 = lVar8 + 1;
            local_8 = puVar3 + lVar9;
            FUN_002c04bc(&local_10,&local_8);
          }
          lVar8 = 0;
          if (lVar4 != 0) {
            lVar8 = lVar2 / lVar4;
          }
          if (lVar6 < 0) {
            lVar6 = 0;
          }
          puVar3 = puVar3 + lVar6;
          lVar2 = lVar2 - lVar8 * lVar4;
          if (lVar2 == 0) goto LAB_002c0b1c;
          lVar2 = lVar4 - lVar2;
          lVar6 = lVar4;
        }
        else {
          local_18 = puVar3 + lVar2;
          if (lVar6 == 1) {
            local_20 = local_18 + -1;
            uVar7 = *local_20;
            FUN_002c0348(&local_8,&local_10,&local_20);
            *puVar3 = uVar7;
            goto LAB_002c0b1c;
          }
          lVar9 = 0;
          for (lVar8 = 0; lVar9 = lVar9 + -8, lVar8 < lVar4; lVar8 = lVar8 + 1) {
            local_10 = (undefined8 *)((long)local_18 + lVar9 + lVar6 * -8);
            local_8 = (undefined8 *)((long)local_18 + lVar9);
            FUN_002c04bc(&local_10,&local_8);
          }
          if (lVar4 < 0) {
            lVar4 = 0;
          }
          puVar3 = local_18 + (-lVar6 - lVar4);
          lVar4 = 0;
          if (lVar6 != 0) {
            lVar4 = lVar2 / lVar6;
          }
          lVar2 = lVar2 - lVar4 * lVar6;
          if (lVar2 == 0) goto LAB_002c0b1c;
        }
        lVar4 = lVar2;
        lVar2 = lVar6;
      } while( true );
    }
    local_10 = puVar5;
    for (; puVar1 = local_10 + 1, puVar3 != puVar5; puVar3 = puVar3 + 1) {
      local_8 = puVar3;
      FUN_002c04bc(&local_8,&local_10);
      local_10 = puVar1;
    }
    *param_1 = *param_3;
  }
  return param_1;
}

