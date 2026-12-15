// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0010966c
// address: 0x10966c
// body: available
// range: 0x10966c-0x109a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9465669c36e24316e5b7fa5953bba36ebbca91a15073d456dd774501b931e22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010966c(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  
  if (*(int *)(param_1 + 0x170c) != 0) {
    uVar12 = 0;
    do {
      uVar1 = (int)uVar12 + 1;
      uVar2 = *(uint *)(param_1 + 0x1734);
      bVar3 = *(byte *)(*(long *)(param_1 + 0x1700) + uVar12);
      uVar9 = (uint)*(ushort *)(*(long *)(param_1 + 0x1710) + uVar12 * 2);
      if (uVar9 == 0) {
        uVar4 = *(ushort *)(param_2 + (ulong)bVar3 * 4 + 2);
        uVar7 = (uint)*(ushort *)(param_2 + (ulong)bVar3 * 4);
        uVar9 = (int)*(short *)(param_1 + 0x1730) | uVar7 << (ulong)(uVar2 & 0x1f);
        *(short *)(param_1 + 0x1730) = (short)uVar9;
        if ((int)(0x10 - (uint)uVar4) < (int)uVar2) {
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar9;
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
          iVar10 = (uVar4 - 0x10) + *(int *)(param_1 + 0x1734);
          *(short *)(param_1 + 0x1730) =
               (short)((int)uVar7 >> (0x10U - *(int *)(param_1 + 0x1734) & 0x1f));
        }
        else {
          iVar10 = uVar4 + uVar2;
        }
        *(int *)(param_1 + 0x1734) = iVar10;
      }
      else {
        uVar13 = (uint)(byte)(&DAT_0010ff30)[(int)(uint)bVar3];
        lVar11 = (ulong)(uVar13 + 0x101) * 4;
        uVar4 = *(ushort *)(param_2 + lVar11 + 2);
        uVar14 = (uint)*(ushort *)(param_2 + lVar11);
        uVar7 = (int)*(short *)(param_1 + 0x1730) | uVar14 << (ulong)(uVar2 & 0x1f);
        *(short *)(param_1 + 0x1730) = (short)uVar7;
        if ((int)(0x10 - (uint)uVar4) < (int)uVar2) {
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar7;
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
          *(short *)(param_1 + 0x1730) =
               (short)((int)uVar14 >> (0x10U - *(int *)(param_1 + 0x1734) & 0x1f));
          iVar10 = (uVar4 - 0x10) + *(int *)(param_1 + 0x1734);
        }
        else {
          iVar10 = uVar4 + uVar2;
        }
        *(int *)(param_1 + 0x1734) = iVar10;
        iVar10 = *(int *)(&DAT_00110030 + (ulong)uVar13 * 4);
        if (iVar10 != 0) {
          uVar7 = *(uint *)(param_1 + 0x1734);
          uVar4 = *(ushort *)(param_1 + 0x1730);
          uVar2 = (uint)bVar3 - *(int *)(&DAT_001100a4 + (ulong)uVar13 * 4) & 0xffff;
          iVar8 = uVar2 << (ulong)(uVar7 & 0x1f);
          *(ushort *)(param_1 + 0x1730) = (ushort)iVar8 | uVar4;
          if (0x10 - iVar10 < (int)uVar7) {
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(byte *)(*(long *)(param_1 + 0x10) + lVar11) = (byte)iVar8 | (byte)uVar4;
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + lVar11) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
            iVar10 = iVar10 + -0x10 + *(int *)(param_1 + 0x1734);
            *(short *)(param_1 + 0x1730) =
                 (short)((int)uVar2 >> (0x10U - *(int *)(param_1 + 0x1734) & 0x1f));
          }
          else {
            iVar10 = iVar10 + uVar7;
          }
          *(int *)(param_1 + 0x1734) = iVar10;
        }
        uVar9 = uVar9 - 1;
        if (uVar9 < 0x100) {
          bVar3 = (&DAT_00110118)[uVar9];
        }
        else {
          bVar3 = (&DAT_00110118)[(uVar9 >> 7) + 0x100];
        }
        uVar12 = (ulong)bVar3;
        uVar4 = *(ushort *)(param_1 + 0x1730);
        uVar5 = *(ushort *)(param_3 + uVar12 * 4 + 2);
        uVar2 = *(uint *)(param_1 + 0x1734);
        uVar7 = (uint)*(ushort *)(param_3 + uVar12 * 4);
        iVar10 = uVar7 << (ulong)(uVar2 & 0x1f);
        *(ushort *)(param_1 + 0x1730) = (ushort)iVar10 | uVar4;
        if ((int)(0x10 - (uint)uVar5) < (int)uVar2) {
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(byte *)(*(long *)(param_1 + 0x10) + lVar11) = (byte)iVar10 | (byte)uVar4;
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
          iVar10 = (uVar5 - 0x10) + *(int *)(param_1 + 0x1734);
          *(short *)(param_1 + 0x1730) =
               (short)((int)uVar7 >> (0x10U - *(int *)(param_1 + 0x1734) & 0x1f));
        }
        else {
          iVar10 = uVar2 + uVar5;
        }
        iVar8 = *(int *)(&DAT_00110318 + uVar12 * 4);
        *(int *)(param_1 + 0x1734) = iVar10;
        if (iVar8 != 0) {
          uVar7 = *(uint *)(param_1 + 0x1734);
          uVar4 = *(ushort *)(param_1 + 0x1730);
          uVar2 = uVar9 - *(int *)(&DAT_00110390 + uVar12 * 4) & 0xffff;
          iVar10 = uVar2 << (ulong)(uVar7 & 0x1f);
          *(ushort *)(param_1 + 0x1730) = (ushort)iVar10 | uVar4;
          if (0x10 - iVar8 < (int)uVar7) {
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(byte *)(*(long *)(param_1 + 0x10) + lVar11) = (byte)iVar10 | (byte)uVar4;
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + lVar11) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
            iVar8 = iVar8 + -0x10 + *(int *)(param_1 + 0x1734);
            *(short *)(param_1 + 0x1730) =
                 (short)((int)uVar2 >> (0x10U - *(int *)(param_1 + 0x1734) & 0x1f));
          }
          else {
            iVar8 = iVar8 + uVar7;
          }
          *(int *)(param_1 + 0x1734) = iVar8;
        }
      }
      uVar12 = (ulong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x170c));
  }
  uVar4 = *(ushort *)(param_2 + 0x400);
  uVar1 = *(uint *)(param_1 + 0x1734);
  uVar5 = *(ushort *)(param_1 + 0x1730);
  uVar6 = *(ushort *)(param_2 + 0x402);
  iVar10 = (uint)uVar4 << (ulong)(uVar1 & 0x1f);
  *(ushort *)(param_1 + 0x1730) = (ushort)iVar10 | uVar5;
  if ((int)(0x10 - (uint)uVar6) < (int)uVar1) {
    lVar11 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar11 + 1;
    *(byte *)(*(long *)(param_1 + 0x10) + lVar11) = (byte)iVar10 | (byte)uVar5;
    lVar11 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar11 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + lVar11) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
    iVar10 = (uVar6 - 0x10) + *(int *)(param_1 + 0x1734);
    *(short *)(param_1 + 0x1730) =
         (short)((int)(uint)uVar4 >> (0x10U - *(int *)(param_1 + 0x1734) & 0x1f));
  }
  else {
    iVar10 = uVar1 + uVar6;
  }
  *(int *)(param_1 + 0x1734) = iVar10;
  return;
}

