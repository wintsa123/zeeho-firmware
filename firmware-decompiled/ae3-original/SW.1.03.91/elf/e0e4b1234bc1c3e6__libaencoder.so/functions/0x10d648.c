// 功能：功能未能确认；检查条件 param_2 == 6。
// rea decompile_all
// name: AudioAACENCCalcBits
// address: 0x10d648
// body: available
// range: 0x10d648-0x10d84b inclusive
// range: 0x10d850-0x10d923 inclusive
// range: 0x10d928-0x10d93b inclusive
// range: 0x10d940-0x10daab inclusive
// range: 0x10dab0-0x10db2b inclusive
// range: 0x10db30-0x10dba3 inclusive
// range: 0x10dba8-0x10dd07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioAACENCCalcBits(undefined8 param_1,int param_2,long param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  
  if (param_2 == 6) {
    if (param_4 < param_4 + param_5) {
      piVar11 = (int *)(param_3 + (long)param_4 * 4);
      iVar12 = 0;
      do {
        iVar8 = *piVar11;
        piVar4 = piVar11 + 1;
        piVar11 = piVar11 + 2;
        uVar14 = iVar8 * 9 + *piVar4 + 0x28;
        iVar12 = iVar12 + (uint)*(ushort *)
                                 (huff6 + (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 |
                                          (ulong)uVar14 << 2));
      } while ((int *)(param_3 + ((long)param_4 + 2 + (ulong)(param_5 - 1U >> 1) * 2) * 4) !=
               piVar11);
      return iVar12;
    }
  }
  else if (param_2 < 7) {
    if (param_2 == 3) {
      if (param_4 < param_4 + param_5) {
        piVar11 = (int *)(param_3 + (long)param_4 * 4);
        iVar12 = 0;
        do {
          iVar10 = *piVar11;
          iVar9 = piVar11[1];
          iVar13 = piVar11[2];
          iVar7 = piVar11[3];
          iVar8 = -iVar10;
          if (-1 < iVar10) {
            iVar8 = iVar10;
          }
          iVar1 = -iVar9;
          if (-1 < iVar9) {
            iVar1 = iVar9;
          }
          piVar11 = piVar11 + 4;
          iVar2 = -iVar13;
          if (-1 < iVar13) {
            iVar2 = iVar13;
          }
          iVar3 = -iVar7;
          if (-1 < iVar7) {
            iVar3 = iVar7;
          }
          uVar14 = iVar1 * 9 + iVar8 * 0x1b + iVar2 * 3 + iVar3;
          iVar12 = (uint)*(ushort *)
                          (huff3 + (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 |
                                   (ulong)uVar14 << 2)) + iVar12;
          if (iVar10 != 0) {
            iVar12 = iVar12 + 1;
          }
          if (iVar9 != 0) {
            iVar12 = iVar12 + 1;
          }
          if (iVar13 != 0) {
            iVar12 = iVar12 + 1;
          }
          if (iVar7 != 0) {
            iVar12 = iVar12 + 1;
          }
        } while ((int *)(param_3 + ((long)param_4 + 4 + (ulong)(param_5 - 1U >> 2) * 4) * 4) !=
                 piVar11);
        return iVar12;
      }
    }
    else if (param_2 < 4) {
      if (param_2 == 1) {
        if (param_4 < param_4 + param_5) {
          piVar11 = (int *)(param_3 + (long)param_4 * 4);
          iVar12 = 0;
          do {
            iVar8 = *piVar11;
            piVar5 = piVar11 + 1;
            piVar4 = piVar11 + 2;
            piVar6 = piVar11 + 3;
            piVar11 = piVar11 + 4;
            uVar14 = *piVar5 * 9 + iVar8 * 0x1b + *piVar4 * 3 + *piVar6 + 0x28;
            iVar12 = iVar12 + (uint)*(ushort *)
                                     (huff1 + (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 |
                                              (ulong)uVar14 << 2));
          } while ((int *)(param_3 + ((long)param_4 + 4 + (ulong)(param_5 - 1U >> 2) * 4) * 4) !=
                   piVar11);
          return iVar12;
        }
      }
      else if ((param_2 == 2) && (param_4 < param_4 + param_5)) {
        piVar11 = (int *)(param_3 + (long)param_4 * 4);
        iVar12 = 0;
        do {
          iVar8 = *piVar11;
          piVar5 = piVar11 + 1;
          piVar4 = piVar11 + 2;
          piVar6 = piVar11 + 3;
          piVar11 = piVar11 + 4;
          uVar14 = *piVar5 * 9 + iVar8 * 0x1b + *piVar4 * 3 + *piVar6 + 0x28;
          iVar12 = iVar12 + (uint)*(ushort *)
                                   (huff2 + (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 |
                                            (ulong)uVar14 << 2));
        } while ((int *)(param_3 + ((long)param_4 + 4 + (ulong)(param_5 - 1U >> 2) * 4) * 4) !=
                 piVar11);
        return iVar12;
      }
    }
    else if (param_2 == 4) {
      if (param_4 < param_4 + param_5) {
        piVar11 = (int *)(param_3 + (long)param_4 * 4);
        iVar12 = 0;
        do {
          iVar10 = *piVar11;
          iVar9 = piVar11[1];
          iVar13 = piVar11[2];
          iVar7 = piVar11[3];
          iVar8 = -iVar10;
          if (-1 < iVar10) {
            iVar8 = iVar10;
          }
          iVar1 = -iVar9;
          if (-1 < iVar9) {
            iVar1 = iVar9;
          }
          piVar11 = piVar11 + 4;
          iVar2 = -iVar13;
          if (-1 < iVar13) {
            iVar2 = iVar13;
          }
          iVar3 = -iVar7;
          if (-1 < iVar7) {
            iVar3 = iVar7;
          }
          uVar14 = iVar1 * 9 + iVar8 * 0x1b + iVar2 * 3 + iVar3;
          iVar12 = (uint)*(ushort *)
                          (huff4 + (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 |
                                   (ulong)uVar14 << 2)) + iVar12;
          if (iVar10 != 0) {
            iVar12 = iVar12 + 1;
          }
          if (iVar9 != 0) {
            iVar12 = iVar12 + 1;
          }
          if (iVar13 != 0) {
            iVar12 = iVar12 + 1;
          }
          if (iVar7 != 0) {
            iVar12 = iVar12 + 1;
          }
        } while ((int *)(param_3 + ((long)param_4 + 4 + (ulong)(param_5 - 1U >> 2) * 4) * 4) !=
                 piVar11);
        return iVar12;
      }
    }
    else if ((param_2 == 5) && (param_4 < param_4 + param_5)) {
      piVar11 = (int *)(param_3 + (long)param_4 * 4);
      iVar12 = 0;
      do {
        iVar8 = *piVar11;
        piVar4 = piVar11 + 1;
        piVar11 = piVar11 + 2;
        uVar14 = iVar8 * 9 + *piVar4 + 0x28;
        iVar12 = iVar12 + (uint)*(ushort *)
                                 (huff5 + (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 |
                                          (ulong)uVar14 << 2));
      } while ((int *)(param_3 + ((long)param_4 + 2 + (ulong)(param_5 - 1U >> 1) * 2) * 4) !=
               piVar11);
      return iVar12;
    }
  }
  else if (param_2 == 9) {
    if (param_4 < param_4 + param_5) {
      piVar11 = (int *)(param_3 + (long)param_4 * 4);
      iVar12 = 0;
      do {
        iVar10 = *piVar11;
        iVar13 = piVar11[1];
        piVar11 = piVar11 + 2;
        iVar8 = -iVar10;
        if (-1 < iVar10) {
          iVar8 = iVar10;
        }
        iVar9 = -iVar13;
        if (-1 < iVar13) {
          iVar9 = iVar13;
        }
        uVar14 = iVar9 + iVar8 * 0xd;
        iVar12 = (uint)*(ushort *)
                        (huff9 + (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2
                                 )) + iVar12;
        if (iVar10 != 0) {
          iVar12 = iVar12 + 1;
        }
        if (iVar13 != 0) {
          iVar12 = iVar12 + 1;
        }
      } while ((int *)(param_3 + ((long)param_4 + 2 + (ulong)(param_5 - 1U >> 1) * 2) * 4) !=
               piVar11);
      return iVar12;
    }
  }
  else if (param_2 < 10) {
    if (param_2 == 7) {
      if (param_4 < param_4 + param_5) {
        piVar11 = (int *)(param_3 + (long)param_4 * 4);
        iVar12 = 0;
        do {
          iVar10 = *piVar11;
          iVar13 = piVar11[1];
          piVar11 = piVar11 + 2;
          iVar8 = -iVar10;
          if (-1 < iVar10) {
            iVar8 = iVar10;
          }
          iVar9 = -iVar13;
          if (-1 < iVar13) {
            iVar9 = iVar13;
          }
          uVar14 = iVar9 + iVar8 * 8;
          iVar12 = (uint)*(ushort *)
                          (huff7 + (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 |
                                   (ulong)uVar14 << 2)) + iVar12;
          if (iVar10 != 0) {
            iVar12 = iVar12 + 1;
          }
          if (iVar13 != 0) {
            iVar12 = iVar12 + 1;
          }
        } while ((int *)(param_3 + ((long)param_4 + 2 + (ulong)(param_5 - 1U >> 1) * 2) * 4) !=
                 piVar11);
        return iVar12;
      }
    }
    else if ((param_2 == 8) && (param_4 < param_4 + param_5)) {
      piVar11 = (int *)(param_3 + (long)param_4 * 4);
      iVar12 = 0;
      do {
        iVar10 = *piVar11;
        iVar13 = piVar11[1];
        piVar11 = piVar11 + 2;
        iVar8 = -iVar10;
        if (-1 < iVar10) {
          iVar8 = iVar10;
        }
        iVar9 = -iVar13;
        if (-1 < iVar13) {
          iVar9 = iVar13;
        }
        uVar14 = iVar9 + iVar8 * 8;
        iVar12 = (uint)*(ushort *)
                        (huff8 + (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2
                                 )) + iVar12;
        if (iVar10 != 0) {
          iVar12 = iVar12 + 1;
        }
        if (iVar13 != 0) {
          iVar12 = iVar12 + 1;
        }
      } while ((int *)(param_3 + ((long)param_4 + 2 + (ulong)(param_5 - 1U >> 1) * 2) * 4) !=
               piVar11);
      return iVar12;
    }
  }
  else if (param_2 == 10) {
    if (param_4 < param_4 + param_5) {
      piVar11 = (int *)(param_3 + (long)param_4 * 4);
      iVar12 = 0;
      do {
        iVar10 = *piVar11;
        iVar13 = piVar11[1];
        piVar11 = piVar11 + 2;
        iVar8 = -iVar10;
        if (-1 < iVar10) {
          iVar8 = iVar10;
        }
        iVar9 = -iVar13;
        if (-1 < iVar13) {
          iVar9 = iVar13;
        }
        uVar14 = iVar9 + iVar8 * 0xd;
        iVar12 = (uint)*(ushort *)
                        (huff10 + (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 |
                                  (ulong)uVar14 << 2)) + iVar12;
        if (iVar10 != 0) {
          iVar12 = iVar12 + 1;
        }
        if (iVar13 != 0) {
          iVar12 = iVar12 + 1;
        }
      } while ((int *)(param_3 + ((long)param_4 + 2 + (ulong)(param_5 - 1U >> 1) * 2) * 4) !=
               piVar11);
      return iVar12;
    }
  }
  else if ((param_2 == 0xb) && (param_4 < param_4 + param_5)) {
    piVar11 = (int *)(param_3 + (long)param_4 * 4);
    iVar12 = param_4 + 1;
    iVar8 = 0;
    do {
      iVar13 = *piVar11;
      iVar9 = piVar11[1];
      iVar10 = -iVar13;
      if (-1 < iVar13) {
        iVar10 = iVar13;
      }
      iVar7 = -iVar9;
      if (-1 < iVar9) {
        iVar7 = iVar9;
      }
      if (iVar10 < 0x10) {
        if (iVar7 < 0x10) {
          uVar14 = iVar10 * 0x11 + iVar7;
          uVar14 = (uint)*(ushort *)
                          (huff11 + (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 |
                                    (ulong)uVar14 << 2));
        }
        else {
          uVar14 = iVar10 * 0x11 + 0x10;
          uVar14 = (uint)*(ushort *)
                          (huff11 + (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 |
                                    (ulong)uVar14 << 2));
        }
      }
      else {
        uVar14 = 5;
        if (iVar7 < 0x10) {
          uVar14 = (uint)*(ushort *)
                          (huff11 + (-(ulong)(iVar7 + 0x110U >> 0x1f) & 0xfffffffc00000000 |
                                    (ulong)(iVar7 + 0x110U) << 2));
        }
      }
      iVar8 = iVar8 + uVar14;
      iVar9 = iVar7 >> 4;
      if (iVar13 == 0) {
        if (*(int *)(param_3 + (long)iVar12 * 4) != 0) goto LAB_0010d8d8;
LAB_0010d8e8:
        if (0xf < iVar7) {
          iVar13 = -1;
          do {
            iVar13 = iVar13 + 1;
            iVar9 = iVar9 >> 1;
          } while (iVar9 != 0);
          goto LAB_0010d7ac;
        }
      }
      else {
        iVar8 = iVar8 + 1;
        if (*(int *)(param_3 + (long)iVar12 * 4) != 0) {
LAB_0010d8d8:
          iVar8 = iVar8 + 1;
        }
        if (iVar10 < 0x10) goto LAB_0010d8e8;
        iVar10 = iVar10 >> 4;
        if (iVar7 < 0x10) {
          iVar13 = -1;
          do {
            iVar13 = iVar13 + 1;
            iVar10 = iVar10 >> 1;
          } while (iVar10 != 0);
        }
        else {
          iVar13 = -1;
          do {
            iVar13 = iVar13 + 1;
            iVar10 = iVar10 >> 1;
          } while (iVar10 != 0);
          iVar8 = iVar8 + iVar13 * 2 + 5;
          iVar13 = -1;
          do {
            iVar13 = iVar13 + 1;
            iVar9 = iVar9 >> 1;
          } while (iVar9 != 0);
        }
LAB_0010d7ac:
        iVar8 = iVar8 + iVar13 * 2 + 5;
      }
      iVar12 = iVar12 + 2;
      piVar11 = piVar11 + 2;
      if ((param_5 - 1U & 0xfffffffe) + param_4 + 3 == iVar12) {
        return iVar8;
      }
    } while( true );
  }
  return 0;
}

