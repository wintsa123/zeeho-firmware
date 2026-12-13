// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00318fa4
// address: 0x318fa4
// body: available
// range: 0x318fa4-0x319117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00318fa4(long *param_1,long param_2,int param_3,int param_4,int param_5,ulong param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint3 uVar7;
  uint3 uVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  lVar1 = *param_1;
  lVar3 = param_1[1];
  uVar15 = -(param_6 >> 0x1f & 1) & 0xfffffffc00000000 | (param_6 & 0xffffffff) << 2;
  lVar2 = param_1[2];
  lVar4 = param_1[3];
  for (lVar17 = 0; (int)lVar17 < param_4; lVar17 = lVar17 + 1) {
    iVar5 = *(int *)(lVar4 + lVar17 * 4);
    lVar18 = *(long *)(lVar3 + lVar17 * 8);
    if (iVar5 < 1) {
      for (lVar19 = 0; (int)lVar19 < param_3; lVar19 = lVar19 + 1) {
        iVar5 = *(int *)(lVar2 + lVar19 * 4);
        lVar14 = (long)*(int *)(lVar1 + lVar19 * 4) * 4;
        uVar13 = *(uint *)(lVar18 + lVar14);
        if (0 < iVar5) {
          uVar16 = (ulong)*(uint *)(lVar18 + lVar14 + 4);
          uVar16 = ((uVar16 | uVar16 << 0x18) & 0xff00ff00ff00ff) * (long)iVar5 +
                   (((ulong)uVar13 | (ulong)uVar13 << 0x18) & 0xff00ff00ff00ff) *
                   (ulong)(0x100 - iVar5) >> 8 & 0xff00ff00ff00ff;
          uVar13 = (uint)(uVar16 >> 0x18) | (uint)uVar16;
        }
        *(uint *)(param_2 + lVar19 * 4) = uVar13;
      }
    }
    else {
      sVar9 = (short)iVar5;
      sVar11 = 0x100 - sVar9;
      for (lVar19 = 0; (int)lVar19 < param_3; lVar19 = lVar19 + 1) {
        iVar6 = *(int *)(lVar2 + lVar19 * 4);
        lVar14 = (long)*(int *)(lVar1 + lVar19 * 4) * 4;
        if (iVar6 < 1) {
          uVar16 = (ulong)*(uint *)(lVar18 + lVar14 + uVar15);
          uVar16 = ((uVar16 | uVar16 << 0x18) & 0xff00ff00ff00ff) * (long)iVar5 +
                   (((ulong)*(uint *)(lVar18 + lVar14) | (ulong)*(uint *)(lVar18 + lVar14) << 0x18)
                   & 0xff00ff00ff00ff) * (ulong)(0x100 - iVar5) >> 8 & 0xff00ff00ff00ff;
          *(uint *)(param_2 + lVar19 * 4) = (uint)(uVar16 >> 0x18) | (uint)uVar16;
        }
        else {
          uVar20 = *(undefined8 *)(lVar18 + lVar14);
          uVar21 = *(undefined8 *)(lVar18 + lVar14 + uVar15);
          sVar10 = (short)iVar6;
          uVar7 = CONCAT12((char)((ulong)uVar21 >> 8),(short)uVar21) & 0xff00ff;
          uVar8 = CONCAT12((char)((ulong)uVar20 >> 8),(short)uVar20) & 0xff00ff;
          sVar12 = 0x100 - sVar10;
          *(uint *)(param_2 + lVar19 * 4) =
               CONCAT13((char)((ushort)(((ushort)((ushort)(byte)((ulong)uVar20 >> 0x18) * sVar11 +
                                                 (ushort)(byte)((ulong)uVar21 >> 0x18) * sVar9) >> 8
                                        ) * sVar12 +
                                       ((ushort)((ushort)(byte)((ulong)uVar20 >> 0x38) * sVar11 +
                                                (ushort)(byte)((ulong)uVar21 >> 0x38) * sVar9) >> 8)
                                       * sVar10) >> 8),
                        CONCAT12((char)((ushort)(((ushort)((ushort)(byte)((ulong)uVar20 >> 0x10) *
                                                           sVar11 + (ushort)(byte)((ulong)uVar21 >>
                                                                                  0x10) * sVar9) >>
                                                 8) * sVar12 +
                                                ((ushort)((ushort)(byte)((ulong)uVar20 >> 0x30) *
                                                          sVar11 + (ushort)(byte)((ulong)uVar21 >>
                                                                                 0x30) * sVar9) >> 8
                                                ) * sVar10) >> 8),
                                 CONCAT11((char)((ushort)(((ushort)((ushort)(byte)(uVar8 >> 0x10) *
                                                                    sVar11 + (ushort)(byte)(uVar7 >>
                                                                                           0x10) *
                                                                             sVar9) >> 8) * sVar12 +
                                                         ((ushort)((ushort)(byte)((ulong)uVar20 >>
                                                                                 0x28) * sVar11 +
                                                                  (ushort)(byte)((ulong)uVar21 >>
                                                                                0x28) * sVar9) >> 8)
                                                         * sVar10) >> 8),
                                          (char)((ushort)(((ushort)((short)uVar8 * sVar11 +
                                                                   (short)uVar7 * sVar9) >> 8) *
                                                          sVar12 + ((ushort)((ushort)(byte)((ulong)
                                                  uVar20 >> 0x20) * sVar11 +
                                                  (ushort)(byte)((ulong)uVar21 >> 0x20) * sVar9) >>
                                                  8) * sVar10) >> 8))));
        }
      }
    }
    param_2 = param_2 + (long)param_5 * 4;
  }
  return;
}

