// 功能：功能未能确认；可见对 FT_DivFix、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00166b58
// address: 0x166b58
// body: available
// range: 0x166b58-0x166d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00166b58(long param_1,uint param_2)

{
  short *psVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  short *psVar6;
  long lVar7;
  ushort uVar8;
  long lVar9;
  ushort *puVar10;
  ushort *puVar11;
  short *psVar12;
  long lVar13;
  long lVar14;
  
  lVar9 = param_1 + (ulong)param_2 * 0x9e8;
  psVar12 = *(short **)(lVar9 + 0x60);
  lVar9 = (long)*(int *)(lVar9 + 0x58);
  lVar14 = lVar9 * 0x58;
  uVar8 = 8;
  if (param_2 == 0) {
    uVar8 = 4;
  }
  psVar1 = psVar12 + lVar9 * 0x2c;
  if (psVar12 < psVar1) {
    puVar11 = *(ushort **)(param_1 + 0x30);
    lVar9 = (lVar14 >> 3) * 0x2e8ba2e8ba2e8ba3;
    puVar10 = puVar11 + (long)*(int *)(param_1 + 0x2c) * 0x28;
    for (; puVar11 < puVar10; puVar11 = puVar11 + 0x28) {
      if (((*puVar11 & uVar8) == 0) && ((*puVar11 >> 4 & 1) == 0)) {
        if (param_2 == 1) {
          uVar2 = puVar11[0xd];
          lVar3 = *(long *)(puVar11 + 8);
        }
        else {
          uVar2 = puVar11[0xc];
          lVar3 = *(long *)(puVar11 + 4);
        }
        lVar13 = (long)(short)uVar2;
        if (*psVar12 - lVar13 < 0) {
          if (lVar13 - psVar1[-0x2c] < 0) {
            if (lVar14 < 0x2c1) {
              lVar3 = 0;
              psVar6 = psVar12;
              while ((lVar3 < lVar9 && (*psVar6 < lVar13))) {
                lVar3 = lVar3 + 1;
                psVar6 = psVar6 + 0x2c;
              }
              if (lVar13 == *psVar6) {
                lVar4 = *(long *)(psVar6 + 8);
                goto LAB_00166c3c;
              }
            }
            else {
              lVar3 = 0;
              lVar4 = lVar9;
              while (lVar3 < lVar4) {
                lVar7 = lVar3 + lVar4 >> 1;
                if (lVar13 < psVar12[lVar7 * 0x2c]) {
                  lVar4 = lVar7;
                }
                else {
                  if (lVar13 <= psVar12[lVar7 * 0x2c]) {
                    lVar4 = *(long *)(psVar12 + lVar7 * 0x2c + 8);
                    goto LAB_00166c3c;
                  }
                  lVar3 = lVar7 + 1;
                }
              }
            }
            if (*(long *)(psVar12 + lVar3 * 0x2c + -0x1c) == 0) {
              uVar5 = FT_DivFix(*(long *)(psVar12 + lVar3 * 0x2c + 8) -
                                *(long *)(psVar12 + lVar3 * 0x2c + -0x24),
                                (long)((int)psVar12[lVar3 * 0x2c] -
                                      (int)psVar12[lVar3 * 0x2c + -0x2c]));
              *(undefined8 *)(psVar12 + lVar3 * 0x2c + -0x1c) = uVar5;
            }
            lVar4 = *(long *)(psVar12 + lVar3 * 0x2c + -0x24);
            lVar3 = FT_MulFix(lVar13 - psVar12[lVar3 * 0x2c + -0x2c],
                              *(undefined8 *)(psVar12 + lVar3 * 0x2c + -0x1c));
            lVar4 = lVar4 + lVar3;
          }
          else {
            lVar4 = (lVar3 - *(long *)(psVar1 + -0x28)) + *(long *)(psVar1 + -0x24);
          }
        }
        else {
          lVar4 = *(long *)(psVar12 + 8) - (*(long *)(psVar12 + 4) - lVar3);
        }
LAB_00166c3c:
        if (param_2 == 0) {
          *(long *)(puVar11 + 0x10) = lVar4;
        }
        else {
          *(long *)(puVar11 + 0x14) = lVar4;
        }
        *puVar11 = uVar8 | *puVar11;
      }
    }
  }
  return;
}

