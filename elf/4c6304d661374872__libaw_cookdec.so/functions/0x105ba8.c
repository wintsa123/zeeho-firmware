// 功能：功能未能确认；检查 uVar15 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: cook_JointDecodeMLT
// address: 0x105ba8
// body: available
// range: 0x105ba8-0x106033 inclusive
// range: 0x106038-0x106043 inclusive
// range: 0x106048-0x106053 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cook_JointDecodeMLT(int *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  iVar16 = param_1[5];
  uVar5 = param_1[6];
  iVar9 = param_1[2];
  iVar6 = *(int *)(&DAT_0010b960 + (long)(int)uVar5 * 4);
  if (iVar16 < iVar9) {
    uVar15 = (ulong)(uint)(iVar16 * 0x14);
    uVar17 = -(ulong)((iVar16 * 5 & 0x3fffffffU) >> 0x1d) & 0xfffffffc00000000 | uVar15 << 2;
    piVar13 = (int *)(param_3 + uVar17);
    piVar12 = (int *)(param_2 + uVar17);
    do {
      while( true ) {
        iVar9 = *(int *)(&DAT_0010b980 +
                        (long)(iVar6 + param_1[(long)*(int *)(&DAT_0010b890 + (long)iVar16 * 4) +
                                               0x13c8]) * 4);
        iVar7 = *(int *)(&DAT_0010b980 +
                        (long)(((1 << (ulong)(uVar5 & 0x1f)) + iVar6 + -2) -
                              param_1[(long)*(int *)(&DAT_0010b890 + (long)iVar16 * 4) + 0x13c8]) *
                        4);
        iVar14 = (int)uVar15;
        if (piVar12 < piVar13 + 4 && piVar13 < piVar12 + 4) break;
        uVar15 = -((ulong)piVar12 >> 2 & 3);
        uVar4 = (uint)uVar15 & 3;
        uVar10 = (ulong)uVar4;
        if ((uVar15 & 3) == 0) {
          iVar22 = 5;
          iVar21 = 0x14;
          iVar8 = 0x14;
          iVar20 = 0x14;
          uVar10 = 0;
          uVar11 = 0;
        }
        else {
          *piVar13 = (int)((ulong)((long)iVar7 * (long)*piVar12) >> 0x20) << 1;
          *piVar12 = (int)((ulong)((long)iVar9 * (long)*piVar12) >> 0x20) << 1;
          uVar11 = uVar4;
          if (uVar4 == 1) {
            iVar20 = 0x13;
          }
          else {
            lVar19 = (long)(iVar14 + 1);
            *(int *)(param_3 + lVar19 * 4) =
                 (int)((ulong)((long)iVar7 * (long)*(int *)(param_2 + lVar19 * 4)) >> 0x20) << 1;
            *(int *)(param_2 + lVar19 * 4) =
                 (int)((ulong)((long)iVar9 * (long)*(int *)(param_2 + lVar19 * 4)) >> 0x20) << 1;
            if (uVar4 == 3) {
              iVar20 = 0x11;
              lVar19 = (long)(iVar14 + 2);
              *(int *)(param_3 + lVar19 * 4) =
                   (int)((ulong)((long)*(int *)(param_2 + lVar19 * 4) * (long)iVar7) >> 0x20) << 1;
              *(int *)(param_2 + lVar19 * 4) =
                   (int)((ulong)((long)*(int *)(param_2 + lVar19 * 4) * (long)iVar9) >> 0x20) << 1;
            }
            else {
              iVar20 = 0x12;
              uVar11 = 2;
            }
          }
          iVar8 = 0x14 - uVar4;
          iVar21 = 0x10;
          iVar22 = 4;
        }
        lVar19 = uVar17 + uVar10 * 4;
        lVar1 = param_2 + lVar19;
        lVar2 = param_3 + lVar19;
        uVar24 = ((undefined8 *)(param_2 + lVar19))[1];
        uVar23 = *(undefined8 *)(param_2 + lVar19);
        lVar18 = (uVar10 + (long)iVar14) * 4;
        lVar3 = param_2 + lVar18;
        ((undefined8 *)(param_3 + lVar19))[1] =
             CONCAT44((int)((ulong)((long)iVar7 * (long)(int)((ulong)uVar24 >> 0x20)) >> 0x20) << 1,
                      (int)((ulong)((long)iVar7 * (long)(int)uVar24) >> 0x20) << 1);
        *(undefined8 *)(param_3 + lVar19) =
             CONCAT44((int)((ulong)((long)iVar7 * (long)(int)((ulong)uVar23 >> 0x20)) >> 0x20) << 1,
                      (int)((ulong)((long)iVar7 * (long)(int)uVar23) >> 0x20) << 1);
        uVar24 = ((undefined8 *)(param_2 + lVar18))[1];
        uVar23 = *(undefined8 *)(param_2 + lVar18);
        ((undefined8 *)(param_2 + lVar18))[1] =
             CONCAT44((int)((ulong)((long)iVar9 * (long)(int)((ulong)uVar24 >> 0x20)) >> 0x20) << 1,
                      (int)((ulong)((long)iVar9 * (long)(int)uVar24) >> 0x20) << 1);
        *(undefined8 *)(param_2 + lVar18) =
             CONCAT44((int)((ulong)((long)iVar9 * (long)(int)((ulong)uVar23 >> 0x20)) >> 0x20) << 1,
                      (int)((ulong)((long)iVar9 * (long)(int)uVar23) >> 0x20) << 1);
        uVar23 = *(undefined8 *)(lVar1 + 0x10);
        *(ulong *)(lVar2 + 0x18) =
             CONCAT44((int)((ulong)((long)iVar7 *
                                   (long)(int)((ulong)*(undefined8 *)(lVar1 + 0x18) >> 0x20)) >>
                           0x20) << 1,
                      (int)((ulong)((long)iVar7 * (long)(int)*(undefined8 *)(lVar1 + 0x18)) >> 0x20)
                      << 1);
        *(ulong *)(lVar2 + 0x10) =
             CONCAT44((int)((ulong)((long)iVar7 * (long)(int)((ulong)uVar23 >> 0x20)) >> 0x20) << 1,
                      (int)((ulong)((long)iVar7 * (long)(int)uVar23) >> 0x20) << 1);
        *(ulong *)(lVar3 + 0x18) =
             CONCAT44((int)((ulong)((long)iVar9 *
                                   (long)(int)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20)) >>
                           0x20) << 1,
                      (int)((ulong)((long)iVar9 * (long)(int)*(undefined8 *)(lVar3 + 0x18)) >> 0x20)
                      << 1);
        *(ulong *)(lVar3 + 0x10) =
             CONCAT44((int)((ulong)((long)iVar9 *
                                   (long)(int)((ulong)*(undefined8 *)(lVar3 + 0x10) >> 0x20)) >>
                           0x20) << 1,
                      (int)((ulong)((long)iVar9 * (long)(int)*(undefined8 *)(lVar3 + 0x10)) >> 0x20)
                      << 1);
        uVar23 = *(undefined8 *)(lVar1 + 0x20);
        *(ulong *)(lVar2 + 0x28) =
             CONCAT44((int)((ulong)((long)iVar7 *
                                   (long)(int)((ulong)*(undefined8 *)(lVar1 + 0x28) >> 0x20)) >>
                           0x20) << 1,
                      (int)((ulong)((long)iVar7 * (long)(int)*(undefined8 *)(lVar1 + 0x28)) >> 0x20)
                      << 1);
        *(ulong *)(lVar2 + 0x20) =
             CONCAT44((int)((ulong)((long)iVar7 * (long)(int)((ulong)uVar23 >> 0x20)) >> 0x20) << 1,
                      (int)((ulong)((long)iVar7 * (long)(int)uVar23) >> 0x20) << 1);
        *(ulong *)(lVar3 + 0x28) =
             CONCAT44((int)((ulong)((long)iVar9 *
                                   (long)(int)((ulong)*(undefined8 *)(lVar3 + 0x28) >> 0x20)) >>
                           0x20) << 1,
                      (int)((ulong)((long)iVar9 * (long)(int)*(undefined8 *)(lVar3 + 0x28)) >> 0x20)
                      << 1);
        *(ulong *)(lVar3 + 0x20) =
             CONCAT44((int)((ulong)((long)iVar9 *
                                   (long)(int)((ulong)*(undefined8 *)(lVar3 + 0x20) >> 0x20)) >>
                           0x20) << 1,
                      (int)((ulong)((long)iVar9 * (long)(int)*(undefined8 *)(lVar3 + 0x20)) >> 0x20)
                      << 1);
        uVar23 = *(undefined8 *)(lVar1 + 0x30);
        *(ulong *)(lVar2 + 0x38) =
             CONCAT44((int)((ulong)((long)iVar7 *
                                   (long)(int)((ulong)*(undefined8 *)(lVar1 + 0x38) >> 0x20)) >>
                           0x20) << 1,
                      (int)((ulong)((long)iVar7 * (long)(int)*(undefined8 *)(lVar1 + 0x38)) >> 0x20)
                      << 1);
        *(ulong *)(lVar2 + 0x30) =
             CONCAT44((int)((ulong)((long)iVar7 * (long)(int)((ulong)uVar23 >> 0x20)) >> 0x20) << 1,
                      (int)((ulong)((long)iVar7 * (long)(int)uVar23) >> 0x20) << 1);
        *(ulong *)(lVar3 + 0x38) =
             CONCAT44((int)((ulong)((long)iVar9 *
                                   (long)(int)((ulong)*(undefined8 *)(lVar3 + 0x38) >> 0x20)) >>
                           0x20) << 1,
                      (int)((ulong)((long)iVar9 * (long)(int)*(undefined8 *)(lVar3 + 0x38)) >> 0x20)
                      << 1);
        *(ulong *)(lVar3 + 0x30) =
             CONCAT44((int)((ulong)((long)iVar9 *
                                   (long)(int)((ulong)*(undefined8 *)(lVar3 + 0x30) >> 0x20)) >>
                           0x20) << 1,
                      (int)((ulong)((long)iVar9 * (long)(int)*(undefined8 *)(lVar3 + 0x30)) >> 0x20)
                      << 1);
        if (iVar22 == 5) {
          uVar23 = *(undefined8 *)(lVar1 + 0x40);
          *(ulong *)(lVar2 + 0x48) =
               CONCAT44((int)((ulong)((long)(int)((ulong)*(undefined8 *)(lVar1 + 0x48) >> 0x20) *
                                     (long)iVar7) >> 0x20) << 1,
                        (int)((ulong)((long)(int)*(undefined8 *)(lVar1 + 0x48) * (long)iVar7) >>
                             0x20) << 1);
          *(ulong *)(lVar2 + 0x40) =
               CONCAT44((int)((ulong)((long)(int)((ulong)uVar23 >> 0x20) * (long)iVar7) >> 0x20) <<
                        1,(int)((ulong)((long)(int)uVar23 * (long)iVar7) >> 0x20) << 1);
          *(ulong *)(lVar3 + 0x48) =
               CONCAT44((int)((ulong)((long)(int)((ulong)*(undefined8 *)(lVar3 + 0x48) >> 0x20) *
                                     (long)iVar9) >> 0x20) << 1,
                        (int)((ulong)((long)(int)*(undefined8 *)(lVar3 + 0x48) * (long)iVar9) >>
                             0x20) << 1);
          *(ulong *)(lVar3 + 0x40) =
               CONCAT44((int)((ulong)((long)(int)((ulong)*(undefined8 *)(lVar3 + 0x40) >> 0x20) *
                                     (long)iVar9) >> 0x20) << 1,
                        (int)((ulong)((long)(int)*(undefined8 *)(lVar3 + 0x40) * (long)iVar9) >>
                             0x20) << 1);
        }
        iVar22 = iVar21 + uVar11;
        if (iVar21 != iVar8) {
          lVar19 = (long)(iVar14 + iVar22);
          *(int *)(param_3 + lVar19 * 4) =
               (int)((ulong)((long)*(int *)(param_2 + lVar19 * 4) * (long)iVar7) >> 0x20) << 1;
          *(int *)(param_2 + lVar19 * 4) =
               (int)((ulong)((long)*(int *)(param_2 + lVar19 * 4) * (long)iVar9) >> 0x20) << 1;
          if (iVar20 - iVar21 != 1) {
            lVar19 = (long)(iVar22 + 1 + iVar14);
            *(int *)(param_3 + lVar19 * 4) =
                 (int)((ulong)((long)iVar7 * (long)*(int *)(param_2 + lVar19 * 4)) >> 0x20) << 1;
            *(int *)(param_2 + lVar19 * 4) =
                 (int)((ulong)((long)iVar9 * (long)*(int *)(param_2 + lVar19 * 4)) >> 0x20) << 1;
            if (iVar20 - iVar21 != 2) {
              lVar19 = (long)(iVar14 + iVar22 + 2);
              *(int *)(param_3 + lVar19 * 4) =
                   (int)((ulong)((long)iVar7 * (long)*(int *)(param_2 + lVar19 * 4)) >> 0x20) << 1;
              *(int *)(param_2 + lVar19 * 4) =
                   (int)((ulong)((long)iVar9 * (long)*(int *)(param_2 + lVar19 * 4)) >> 0x20) << 1;
            }
          }
        }
        iVar9 = param_1[2];
        iVar16 = iVar16 + 1;
        piVar13 = piVar13 + 0x14;
        piVar12 = piVar12 + 0x14;
        uVar17 = uVar17 + 0x50;
        uVar15 = (ulong)(iVar14 + 0x14);
        if (iVar9 <= iVar16) goto LAB_00105fe0;
      }
      lVar19 = 0;
      do {
        *(int *)((long)piVar13 + lVar19) =
             (int)((ulong)((long)*(int *)((long)piVar12 + lVar19) * (long)iVar7) >> 0x20) << 1;
        *(int *)((long)piVar12 + lVar19) =
             (int)((ulong)((long)*(int *)((long)piVar12 + lVar19) * (long)iVar9) >> 0x20) << 1;
        lVar19 = lVar19 + 4;
      } while (lVar19 != 0x50);
      iVar9 = param_1[2];
      iVar16 = iVar16 + 1;
      piVar13 = piVar13 + 0x14;
      piVar12 = piVar12 + 0x14;
      uVar17 = uVar17 + 0x50;
      uVar15 = (ulong)(iVar14 + 0x14);
    } while (iVar16 < iVar9);
  }
LAB_00105fe0:
  uVar17 = (ulong)(uint)(iVar9 * 0x14);
  if (iVar9 * 0x14 < *param_1) {
    uVar15 = -(ulong)((iVar9 * 5 & 0x3fffffffU) >> 0x1d) & 0xfffffffc00000000 | uVar17 << 2;
    lVar19 = 0;
    do {
      *(undefined4 *)(param_2 + uVar15 + lVar19) = 0;
      uVar5 = (int)uVar17 + 1;
      uVar17 = (ulong)uVar5;
      *(undefined4 *)(param_3 + uVar15 + lVar19) = 0;
      lVar19 = lVar19 + 4;
    } while ((int)uVar5 < *param_1);
  }
  return;
}

