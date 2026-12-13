// 功能：功能未能确认。
// rea decompile_all
// name: silk_insertion_sort_increasing
// address: 0x1240c8
// body: available
// range: 0x1240c8-0x1241eb inclusive
// range: 0x1241f0-0x12425b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_insertion_sort_increasing(long param_1,long param_2,uint param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  int *piVar13;
  long lVar14;
  
  iVar2 = (int)param_4;
  lVar5 = 0;
  if (0 < iVar2) {
    do {
      *(int *)(param_2 + lVar5 * 4) = (int)lVar5;
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar2);
    if (1 < iVar2) {
      piVar13 = (int *)(param_1 + -4);
      lVar5 = 0;
      uVar11 = 0;
      iVar12 = 1;
      do {
        iVar6 = *(int *)(param_1 + lVar5);
        uVar7 = uVar11 & 0xffffffff;
        iVar4 = piVar13[2];
        uVar10 = uVar11;
        if (iVar4 < iVar6) {
          puVar3 = (undefined4 *)(param_2 + lVar5);
          piVar8 = piVar13;
          do {
            piVar8[2] = iVar6;
            uVar1 = (int)uVar7 - 1;
            uVar7 = (ulong)uVar1;
            uVar10 = uVar10 - 1;
            puVar3[1] = *puVar3;
            if (uVar1 == 0xffffffff) {
              uVar10 = 0xffffffffffffffff;
              break;
            }
            iVar6 = *piVar8;
            puVar3 = puVar3 + -1;
            piVar8 = piVar8 + -1;
          } while (iVar4 < iVar6);
        }
        uVar11 = uVar11 + 1;
        lVar5 = lVar5 + 4;
        piVar13 = piVar13 + 1;
        *(int *)(param_1 + (uVar10 + 1) * 4) = iVar4;
        *(int *)(param_2 + (uVar10 + 1) * 4) = iVar12;
        iVar12 = iVar12 + 1;
      } while (iVar2 != iVar12);
    }
  }
  if ((int)param_3 <= iVar2) {
    return;
  }
  iVar2 = iVar2 + -2;
  uVar11 = -(param_4 >> 0x1f & 1) & 0xfffffffc00000000 | (param_4 & 0xffffffff) << 2;
  lVar14 = (long)iVar2;
  piVar13 = (int *)(param_1 + uVar11);
  param_4 = param_4 & 0xffffffff;
  lVar5 = lVar14 * 4;
  do {
    iVar12 = *piVar13;
    if (iVar12 < *(int *)(param_1 + (uVar11 - 4))) {
      lVar9 = lVar14;
      if ((-1 < iVar2) && (iVar4 = *(int *)(param_1 + lVar5), iVar12 < iVar4)) {
        puVar3 = (undefined4 *)(param_2 + lVar5);
        piVar8 = (int *)(param_1 + lVar5 + -4);
        iVar6 = iVar2;
        do {
          piVar8[2] = iVar4;
          iVar6 = iVar6 + -1;
          lVar9 = lVar9 + -1;
          puVar3[1] = *puVar3;
          if (iVar6 == -1) {
            lVar9 = -1;
            break;
          }
          iVar4 = *piVar8;
          puVar3 = puVar3 + -1;
          piVar8 = piVar8 + -1;
        } while (iVar12 < iVar4);
      }
      *(int *)(param_1 + (lVar9 + 1) * 4) = iVar12;
      *(int *)(param_2 + (lVar9 + 1) * 4) = (int)param_4;
    }
    uVar1 = (int)param_4 + 1;
    param_4 = (ulong)uVar1;
    piVar13 = piVar13 + 1;
    if (param_3 == uVar1) {
      return;
    }
  } while( true );
}

