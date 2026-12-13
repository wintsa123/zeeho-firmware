// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_001697bc
// address: 0x1697bc
// body: available
// range: 0x1697bc-0x1699e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001697bc(long param_1,int param_2)

{
  ushort *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort uVar11;
  undefined8 *puVar12;
  ushort *puVar13;
  
  puVar5 = *(ushort **)(param_1 + 0x30);
  puVar12 = *(undefined8 **)(param_1 + 0x40);
  puVar10 = puVar5 + (long)*(int *)(param_1 + 0x2c) * 0x28;
  puVar2 = puVar12 + *(int *)(param_1 + 0x3c);
  if (param_2 == 0) {
    for (puVar7 = puVar5; puVar7 < puVar10; puVar7 = puVar7 + 0x28) {
      *(undefined8 *)(puVar7 + 0x18) = *(undefined8 *)(puVar7 + 0x10);
      *(undefined8 *)(puVar7 + 0x1c) = *(undefined8 *)(puVar7 + 4);
    }
    uVar11 = 4;
  }
  else {
    for (puVar7 = puVar5; puVar7 < puVar10; puVar7 = puVar7 + 0x28) {
      *(undefined8 *)(puVar7 + 0x18) = *(undefined8 *)(puVar7 + 0x14);
      *(undefined8 *)(puVar7 + 0x1c) = *(undefined8 *)(puVar7 + 8);
    }
    uVar11 = 8;
  }
  do {
    if (puVar2 <= puVar12) {
      if (param_2 == 0) {
        for (; puVar5 < puVar10; puVar5 = puVar5 + 0x28) {
          *(undefined8 *)(puVar5 + 0x10) = *(undefined8 *)(puVar5 + 0x18);
        }
      }
      else {
        for (; puVar5 < puVar10; puVar5 = puVar5 + 0x28) {
          *(undefined8 *)(puVar5 + 0x14) = *(undefined8 *)(puVar5 + 0x18);
        }
      }
      return;
    }
    puVar7 = (ushort *)*puVar12;
    puVar13 = *(ushort **)(puVar7 + 0x24);
    puVar6 = puVar7;
    while (puVar6 <= puVar13) {
      puVar4 = puVar6 + 0x28;
      if ((*puVar6 & uVar11) != 0) {
        puVar8 = puVar6;
        do {
          puVar1 = puVar8 + 0x28;
          puVar9 = puVar1;
          if ((puVar13 <= puVar8) || ((puVar8[0x28] & uVar11) == 0)) {
            while( true ) {
              if (puVar13 < puVar9) {
                if (puVar6 == puVar8) {
                  lVar3 = *(long *)(puVar6 + 0x18) - *(long *)(puVar6 + 0x1c);
                  if (lVar3 != 0) {
                    for (; puVar7 < puVar6; puVar7 = puVar7 + 0x28) {
                      *(long *)(puVar7 + 0x18) = *(long *)(puVar7 + 0x1c) + lVar3;
                    }
                    for (; puVar4 <= puVar13; puVar4 = puVar4 + 0x28) {
                      *(long *)(puVar4 + 0x18) = *(long *)(puVar4 + 0x1c) + lVar3;
                    }
                  }
                }
                else {
                  if ((puVar8 < puVar13) && (puVar1 <= puVar13)) {
                    FUN_00168248(puVar1,puVar13,puVar8,puVar6);
                  }
                  if ((puVar5 < puVar6) && (puVar7 <= puVar6 + -0x28)) {
                    FUN_00168248(puVar7,puVar6 + -0x28,puVar8,puVar6);
                  }
                }
                goto LAB_00169934;
              }
              if ((*puVar9 & uVar11) != 0) break;
              puVar9 = puVar9 + 0x28;
            }
            if (puVar1 <= puVar9 + -0x28) {
              FUN_00168248(puVar1,puVar9 + -0x28,puVar8,puVar9);
            }
          }
          puVar8 = puVar9;
        } while( true );
      }
      puVar6 = puVar4;
    }
LAB_00169934:
    puVar12 = puVar12 + 1;
  } while( true );
}

