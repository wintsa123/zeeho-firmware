// 功能：功能未能确认。
// rea decompile_all
// name: FUN_002160cc
// address: 0x2160cc
// body: available
// range: 0x2160cc-0x2165cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002160cc(long param_1,long param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  
  uVar1 = *(ushort *)(param_2 + 2);
  iVar14 = 3;
  if (uVar1 != 0) {
    iVar14 = 4;
  }
  iVar7 = 0x8a;
  if (uVar1 != 0) {
    iVar7 = 7;
  }
  lVar13 = 0;
  uVar9 = 0xffffffff;
  iVar6 = 0;
  uVar8 = (uint)uVar1;
  do {
    if (param_3 < (int)lVar13) {
      return;
    }
    iVar5 = iVar6 + 1;
    uVar12 = (uint)*(ushort *)(param_2 + lVar13 * 4 + 6);
    if (iVar5 < iVar7) {
      if (uVar8 != uVar12) {
        if (iVar14 <= iVar5) goto LAB_002161e8;
        lVar11 = param_1 + (long)(int)uVar8 * 4;
        do {
          uVar9 = *(uint *)(param_1 + 0x1734);
          uVar1 = *(ushort *)(param_1 + 0x1730);
          uVar2 = *(ushort *)(lVar11 + 0xabe);
          uVar15 = (uint)*(ushort *)(lVar11 + 0xabc);
          iVar14 = uVar15 << (ulong)(uVar9 & 0x1f);
          *(ushort *)(param_1 + 0x1730) = (ushort)iVar14 | uVar1;
          if ((int)(0x10 - (uint)uVar2) < (int)uVar9) {
            lVar10 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar10 + 1;
            *(byte *)(*(long *)(param_1 + 0x10) + lVar10) = (byte)iVar14 | (byte)uVar1;
            lVar10 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar10 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + lVar10) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
            iVar14 = (uVar2 - 0x10) + *(int *)(param_1 + 0x1734);
            *(short *)(param_1 + 0x1730) =
                 (short)((int)uVar15 >> (0x10U - *(int *)(param_1 + 0x1734) & 0x1f));
          }
          else {
            iVar14 = uVar9 + uVar2;
          }
          *(int *)(param_1 + 0x1734) = iVar14;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        goto LAB_002161b8;
      }
    }
    else {
LAB_002161e8:
      sVar4 = *(short *)(param_1 + 0x1730);
      uVar15 = *(uint *)(param_1 + 0x1734);
      if (uVar8 == 0) {
        if (iVar5 < 0xb) {
          uVar1 = *(ushort *)(param_1 + 0xb00);
          uVar2 = *(ushort *)(param_1 + 0xb02);
          uVar9 = (int)sVar4 | (uint)uVar1 << (ulong)(uVar15 & 0x1f);
          *(short *)(param_1 + 0x1730) = (short)uVar9;
          if ((int)(0x10 - (uint)uVar2) < (int)uVar15) {
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar9;
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + lVar11) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
            iVar14 = (uVar2 - 0x10) + *(int *)(param_1 + 0x1734);
            *(short *)(param_1 + 0x1730) =
                 (short)((int)(uint)uVar1 >> (0x10U - *(int *)(param_1 + 0x1734) & 0x1f));
          }
          else {
            iVar14 = uVar2 + uVar15;
          }
          *(int *)(param_1 + 0x1734) = iVar14;
          uVar9 = *(uint *)(param_1 + 0x1734);
          if ((int)uVar9 < 0xe) {
            iVar14 = uVar9 + 3;
            *(ushort *)(param_1 + 0x1730) =
                 *(ushort *)(param_1 + 0x1730) |
                 (ushort)((iVar6 - 2U & 0xffff) << (ulong)(uVar9 & 0x1f));
            goto LAB_002164a4;
          }
          lVar11 = *(long *)(param_1 + 0x28);
          uVar15 = iVar6 - 2U & 0xffff;
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          uVar1 = *(ushort *)(param_1 + 0x1730) | (ushort)(uVar15 << (ulong)(uVar9 & 0x1f));
          *(ushort *)(param_1 + 0x1730) = uVar1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar1;
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
          iVar14 = *(int *)(param_1 + 0x1734) + -0xd;
          *(short *)(param_1 + 0x1730) =
               (short)((int)uVar15 >> (0x10U - *(int *)(param_1 + 0x1734) & 0x1f));
        }
        else {
          uVar1 = *(ushort *)(param_1 + 0xb04);
          uVar2 = *(ushort *)(param_1 + 0xb06);
          uVar9 = (int)sVar4 | (uint)uVar1 << (ulong)(uVar15 & 0x1f);
          *(short *)(param_1 + 0x1730) = (short)uVar9;
          if ((int)(0x10 - (uint)uVar2) < (int)uVar15) {
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar9;
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + lVar11) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
            iVar14 = (uVar2 - 0x10) + *(int *)(param_1 + 0x1734);
            *(short *)(param_1 + 0x1730) =
                 (short)((int)(uint)uVar1 >> (0x10U - *(int *)(param_1 + 0x1734) & 0x1f));
          }
          else {
            iVar14 = uVar2 + uVar15;
          }
          *(int *)(param_1 + 0x1734) = iVar14;
          uVar9 = *(uint *)(param_1 + 0x1734);
          if ((int)uVar9 < 10) {
            iVar14 = uVar9 + 7;
            *(ushort *)(param_1 + 0x1730) =
                 *(ushort *)(param_1 + 0x1730) |
                 (ushort)((iVar6 - 10U & 0xffff) << (ulong)(uVar9 & 0x1f));
LAB_002164a4:
            *(int *)(param_1 + 0x1734) = iVar14;
            goto LAB_002161b8;
          }
          lVar11 = *(long *)(param_1 + 0x28);
          uVar15 = iVar6 - 10U & 0xffff;
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          uVar1 = *(ushort *)(param_1 + 0x1730) | (ushort)(uVar15 << (ulong)(uVar9 & 0x1f));
          *(ushort *)(param_1 + 0x1730) = uVar1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar1;
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
          iVar14 = *(int *)(param_1 + 0x1734) + -9;
          *(short *)(param_1 + 0x1730) =
               (short)((int)uVar15 >> (0x10U - *(int *)(param_1 + 0x1734) & 0x1f));
        }
        *(int *)(param_1 + 0x1734) = iVar14;
      }
      else {
        if (uVar9 != uVar8) {
          lVar11 = param_1 + (long)(int)uVar8 * 4;
          uVar1 = *(ushort *)(lVar11 + 0xabe);
          uVar16 = (uint)*(ushort *)(lVar11 + 0xabc);
          uVar9 = (int)sVar4 | uVar16 << (ulong)(uVar15 & 0x1f);
          *(short *)(param_1 + 0x1730) = (short)uVar9;
          if ((int)(0x10 - (uint)uVar1) < (int)uVar15) {
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar9;
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + lVar11) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
            iVar14 = (uVar1 - 0x10) + *(int *)(param_1 + 0x1734);
            *(short *)(param_1 + 0x1730) =
                 (short)((int)uVar16 >> (0x10U - *(int *)(param_1 + 0x1734) & 0x1f));
          }
          else {
            iVar14 = uVar1 + uVar15;
          }
          *(int *)(param_1 + 0x1734) = iVar14;
          iVar5 = iVar6;
        }
        uVar9 = *(uint *)(param_1 + 0x1734);
        uVar1 = *(ushort *)(param_1 + 0xafc);
        uVar2 = *(ushort *)(param_1 + 0x1730);
        uVar3 = *(ushort *)(param_1 + 0xafe);
        iVar14 = (uint)uVar1 << (ulong)(uVar9 & 0x1f);
        *(ushort *)(param_1 + 0x1730) = (ushort)iVar14 | uVar2;
        if ((int)(0x10 - (uint)uVar3) < (int)uVar9) {
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(byte *)(*(long *)(param_1 + 0x10) + lVar11) = (byte)iVar14 | (byte)uVar2;
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
          iVar14 = (uVar3 - 0x10) + *(int *)(param_1 + 0x1734);
          *(short *)(param_1 + 0x1730) =
               (short)((int)(uint)uVar1 >> (0x10U - *(int *)(param_1 + 0x1734) & 0x1f));
        }
        else {
          iVar14 = uVar9 + uVar3;
        }
        *(int *)(param_1 + 0x1734) = iVar14;
        uVar9 = *(uint *)(param_1 + 0x1734);
        if ((int)uVar9 < 0xf) {
          *(ushort *)(param_1 + 0x1730) =
               *(ushort *)(param_1 + 0x1730) |
               (ushort)((iVar5 - 3U & 0xffff) << (ulong)(uVar9 & 0x1f));
          *(uint *)(param_1 + 0x1734) = uVar9 + 2;
        }
        else {
          uVar15 = iVar5 - 3U & 0xffff;
          uVar1 = *(ushort *)(param_1 + 0x1730) | (ushort)(uVar15 << (ulong)(uVar9 & 0x1f));
          lVar11 = *(long *)(param_1 + 0x28);
          *(ushort *)(param_1 + 0x1730) = uVar1;
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar1;
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
          iVar14 = *(int *)(param_1 + 0x1734);
          *(int *)(param_1 + 0x1734) = iVar14 + -0xe;
          *(short *)(param_1 + 0x1730) = (short)((int)uVar15 >> (0x10U - iVar14 & 0x1f));
        }
      }
LAB_002161b8:
      uVar9 = uVar8;
      if (uVar12 == 0) {
        iVar5 = 0;
        iVar14 = 3;
        iVar7 = 0x8a;
      }
      else {
        iVar5 = 0;
        iVar14 = 4;
        if (uVar8 == uVar12) {
          iVar14 = 3;
        }
        iVar7 = 7;
        if (uVar8 == uVar12) {
          iVar7 = 6;
        }
      }
    }
    lVar13 = lVar13 + 1;
    iVar6 = iVar5;
    uVar8 = uVar12;
  } while( true );
}

