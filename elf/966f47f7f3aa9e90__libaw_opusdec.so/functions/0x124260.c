// 功能：功能未能确认。
// rea decompile_all
// name: silk_insertion_sort_decreasing_int16
// address: 0x124260
// body: available
// range: 0x124260-0x1243db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_insertion_sort_decreasing_int16
               (long param_1,undefined4 *param_2,uint param_3,ulong param_4)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  short *psVar10;
  long lVar11;
  ulong uVar12;
  short *psVar13;
  ulong uVar14;
  int iVar15;
  
  iVar5 = (int)param_4;
  lVar7 = 0;
  if (0 < iVar5) {
    do {
      param_2[lVar7] = (int)lVar7;
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < iVar5);
    if (1 < iVar5) {
      psVar13 = (short *)(param_1 + -2);
      uVar14 = 0;
      iVar15 = 1;
      puVar6 = param_2;
      do {
        sVar2 = psVar13[2];
        uVar9 = uVar14 & 0xffffffff;
        sVar3 = psVar13[1];
        uVar12 = uVar14;
        if (sVar3 < sVar2) {
          puVar8 = puVar6;
          psVar10 = psVar13;
          do {
            uVar1 = *puVar8;
            uVar4 = (int)uVar9 - 1;
            uVar9 = (ulong)uVar4;
            psVar10[2] = sVar3;
            puVar8[1] = uVar1;
            uVar12 = uVar12 - 1;
            puVar8 = puVar8 + -1;
            if (uVar4 == 0xffffffff) {
              uVar12 = 0xffffffffffffffff;
              break;
            }
            sVar3 = *psVar10;
            psVar10 = psVar10 + -1;
          } while (sVar3 < sVar2);
        }
        uVar14 = uVar14 + 1;
        puVar6 = puVar6 + 1;
        psVar13 = psVar13 + 1;
        *(short *)(param_1 + (uVar12 + 1) * 2) = sVar2;
        param_2[uVar12 + 1] = iVar15;
        iVar15 = iVar15 + 1;
      } while (iVar5 != iVar15);
    }
  }
  if ((int)param_3 <= iVar5) {
    return;
  }
  iVar5 = iVar5 + -2;
  uVar14 = -(param_4 >> 0x1f & 1) & 0xfffffffe00000000 | (param_4 & 0xffffffff) << 1;
  param_4 = param_4 & 0xffffffff;
  lVar7 = (long)iVar5;
  psVar13 = (short *)(param_1 + uVar14);
  do {
    sVar2 = *psVar13;
    if (*(short *)(param_1 + (uVar14 - 2)) < sVar2) {
      lVar11 = lVar7;
      if ((-1 < iVar5) && (sVar3 = *(short *)(param_1 + lVar7 * 2), sVar3 < sVar2)) {
        puVar6 = param_2 + lVar7;
        psVar10 = (short *)(param_1 + lVar7 * 2 + -2);
        iVar15 = iVar5;
        do {
          uVar1 = *puVar6;
          iVar15 = iVar15 + -1;
          psVar10[2] = sVar3;
          puVar6[1] = uVar1;
          lVar11 = lVar11 + -1;
          puVar6 = puVar6 + -1;
          if (iVar15 == -1) {
            lVar11 = -1;
            break;
          }
          sVar3 = *psVar10;
          psVar10 = psVar10 + -1;
        } while (sVar3 < sVar2);
      }
      *(short *)(param_1 + (lVar11 + 1) * 2) = sVar2;
      param_2[lVar11 + 1] = (int)param_4;
    }
    uVar4 = (int)param_4 + 1;
    param_4 = (ulong)uVar4;
    psVar13 = psVar13 + 1;
    if (param_3 == uVar4) {
      return;
    }
  } while( true );
}

