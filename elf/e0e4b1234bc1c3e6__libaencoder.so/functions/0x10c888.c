// 功能：功能未能确认；检查条件 param_2 == 6。
// rea decompile_all
// name: AudioAACENCOutputBits
// address: 0x10c888
// body: available
// range: 0x10c888-0x10c8fb inclusive
// range: 0x10c900-0x10ca23 inclusive
// range: 0x10ca28-0x10ca7b inclusive
// range: 0x10ca80-0x10cb3b inclusive
// range: 0x10cb40-0x10cca3 inclusive
// range: 0x10cca8-0x10cce3 inclusive
// range: 0x10cce8-0x10cda3 inclusive
// range: 0x10cda8-0x10ce6b inclusive
// range: 0x10ce70-0x10ce8b inclusive
// range: 0x10ce90-0x10ceab inclusive
// range: 0x10ceb0-0x10cecb inclusive
// range: 0x10ced0-0x10cfeb inclusive
// range: 0x10cff0-0x10d07b inclusive
// range: 0x10d080-0x10d0b3 inclusive
// range: 0x10d0b8-0x10d1a3 inclusive
// range: 0x10d1a8-0x10d1c3 inclusive
// range: 0x10d1c8-0x10d31b inclusive
// range: 0x10d320-0x10d423 inclusive
// range: 0x10d428-0x10d5a3 inclusive
// range: 0x10d5a8-0x10d5bb inclusive
// range: 0x10d5c0-0x10d5d3 inclusive
// range: 0x10d5d8-0x10d5eb inclusive
// range: 0x10d5f0-0x10d643 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioAACENCOutputBits(long param_1,int param_2,long param_3,int param_4,int param_5)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  
  iVar15 = *(int *)(param_1 + 0x638);
  lVar16 = *(long *)(param_1 + 0x840);
  lVar17 = *(long *)(param_1 + 0x848);
  if (param_2 == 6) {
    if (param_4 < param_4 + param_5) {
      uVar12 = param_5 - 1U >> 1;
      lVar11 = (long)iVar15 + 1;
      piVar4 = (int *)(param_3 + (long)param_4 * 4);
      iVar3 = 0;
      lVar2 = lVar11;
      lVar19 = (long)iVar15;
      do {
        lVar13 = lVar2;
        iVar7 = *piVar4;
        piVar5 = piVar4 + 1;
        piVar4 = piVar4 + 2;
        uVar18 = iVar7 * 9 + *piVar5 + 0x28;
        uVar6 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar18 << 2;
        uVar1 = *(ushort *)(huff6 + uVar6);
        *(uint *)(lVar16 + lVar19 * 4) = (uint)*(ushort *)(huff6 + uVar6 + 2);
        iVar3 = iVar3 + (uint)uVar1;
        *(uint *)(lVar17 + lVar19 * 4) = (uint)uVar1;
        lVar2 = lVar13 + 1;
        lVar19 = lVar13;
      } while (lVar11 + (ulong)uVar12 != lVar13);
LAB_0010d30c:
      *(uint *)(param_1 + 0x638) = iVar15 + 1 + uVar12;
      return iVar3;
    }
  }
  else if (param_2 < 7) {
    if (param_2 == 2) {
      if (param_4 < param_4 + param_5) {
        uVar12 = param_5 - 1U >> 2;
        lVar11 = (long)iVar15 + 1;
        iVar3 = 0;
        piVar4 = (int *)(param_3 + (long)param_4 * 4);
        lVar2 = lVar11;
        lVar19 = (long)iVar15;
        do {
          lVar13 = lVar2;
          uVar18 = piVar4[1] * 9 + *piVar4 * 0x1b + piVar4[2] * 3 + piVar4[3] + 0x28;
          uVar6 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar18 << 2;
          uVar1 = *(ushort *)(huff2 + uVar6);
          *(uint *)(lVar16 + lVar19 * 4) = (uint)*(ushort *)(huff2 + uVar6 + 2);
          iVar3 = iVar3 + (uint)uVar1;
          *(uint *)(lVar17 + lVar19 * 4) = (uint)uVar1;
          piVar4 = piVar4 + 4;
          lVar2 = lVar13 + 1;
          lVar19 = lVar13;
        } while (lVar11 + (ulong)uVar12 != lVar13);
LAB_0010ce40:
        iVar15 = iVar15 + 1 + uVar12;
        goto LAB_0010ce48;
      }
    }
    else if (param_2 < 3) {
      if (param_2 == 0) {
LAB_0010d1ec:
        *(undefined4 *)(lVar16 + (long)iVar15 * 4) = 0;
        *(undefined4 *)(lVar17 + (long)iVar15 * 4) = 0;
        *(int *)(param_1 + 0x638) = iVar15 + 1;
        return 0;
      }
      if (param_2 != 1) {
        return 0;
      }
      if (param_4 < param_4 + param_5) {
        uVar12 = param_5 - 1U >> 2;
        lVar11 = (long)iVar15 + 1;
        iVar3 = 0;
        piVar4 = (int *)(param_3 + (long)param_4 * 4);
        lVar2 = lVar11;
        lVar19 = (long)iVar15;
        do {
          lVar13 = lVar2;
          uVar18 = piVar4[1] * 9 + *piVar4 * 0x1b + piVar4[2] * 3 + piVar4[3] + 0x28;
          uVar6 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar18 << 2;
          uVar1 = *(ushort *)(huff1 + uVar6);
          *(uint *)(lVar16 + lVar19 * 4) = (uint)*(ushort *)(huff1 + uVar6 + 2);
          iVar3 = iVar3 + (uint)uVar1;
          *(uint *)(lVar17 + lVar19 * 4) = (uint)uVar1;
          piVar4 = piVar4 + 4;
          lVar2 = lVar13 + 1;
          lVar19 = lVar13;
        } while (lVar11 + (ulong)uVar12 != lVar13);
        goto LAB_0010ce40;
      }
    }
    else if (param_2 == 4) {
      if (param_4 < param_4 + param_5) {
        piVar4 = (int *)(param_3 + (long)param_4 * 4);
        iVar3 = 0;
        do {
          iVar8 = *piVar4;
          iVar9 = piVar4[1];
          iVar7 = -iVar8;
          if (-1 < iVar8) {
            iVar7 = iVar8;
          }
          iVar8 = -iVar9;
          if (-1 < iVar9) {
            iVar8 = iVar9;
          }
          iVar10 = piVar4[2];
          iVar9 = -iVar10;
          if (-1 < iVar10) {
            iVar9 = iVar10;
          }
          iVar14 = piVar4[3];
          iVar10 = -iVar14;
          if (-1 < iVar14) {
            iVar10 = iVar14;
          }
          uVar12 = iVar8 * 9 + iVar7 * 0x1b + iVar9 * 3 + iVar10;
          lVar11 = (long)iVar15;
          uVar6 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
          uVar1 = *(ushort *)(huff4 + uVar6);
          *(uint *)(lVar16 + lVar11 * 4) = (uint)*(ushort *)(huff4 + uVar6 + 2);
          iVar3 = iVar3 + (uint)uVar1;
          *(uint *)(lVar17 + lVar11 * 4) = (uint)uVar1;
          iVar7 = iVar15 + 1;
          if (*piVar4 < 1) {
            if (*piVar4 != 0) {
              lVar11 = lVar11 * 4 + 4;
              *(undefined4 *)(lVar16 + lVar11) = 1;
              *(undefined4 *)(lVar17 + lVar11) = 1;
              goto LAB_0010cb94;
            }
            iVar8 = piVar4[1];
            iVar15 = iVar7;
            if (0 < iVar8) goto LAB_0010cba0;
LAB_0010cc88:
            if (iVar8 != 0) {
              lVar11 = (long)iVar15;
              iVar3 = iVar3 + 1;
              iVar15 = iVar15 + 1;
              *(undefined4 *)(lVar16 + lVar11 * 4) = 1;
              *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
            }
          }
          else {
            lVar11 = lVar11 * 4 + 4;
            *(undefined4 *)(lVar16 + lVar11) = 0;
            *(undefined4 *)(lVar17 + lVar11) = 1;
LAB_0010cb94:
            iVar3 = iVar3 + 1;
            iVar15 = iVar15 + 2;
            iVar8 = piVar4[1];
            if (iVar8 < 1) goto LAB_0010cc88;
LAB_0010cba0:
            lVar11 = (long)iVar15;
            iVar3 = iVar3 + 1;
            iVar15 = iVar15 + 1;
            *(undefined4 *)(lVar16 + lVar11 * 4) = 0;
            *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
          }
          if (piVar4[2] < 1) {
            if (piVar4[2] != 0) {
              lVar11 = (long)iVar15;
              iVar3 = iVar3 + 1;
              iVar15 = iVar15 + 1;
              *(undefined4 *)(lVar16 + lVar11 * 4) = 1;
              *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
            }
          }
          else {
            lVar11 = (long)iVar15;
            iVar3 = iVar3 + 1;
            iVar15 = iVar15 + 1;
            *(undefined4 *)(lVar16 + lVar11 * 4) = 0;
            *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
          }
          if (piVar4[3] < 1) {
            if (piVar4[3] != 0) {
              lVar11 = (long)iVar15;
              iVar3 = iVar3 + 1;
              iVar15 = iVar15 + 1;
              *(undefined4 *)(lVar16 + lVar11 * 4) = 1;
              *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
            }
          }
          else {
            lVar11 = (long)iVar15;
            iVar3 = iVar3 + 1;
            iVar15 = iVar15 + 1;
            *(undefined4 *)(lVar16 + lVar11 * 4) = 0;
            *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
          }
          piVar4 = piVar4 + 4;
        } while ((int *)(param_3 + ((long)param_4 + 4 + (ulong)(param_5 - 1U >> 2) * 4) * 4) !=
                 piVar4);
        goto LAB_0010ce48;
      }
    }
    else if (param_2 < 5) {
      if (param_4 < param_4 + param_5) {
        piVar4 = (int *)(param_3 + (long)param_4 * 4);
        iVar3 = 0;
        do {
          iVar8 = *piVar4;
          iVar9 = piVar4[1];
          iVar7 = -iVar8;
          if (-1 < iVar8) {
            iVar7 = iVar8;
          }
          iVar8 = -iVar9;
          if (-1 < iVar9) {
            iVar8 = iVar9;
          }
          iVar10 = piVar4[2];
          iVar9 = -iVar10;
          if (-1 < iVar10) {
            iVar9 = iVar10;
          }
          iVar14 = piVar4[3];
          iVar10 = -iVar14;
          if (-1 < iVar14) {
            iVar10 = iVar14;
          }
          uVar12 = iVar8 * 9 + iVar7 * 0x1b + iVar9 * 3 + iVar10;
          lVar11 = (long)iVar15;
          uVar6 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
          uVar1 = *(ushort *)(huff3 + uVar6);
          *(uint *)(lVar16 + lVar11 * 4) = (uint)*(ushort *)(huff3 + uVar6 + 2);
          iVar3 = iVar3 + (uint)uVar1;
          *(uint *)(lVar17 + lVar11 * 4) = (uint)uVar1;
          iVar7 = iVar15 + 1;
          if (*piVar4 < 1) {
            if (*piVar4 != 0) {
              lVar11 = lVar11 * 4 + 4;
              *(undefined4 *)(lVar16 + lVar11) = 1;
              *(undefined4 *)(lVar17 + lVar11) = 1;
              goto LAB_0010c914;
            }
            iVar8 = piVar4[1];
            iVar15 = iVar7;
            if (0 < iVar8) goto LAB_0010c920;
LAB_0010ca08:
            if (iVar8 != 0) {
              lVar11 = (long)iVar15;
              iVar3 = iVar3 + 1;
              iVar15 = iVar15 + 1;
              *(undefined4 *)(lVar16 + lVar11 * 4) = 1;
              *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
            }
          }
          else {
            lVar11 = lVar11 * 4 + 4;
            *(undefined4 *)(lVar16 + lVar11) = 0;
            *(undefined4 *)(lVar17 + lVar11) = 1;
LAB_0010c914:
            iVar3 = iVar3 + 1;
            iVar15 = iVar15 + 2;
            iVar8 = piVar4[1];
            if (iVar8 < 1) goto LAB_0010ca08;
LAB_0010c920:
            lVar11 = (long)iVar15;
            iVar3 = iVar3 + 1;
            iVar15 = iVar15 + 1;
            *(undefined4 *)(lVar16 + lVar11 * 4) = 0;
            *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
          }
          if (piVar4[2] < 1) {
            if (piVar4[2] != 0) {
              lVar11 = (long)iVar15;
              iVar3 = iVar3 + 1;
              iVar15 = iVar15 + 1;
              *(undefined4 *)(lVar16 + lVar11 * 4) = 1;
              *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
            }
          }
          else {
            lVar11 = (long)iVar15;
            iVar3 = iVar3 + 1;
            iVar15 = iVar15 + 1;
            *(undefined4 *)(lVar16 + lVar11 * 4) = 0;
            *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
          }
          if (piVar4[3] < 1) {
            if (piVar4[3] != 0) {
              lVar11 = (long)iVar15;
              iVar3 = iVar3 + 1;
              iVar15 = iVar15 + 1;
              *(undefined4 *)(lVar16 + lVar11 * 4) = 1;
              *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
            }
          }
          else {
            lVar11 = (long)iVar15;
            iVar3 = iVar3 + 1;
            iVar15 = iVar15 + 1;
            *(undefined4 *)(lVar16 + lVar11 * 4) = 0;
            *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
          }
          piVar4 = piVar4 + 4;
        } while ((int *)(param_3 + ((long)param_4 + 4 + (ulong)(param_5 - 1U >> 2) * 4) * 4) !=
                 piVar4);
        goto LAB_0010ce48;
      }
    }
    else if (param_4 < param_4 + param_5) {
      uVar12 = param_5 - 1U >> 1;
      lVar11 = (long)iVar15 + 1;
      piVar4 = (int *)(param_3 + (long)param_4 * 4);
      iVar3 = 0;
      lVar2 = lVar11;
      lVar19 = (long)iVar15;
      do {
        lVar13 = lVar2;
        iVar7 = *piVar4;
        piVar5 = piVar4 + 1;
        piVar4 = piVar4 + 2;
        uVar18 = iVar7 * 9 + *piVar5 + 0x28;
        uVar6 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar18 << 2;
        uVar1 = *(ushort *)(huff5 + uVar6);
        *(uint *)(lVar16 + lVar19 * 4) = (uint)*(ushort *)(huff5 + uVar6 + 2);
        iVar3 = iVar3 + (uint)uVar1;
        *(uint *)(lVar17 + lVar19 * 4) = (uint)uVar1;
        lVar2 = lVar13 + 1;
        lVar19 = lVar13;
      } while (lVar11 + (ulong)uVar12 != lVar13);
      goto LAB_0010d30c;
    }
  }
  else if (param_2 == 10) {
    if (param_4 < param_4 + param_5) {
      piVar4 = (int *)(param_3 + (long)param_4 * 4);
      iVar3 = 0;
      do {
        iVar9 = *piVar4;
        iVar10 = piVar4[1];
        iVar7 = iVar15 + 1;
        iVar8 = -iVar9;
        if (-1 < iVar9) {
          iVar8 = iVar9;
        }
        iVar9 = -iVar10;
        if (-1 < iVar10) {
          iVar9 = iVar10;
        }
        uVar12 = iVar9 + iVar8 * 0xd;
        lVar11 = (long)iVar15;
        uVar6 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
        uVar1 = *(ushort *)(huff10 + uVar6);
        *(uint *)(lVar16 + lVar11 * 4) = (uint)*(ushort *)(huff10 + uVar6 + 2);
        iVar3 = iVar3 + (uint)uVar1;
        *(uint *)(lVar17 + lVar11 * 4) = (uint)uVar1;
        lVar11 = lVar11 * 4 + 4;
        if (*piVar4 < 1) {
          if (*piVar4 != 0) {
            *(undefined4 *)(lVar16 + lVar11) = 1;
            *(undefined4 *)(lVar17 + lVar11) = 1;
            goto LAB_0010d378;
          }
          iVar8 = piVar4[1];
          lVar11 = (long)iVar7;
          iVar15 = iVar7;
          if (0 < iVar8) goto LAB_0010d388;
LAB_0010d40c:
          if (iVar8 != 0) {
            *(undefined4 *)(lVar16 + lVar11 * 4) = 1;
            iVar3 = iVar3 + 1;
            iVar15 = iVar15 + 1;
            *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
          }
        }
        else {
          *(undefined4 *)(lVar16 + lVar11) = 0;
          *(undefined4 *)(lVar17 + lVar11) = 1;
LAB_0010d378:
          iVar3 = iVar3 + 1;
          iVar15 = iVar15 + 2;
          iVar8 = piVar4[1];
          lVar11 = (long)iVar15;
          if (iVar8 < 1) goto LAB_0010d40c;
LAB_0010d388:
          *(undefined4 *)(lVar16 + lVar11 * 4) = 0;
          iVar15 = iVar15 + 1;
          iVar3 = iVar3 + 1;
          *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
        }
        piVar4 = piVar4 + 2;
      } while ((int *)(param_3 + ((long)param_4 + 2 + (ulong)(param_5 - 1U >> 1) * 2) * 4) != piVar4
              );
      goto LAB_0010ce48;
    }
  }
  else if (param_2 < 0xb) {
    if (param_2 == 8) {
      if (param_4 < param_4 + param_5) {
        piVar4 = (int *)(param_3 + (long)param_4 * 4);
        iVar3 = 0;
        do {
          iVar8 = *piVar4;
          iVar9 = piVar4[1];
          iVar7 = -iVar8;
          if (-1 < iVar8) {
            iVar7 = iVar8;
          }
          iVar8 = -iVar9;
          if (-1 < iVar9) {
            iVar8 = iVar9;
          }
          uVar12 = iVar8 + iVar7 * 8;
          uVar6 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
          uVar1 = *(ushort *)(huff8 + uVar6);
          lVar11 = (long)iVar15;
          iVar3 = iVar3 + (uint)uVar1;
          *(uint *)(lVar16 + lVar11 * 4) = (uint)*(ushort *)(huff8 + uVar6 + 2);
          *(uint *)(lVar17 + lVar11 * 4) = (uint)uVar1;
          lVar11 = lVar11 * 4 + 4;
          iVar7 = iVar15 + 1;
          if (*piVar4 < 1) {
            if (*piVar4 != 0) {
              *(undefined4 *)(lVar16 + lVar11) = 1;
              *(undefined4 *)(lVar17 + lVar11) = 1;
              goto LAB_0010ccf8;
            }
            iVar8 = piVar4[1];
            lVar11 = (long)iVar7;
            iVar15 = iVar7;
            if (0 < iVar8) goto LAB_0010cd08;
LAB_0010cd8c:
            if (iVar8 != 0) {
              *(undefined4 *)(lVar16 + lVar11 * 4) = 1;
              iVar3 = iVar3 + 1;
              iVar15 = iVar15 + 1;
              *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
            }
          }
          else {
            *(undefined4 *)(lVar16 + lVar11) = 0;
            *(undefined4 *)(lVar17 + lVar11) = 1;
LAB_0010ccf8:
            iVar3 = iVar3 + 1;
            iVar15 = iVar15 + 2;
            iVar8 = piVar4[1];
            lVar11 = (long)iVar15;
            if (iVar8 < 1) goto LAB_0010cd8c;
LAB_0010cd08:
            *(undefined4 *)(lVar16 + lVar11 * 4) = 0;
            iVar15 = iVar15 + 1;
            iVar3 = iVar3 + 1;
            *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
          }
          piVar4 = piVar4 + 2;
        } while ((int *)(param_3 + ((long)param_4 + 2 + (ulong)(param_5 - 1U >> 1) * 2) * 4) !=
                 piVar4);
        goto LAB_0010ce48;
      }
    }
    else if (param_2 < 9) {
      if (param_4 < param_4 + param_5) {
        piVar4 = (int *)(param_3 + (long)param_4 * 4);
        iVar3 = 0;
        do {
          iVar8 = *piVar4;
          iVar9 = piVar4[1];
          iVar7 = -iVar8;
          if (-1 < iVar8) {
            iVar7 = iVar8;
          }
          iVar8 = -iVar9;
          if (-1 < iVar9) {
            iVar8 = iVar9;
          }
          uVar12 = iVar8 + iVar7 * 8;
          uVar6 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
          uVar1 = *(ushort *)(huff7 + uVar6);
          lVar11 = (long)iVar15;
          iVar3 = iVar3 + (uint)uVar1;
          *(uint *)(lVar16 + lVar11 * 4) = (uint)*(ushort *)(huff7 + uVar6 + 2);
          *(uint *)(lVar17 + lVar11 * 4) = (uint)uVar1;
          lVar11 = lVar11 * 4 + 4;
          iVar7 = iVar15 + 1;
          if (*piVar4 < 1) {
            if (*piVar4 != 0) {
              *(undefined4 *)(lVar16 + lVar11) = 1;
              *(undefined4 *)(lVar17 + lVar11) = 1;
              goto LAB_0010ca90;
            }
            iVar8 = piVar4[1];
            lVar11 = (long)iVar7;
            iVar15 = iVar7;
            if (0 < iVar8) goto LAB_0010caa0;
LAB_0010cb24:
            if (iVar8 != 0) {
              *(undefined4 *)(lVar16 + lVar11 * 4) = 1;
              iVar3 = iVar3 + 1;
              iVar15 = iVar15 + 1;
              *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
            }
          }
          else {
            *(undefined4 *)(lVar16 + lVar11) = 0;
            *(undefined4 *)(lVar17 + lVar11) = 1;
LAB_0010ca90:
            iVar3 = iVar3 + 1;
            iVar15 = iVar15 + 2;
            iVar8 = piVar4[1];
            lVar11 = (long)iVar15;
            if (iVar8 < 1) goto LAB_0010cb24;
LAB_0010caa0:
            *(undefined4 *)(lVar16 + lVar11 * 4) = 0;
            iVar15 = iVar15 + 1;
            iVar3 = iVar3 + 1;
            *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
          }
          piVar4 = piVar4 + 2;
        } while ((int *)(param_3 + ((long)param_4 + 2 + (ulong)(param_5 - 1U >> 1) * 2) * 4) !=
                 piVar4);
        goto LAB_0010ce48;
      }
    }
    else if (param_4 < param_4 + param_5) {
      piVar4 = (int *)(param_3 + (long)param_4 * 4);
      iVar3 = 0;
      do {
        iVar9 = *piVar4;
        iVar10 = piVar4[1];
        iVar7 = iVar15 + 1;
        iVar8 = -iVar9;
        if (-1 < iVar9) {
          iVar8 = iVar9;
        }
        iVar9 = -iVar10;
        if (-1 < iVar10) {
          iVar9 = iVar10;
        }
        uVar12 = iVar9 + iVar8 * 0xd;
        lVar11 = (long)iVar15;
        uVar6 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
        uVar1 = *(ushort *)(huff9 + uVar6);
        *(uint *)(lVar16 + lVar11 * 4) = (uint)*(ushort *)(huff9 + uVar6 + 2);
        iVar3 = iVar3 + (uint)uVar1;
        *(uint *)(lVar17 + lVar11 * 4) = (uint)uVar1;
        lVar11 = lVar11 * 4 + 4;
        if (*piVar4 < 1) {
          if (*piVar4 != 0) {
            *(undefined4 *)(lVar16 + lVar11) = 1;
            *(undefined4 *)(lVar17 + lVar11) = 1;
            goto LAB_0010d4f8;
          }
          iVar8 = piVar4[1];
          lVar11 = (long)iVar7;
          iVar15 = iVar7;
          if (0 < iVar8) goto LAB_0010d508;
LAB_0010d58c:
          if (iVar8 != 0) {
            *(undefined4 *)(lVar16 + lVar11 * 4) = 1;
            iVar3 = iVar3 + 1;
            iVar15 = iVar15 + 1;
            *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
          }
        }
        else {
          *(undefined4 *)(lVar16 + lVar11) = 0;
          *(undefined4 *)(lVar17 + lVar11) = 1;
LAB_0010d4f8:
          iVar3 = iVar3 + 1;
          iVar15 = iVar15 + 2;
          iVar8 = piVar4[1];
          lVar11 = (long)iVar15;
          if (iVar8 < 1) goto LAB_0010d58c;
LAB_0010d508:
          *(undefined4 *)(lVar16 + lVar11 * 4) = 0;
          iVar15 = iVar15 + 1;
          iVar3 = iVar3 + 1;
          *(undefined4 *)(lVar17 + lVar11 * 4) = 1;
        }
        piVar4 = piVar4 + 2;
      } while ((int *)(param_3 + ((long)param_4 + 2 + (ulong)(param_5 - 1U >> 1) * 2) * 4) != piVar4
              );
      goto LAB_0010ce48;
    }
  }
  else {
    if (param_2 != 0xb) {
      if (1 < param_2 - 0xeU) {
        return 0;
      }
      goto LAB_0010d1ec;
    }
    if (param_4 < param_4 + param_5) {
      piVar4 = (int *)(param_3 + ((long)param_4 + 1) * 4);
      iVar3 = 0;
      iVar8 = piVar4[-1];
      iVar7 = -iVar8;
      if (-1 < iVar8) {
        iVar7 = iVar8;
      }
      if (0xf < iVar7) goto LAB_0010d05c;
      do {
        iVar9 = *piVar4;
        iVar8 = -iVar9;
        if (-1 < iVar9) {
          iVar8 = iVar9;
        }
        piVar5 = piVar4;
        if (iVar8 < 0x10) {
          uVar12 = iVar7 * 0x11 + iVar8;
          uVar6 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
          uVar12 = (uint)*(ushort *)(huff11 + uVar6);
          uVar18 = (uint)*(ushort *)(huff11 + uVar6 + 2);
        }
        else {
          uVar12 = iVar7 * 0x11 + 0x10;
          uVar6 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
          uVar12 = (uint)*(ushort *)(huff11 + uVar6);
          uVar18 = (uint)*(ushort *)(huff11 + uVar6 + 2);
        }
LAB_0010cf5c:
        lVar11 = (long)iVar15;
        iVar3 = iVar3 + uVar12;
        iVar7 = iVar15 + 1;
        *(uint *)(lVar16 + lVar11 * 4) = uVar18;
        *(uint *)(lVar17 + lVar11 * 4) = uVar12;
        if (piVar5[-1] < 1) {
          if (piVar5[-1] != 0) {
            lVar11 = lVar11 * 4 + 4;
            iVar7 = iVar15 + 2;
            iVar3 = iVar3 + 1;
            *(undefined4 *)(lVar16 + lVar11) = 1;
            *(undefined4 *)(lVar17 + lVar11) = 1;
          }
        }
        else {
          lVar11 = lVar11 * 4 + 4;
          iVar7 = iVar15 + 2;
          iVar3 = iVar3 + 1;
          *(undefined4 *)(lVar16 + lVar11) = 0;
          *(undefined4 *)(lVar17 + lVar11) = 1;
        }
        if (*piVar5 < 1) {
          iVar15 = iVar7;
          if (*piVar5 != 0) {
            iVar3 = iVar3 + 1;
            iVar15 = iVar7 + 1;
            *(undefined4 *)(lVar16 + (long)iVar7 * 4) = 1;
            *(undefined4 *)(lVar17 + (long)iVar7 * 4) = 1;
          }
        }
        else {
          iVar3 = iVar3 + 1;
          *(undefined4 *)(lVar16 + (long)iVar7 * 4) = 0;
          *(undefined4 *)(lVar17 + (long)iVar7 * 4) = 1;
          iVar15 = iVar7 + 1;
        }
        iVar8 = piVar5[-1];
        iVar7 = -iVar8;
        if (-1 < iVar8) {
          iVar7 = iVar8;
        }
        iVar8 = *piVar5;
        if (iVar7 < 0x10) {
          iVar7 = -iVar8;
          if (-1 < iVar8) {
            iVar7 = iVar8;
          }
          if (0xf < iVar7) {
            iVar8 = iVar7 >> 4;
            uVar12 = 0xffffffff;
            while( true ) {
              uVar18 = uVar12 + 1;
              iVar8 = iVar8 >> 1;
              if (iVar8 == 0) break;
              uVar12 = uVar18;
            }
LAB_0010d000:
            lVar11 = (long)iVar15;
            iVar15 = iVar15 + 1;
            iVar8 = uVar18 * 2 + 5;
            iVar3 = iVar3 + iVar8;
            *(int *)(lVar16 + lVar11 * 4) =
                 (((1 << (ulong)(uVar18 & 0x1f)) + -1 << (ulong)(uVar12 + 6 & 0x1f)) + iVar7) -
                 (1 << (ulong)(uVar12 + 5 & 0x1f));
            *(int *)(lVar17 + lVar11 * 4) = iVar8;
          }
        }
        else {
          iVar9 = -iVar8;
          if (-1 < iVar8) {
            iVar9 = iVar8;
          }
          iVar8 = iVar7 >> 4;
          uVar12 = 0xffffffff;
          if (iVar9 < 0x10) {
            uVar12 = 0xffffffff;
            while( true ) {
              uVar18 = uVar12 + 1;
              iVar8 = iVar8 >> 1;
              if (iVar8 == 0) break;
              uVar12 = uVar18;
            }
            goto LAB_0010d000;
          }
          while( true ) {
            uVar18 = uVar12 + 1;
            iVar8 = iVar8 >> 1;
            if (iVar8 == 0) break;
            uVar12 = uVar18;
          }
          lVar11 = (long)iVar15;
          *(int *)(lVar16 + lVar11 * 4) =
               (((1 << (ulong)(uVar18 & 0x1f)) + -1 << (ulong)(uVar12 + 6 & 0x1f)) + iVar7) -
               (1 << (ulong)(uVar12 + 5 & 0x1f));
          iVar7 = uVar18 * 2 + 5;
          *(int *)(lVar17 + lVar11 * 4) = iVar7;
          iVar9 = *piVar5;
          iVar8 = -iVar9;
          if (-1 < iVar9) {
            iVar8 = iVar9;
          }
          iVar9 = iVar8 >> 4;
          if (iVar9 == 0) {
            iVar14 = 8;
            iVar10 = -0x10;
            iVar9 = 3;
          }
          else {
            uVar12 = 0xffffffff;
            do {
              uVar18 = uVar12;
              uVar12 = uVar18 + 1;
              iVar9 = iVar9 >> 1;
            } while (iVar9 != 0);
            iVar9 = uVar12 * 2 + 5;
            iVar10 = (1 << (ulong)(uVar12 & 0x1f)) + -1 << (ulong)(uVar18 + 6 & 0x1f);
            iVar14 = 1 << (ulong)(uVar18 + 5 & 0x1f);
          }
          lVar11 = lVar11 * 4 + 4;
          iVar3 = iVar7 + iVar3 + iVar9;
          *(int *)(lVar16 + lVar11) = (iVar8 + iVar10) - iVar14;
          iVar15 = iVar15 + 2;
          *(int *)(lVar17 + lVar11) = iVar9;
        }
        piVar4 = piVar5 + 2;
        if ((int *)(param_3 + ((long)param_4 + 3 + (ulong)(param_5 - 1U >> 1) * 2) * 4) == piVar4)
        goto LAB_0010ce48;
        iVar8 = piVar5[1];
        iVar7 = -iVar8;
        if (-1 < iVar8) {
          iVar7 = iVar8;
        }
      } while (iVar7 < 0x10);
LAB_0010d05c:
      iVar8 = *piVar4;
      iVar7 = -iVar8;
      if (-1 < iVar8) {
        iVar7 = iVar8;
      }
      piVar5 = piVar4;
      if (iVar7 < 0x10) {
        uVar6 = -(ulong)(iVar7 + 0x110U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar7 + 0x110U) << 2
        ;
        uVar12 = (uint)*(ushort *)(huff11 + uVar6);
        uVar18 = (uint)*(ushort *)(huff11 + uVar6 + 2);
      }
      else {
        uVar18 = 4;
        uVar12 = 5;
      }
      goto LAB_0010cf5c;
    }
  }
  iVar3 = 0;
LAB_0010ce48:
  *(int *)(param_1 + 0x638) = iVar15;
  return iVar3;
}

