// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x180 处的操作。
// rea decompile_all
// name: FUN_001530f0
// address: 0x1530f0
// body: available
// range: 0x1530f0-0x153447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001530f0(long param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  
  lVar14 = *(long *)(param_1 + 0x188);
  uVar7 = lVar14 >> 8 & 0xffffffff;
  iVar18 = (int)((ulong)lVar14 >> 8);
  iVar17 = (int)((ulong)param_3 >> 8);
  if (((iVar18 < *(int *)(param_1 + 0x14c)) || (iVar17 < *(int *)(param_1 + 0x14c))) &&
     ((*(int *)(param_1 + 0x148) <= iVar18 || (*(int *)(param_1 + 0x148) <= iVar17)))) {
    lVar16 = *(long *)(param_1 + 0x180);
    iVar5 = (int)((ulong)lVar16 >> 8);
    iVar15 = (int)((ulong)param_2 >> 8);
    uVar13 = lVar16 + (long)iVar5 * -0x100;
    uVar11 = lVar14 + (long)iVar18 * -0x100;
    if (iVar5 != iVar15 || iVar18 != iVar17) {
      lVar14 = param_3 - lVar14;
      if (lVar14 == 0) {
        FUN_0015305c(param_1,iVar15);
      }
      else {
        lVar16 = param_2 - lVar16;
        if (lVar16 == 0) {
          iVar3 = (int)uVar13 * 2;
          if (lVar14 < 1) {
            iVar18 = iVar18 + -1;
            do {
              *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) - (int)uVar11;
              iVar1 = iVar18 + -1;
              *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) - iVar3 * (int)uVar11;
              uVar11 = 0x100;
              FUN_0015305c(param_1,iVar5,iVar18);
              iVar18 = iVar1;
            } while (iVar17 + -1 != iVar1);
          }
          else {
            iVar18 = iVar18 + 1;
            do {
              iVar1 = iVar18 + 1;
              *(int *)(param_1 + 0x154) = (*(int *)(param_1 + 0x154) + 0x100) - (int)uVar11;
              *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + iVar3 * (0x100 - (int)uVar11);
              uVar11 = 0;
              FUN_0015305c(param_1,iVar5,iVar18);
              iVar18 = iVar1;
            } while (iVar17 + 1 != iVar1);
          }
        }
        else {
          if (iVar5 == iVar15) {
            lVar8 = 0;
          }
          else {
            lVar8 = 0;
            if (lVar16 != 0) {
              lVar8 = 0xffffffffffffff / lVar16;
            }
          }
          if (iVar18 == iVar17) {
            lVar9 = 0;
          }
          else {
            lVar9 = 0;
            if (lVar14 != 0) {
              lVar9 = 0xffffffffffffff / lVar14;
            }
          }
          lVar10 = uVar11 * lVar16 - uVar13 * lVar14;
          do {
            lVar6 = lVar10 + lVar16 * -0x100;
            iVar1 = (int)uVar11;
            iVar18 = *(int *)(param_1 + 0x150);
            iVar3 = *(int *)(param_1 + 0x154);
            iVar12 = (int)uVar13;
            if ((lVar10 < 1) && (0 < lVar6)) {
              lVar6 = lVar10 + lVar14 * -0x100;
              iVar5 = iVar5 + -1;
              uVar11 = (ulong)(lVar10 * lVar8) >> 0x38;
              bVar4 = (byte)((ulong)(lVar10 * lVar8) >> 0x38);
              *(uint *)(param_1 + 0x154) = (iVar3 - iVar1) + (uint)bVar4;
              *(uint *)(param_1 + 0x150) = iVar18 + ((uint)bVar4 - iVar1) * iVar12;
              uVar13 = 0x100;
            }
            else {
              lVar2 = lVar14 * 0x100 + lVar6;
              if ((lVar6 < 1) && (0 < lVar2)) {
                uVar7 = (ulong)((int)uVar7 + 1);
                uVar13 = (ulong)-(lVar6 * lVar9) >> 0x38;
                *(int *)(param_1 + 0x154) = (iVar3 + 0x100) - iVar1;
                uVar11 = 0;
                *(uint *)(param_1 + 0x150) =
                     iVar18 + (0x100 - iVar1) *
                              (iVar12 + (uint)(byte)((ulong)-(lVar6 * lVar9) >> 0x38));
              }
              else if ((lVar2 < 1) && (lVar6 = lVar14 * 0x100 + lVar10, -1 < lVar6)) {
                iVar5 = iVar5 + 1;
                uVar11 = (ulong)(lVar6 * lVar8) >> 0x38;
                bVar4 = (byte)((ulong)(lVar6 * lVar8) >> 0x38);
                *(uint *)(param_1 + 0x154) = (iVar3 - iVar1) + (uint)bVar4;
                uVar13 = 0;
                *(uint *)(param_1 + 0x150) = iVar18 + ((uint)bVar4 - iVar1) * (iVar12 + 0x100);
              }
              else {
                uVar7 = (ulong)((int)uVar7 - 1);
                lVar6 = lVar10 + lVar16 * 0x100;
                *(int *)(param_1 + 0x154) = iVar3 - iVar1;
                uVar13 = (ulong)(-lVar9 * lVar10) >> 0x38;
                *(uint *)(param_1 + 0x150) =
                     iVar18 - iVar1 * (iVar12 + (uint)(byte)((ulong)(-lVar9 * lVar10) >> 0x38));
                uVar11 = 0x100;
              }
            }
            FUN_0015305c(param_1,iVar5,uVar7);
            lVar10 = lVar6;
          } while (iVar5 != iVar15 || (int)uVar7 != iVar17);
        }
      }
    }
    iVar18 = (int)param_3 + iVar17 * -0x100;
    *(int *)(param_1 + 0x154) = (*(int *)(param_1 + 0x154) + iVar18) - (int)uVar11;
    *(int *)(param_1 + 0x150) =
         *(int *)(param_1 + 0x150) +
         ((int)param_2 + iVar15 * -0x100 + (int)uVar13) * (iVar18 - (int)uVar11);
  }
  *(long *)(param_1 + 0x180) = param_2;
  *(long *)(param_1 + 0x188) = param_3;
  return;
}

