// 功能：功能未能确认；可见调用方 bitAllocate。
// rea decompile_all
// name: FUN_005a1480
// address: 0x5a1480
// body: available
// range: 0x5a1480-0x5a18eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005a1480(long *param_1,long *param_2,char param_3,byte param_4,byte param_5,byte param_6,
                 byte param_7,ushort param_8)

{
  ushort uVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  int iVar18;
  uint uVar19;
  short sVar20;
  short asStack_20 [16];
  
  uVar8 = (ulong)param_4;
  uVar9 = (uint)param_5;
  uVar10 = (uint)param_6;
  if (param_3 == '\x01') {
    uVar17 = uVar8;
    if (uVar9 < param_4) goto LAB_005a18e4;
    do {
      if (uVar10 != 0) {
        lVar5 = 0;
        lVar13 = *(long *)(*param_1 + uVar17 * 8);
        do {
          asStack_20[uVar17 * 8 + lVar5] = *(short *)(lVar13 + lVar5 * 2);
          lVar5 = lVar5 + 1;
        } while (((uint)lVar5 & 0xff) < uVar10);
      }
      uVar16 = (int)uVar17 + 1;
      uVar17 = (ulong)(byte)uVar16;
    } while ((uVar16 & 0xff) <= uVar9);
    iVar18 = 0;
  }
  else {
    if (uVar9 < param_4) {
LAB_005a18e4:
      iVar18 = 0;
      goto LAB_005a15a0;
    }
    uVar17 = uVar8;
    do {
      if (uVar10 != 0) {
        lVar5 = 0;
        lVar13 = *(long *)(*param_1 + uVar17 * 8);
        do {
          while( true ) {
            sVar20 = *(short *)(lVar13 + lVar5 * 2);
            if (sVar20 != 0) break;
            asStack_20[uVar17 * 8 + lVar5] = -5;
LAB_005a14f4:
            lVar5 = lVar5 + 1;
            if (uVar10 <= ((uint)lVar5 & 0xff)) goto LAB_005a1548;
          }
          iVar18 = (int)lVar5;
          if (uVar10 == 4) {
            cVar2 = (&UNK_006044d8)[lVar5 + (ulong)param_7 * 4];
          }
          else {
            cVar2 = (&DAT_006044e8)[lVar5 + (ulong)param_7 * 8];
          }
          sVar20 = sVar20 - cVar2;
          if (sVar20 < 1) {
            asStack_20[uVar17 * 8 + (long)iVar18] = sVar20;
            goto LAB_005a14f4;
          }
          lVar5 = lVar5 + 1;
          asStack_20[uVar17 * 8 + (long)iVar18] = sVar20 >> 1;
        } while (((uint)lVar5 & 0xff) < uVar10);
      }
LAB_005a1548:
      uVar16 = (int)uVar17 + 1;
      uVar17 = (ulong)(byte)uVar16;
    } while ((uVar16 & 0xff) <= uVar9);
    iVar18 = 0;
  }
  do {
    if (uVar10 != 0) {
      lVar5 = 0;
      do {
        lVar13 = uVar8 * 8 + lVar5;
        lVar5 = lVar5 + 1;
        iVar12 = (int)asStack_20[lVar13];
        if (asStack_20[lVar13] <= iVar18) {
          iVar12 = iVar18;
        }
        iVar18 = (int)(short)iVar12;
      } while (((uint)lVar5 & 0xff) < uVar10);
    }
    uVar16 = (int)uVar8 + 1;
    uVar8 = (ulong)(byte)uVar16;
  } while ((uVar16 & 0xff) <= uVar9);
LAB_005a15a0:
  uVar16 = 0;
  do {
    uVar7 = (uint)param_4;
    uVar8 = (ulong)uVar7;
    iVar12 = 0;
    for (uVar4 = uVar7; uVar4 <= uVar9; uVar4 = uVar4 & 0xff) {
      if (uVar10 != 0) {
        lVar5 = 0;
        do {
          while( true ) {
            sVar20 = asStack_20[uVar8 * 8 + lVar5];
            if (((int)sVar20 <= iVar18 + 1) || (iVar18 + 0xf < (int)sVar20)) break;
            iVar12 = (int)(short)((short)iVar12 + 1);
LAB_005a15e8:
            lVar5 = lVar5 + 1;
            if (uVar10 <= ((uint)lVar5 & 0xff)) goto LAB_005a161c;
          }
          if ((int)sVar20 != iVar18 + 1) goto LAB_005a15e8;
          lVar5 = lVar5 + 1;
          iVar12 = (int)(short)((short)iVar12 + 2);
        } while (((uint)lVar5 & 0xff) < uVar10);
      }
LAB_005a161c:
      uVar4 = (int)uVar8 + 1;
      uVar8 = (ulong)(byte)uVar4;
    }
    uVar4 = (uint)param_8;
    if ((int)(uint)param_8 < (int)(uVar16 + iVar12)) break;
    uVar16 = (uint)(short)((short)iVar12 + (short)uVar16);
    iVar18 = (int)(short)((short)iVar18 + -1);
  } while (uVar16 != uVar4);
  if (uVar7 <= uVar9) {
    lVar5 = ((ulong)(byte)(param_6 - 1) + 1) * 2;
    uVar19 = uVar7;
    do {
      if (uVar10 != 0) {
        lVar13 = 0;
        lVar14 = (ulong)uVar19 * 8;
        lVar15 = *param_2;
        do {
          while (sVar3 = *(short *)((long)asStack_20 + lVar13 + (ulong)uVar19 * 0x10),
                sVar20 = sVar3 - (short)iVar18, iVar18 + 1 < (int)sVar3) {
            if (0x10 < sVar20) {
              sVar20 = 0x10;
            }
            *(short *)(*(long *)(lVar15 + lVar14) + lVar13) = sVar20;
            lVar13 = lVar13 + 2;
            if (lVar13 == lVar5) goto LAB_005a16dc;
          }
          *(undefined2 *)(*(long *)(lVar15 + lVar14) + lVar13) = 0;
          lVar13 = lVar13 + 2;
        } while (lVar13 != lVar5);
      }
LAB_005a16dc:
      uVar19 = uVar19 + 1 & 0xff;
    } while (uVar19 <= uVar9);
  }
  if ((uVar10 != 0) && (uVar19 = (uint)param_8, uVar19 != uVar16 && (int)uVar16 <= (int)uVar4)) {
    uVar8 = 0;
    uVar17 = (ulong)(byte)(uVar10 - 1);
    do {
      uVar11 = (uint)param_8;
      if (uVar7 <= uVar9) {
        if ((int)uVar19 <= (int)uVar16) {
LAB_005a1800:
          if (uVar8 != uVar17) {
            return;
          }
          goto LAB_005a1808;
        }
        lVar13 = *param_2;
        lVar5 = uVar8 * 2;
        uVar6 = (ulong)uVar7;
        while( true ) {
          lVar14 = *(long *)(lVar13 + uVar6 * 8);
          if ((ushort)(*(short *)(lVar14 + lVar5) - 2U) < 0xe) {
            *(short *)(lVar14 + lVar5) = *(short *)(lVar14 + lVar5) + 1;
            uVar16 = (uint)(short)((short)uVar16 + 1);
          }
          else if (((int)asStack_20[uVar6 * 8 + (long)(int)uVar8] == iVar18 + 1) &&
                  ((int)(uVar16 + 1) < (int)uVar19)) {
            *(undefined2 *)(lVar14 + lVar5) = 2;
            uVar16 = (uint)(short)((short)uVar16 + 2);
          }
          if (uVar9 < ((int)uVar6 + 1U & 0xff)) break;
          uVar6 = (ulong)(byte)((char)uVar6 + 1);
          if ((int)uVar4 <= (int)uVar16) goto LAB_005a1800;
        }
      }
      if (uVar8 == uVar17) {
LAB_005a1808:
        if ((int)uVar11 <= (int)uVar16) {
          return;
        }
        lVar5 = 0;
        while( true ) {
          if (uVar7 <= uVar9) {
            if ((int)uVar19 <= (int)uVar16) {
              return;
            }
            lVar13 = *param_2;
            uVar4 = uVar7;
            while( true ) {
              lVar14 = *(long *)(lVar13 + (ulong)uVar4 * 8);
              uVar4 = uVar4 + 1 & 0xff;
              uVar1 = *(ushort *)(lVar14 + lVar5);
              if (uVar1 < 0x10) {
                *(ushort *)(lVar14 + lVar5) = uVar1 + 1;
                uVar16 = (uint)(short)((short)uVar16 + 1);
              }
              if (uVar9 < uVar4) break;
              if ((int)uVar19 <= (int)uVar16) {
                return;
              }
            }
          }
          if (lVar5 == ((ulong)(uVar10 - 1) & 0xff) * 2) break;
          lVar5 = lVar5 + 2;
          if ((int)uVar11 <= (int)uVar16) {
            return;
          }
        }
        return;
      }
      uVar8 = uVar8 + 1;
    } while ((int)uVar16 < (int)uVar11);
  }
  return;
}

