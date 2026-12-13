// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0032e478
// address: 0x32e478
// body: available
// range: 0x32e478-0x3312ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32e85c to 0x32e3c8 FUN_0032e3c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32f2e8 to 0x32e2a0 FUN_0032e2a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0032e478(long param_1,uint param_2,long *param_3)

{
  bool bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  char *pcVar11;
  ulong *puVar12;
  ulong uVar13;
  void *__dest;
  void *__src;
  long lVar14;
  
  puVar12 = (ulong *)*param_3;
  iVar5 = (int)param_3[3];
  lVar14 = param_3[1];
  if (param_2 == 0x2720) {
    if ((*(byte *)(param_1 + 0xf10) >> 1 & 1) != 0) {
      (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0xef8));
      *(undefined8 *)(param_1 + 0xef8) = 0;
      *(byte *)(param_1 + 0xf10) = *(byte *)(param_1 + 0xf10) & 0xfd;
    }
    if ((iVar5 < 0) && (iVar5 < -7)) {
      puVar12 = (ulong *)(lVar14 + iVar5);
    }
    uVar6 = FUN_0032e3c8(param_1 + 0xcd0,*puVar12);
    *(undefined8 *)(param_1 + 0xef8) = *(undefined8 *)(param_1 + 0xcd0);
    return uVar6 & 0xffffffff;
  }
  if (param_2 < 0x2721) {
    if (param_2 == 0x88) {
      if ((iVar5 < 0) && (iVar5 < -7)) {
        puVar12 = (ulong *)(lVar14 + iVar5);
      }
      *(byte *)(param_1 + 0xeeb) = *(byte *)(param_1 + 0xeeb) & 0x7f | (*puVar12 != 0) << 7;
      return 0;
    }
    if (param_2 < 0x89) {
      if (param_2 == 0x3d) {
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        *(byte *)(param_1 + 0xee9) =
             *(byte *)(param_1 + 0xee9) & 0xf8 |
             *(byte *)(param_1 + 0xee9) & 3 | (*puVar12 != 0) << 2;
        return 0;
      }
      if (0x3d < param_2) {
        if (param_2 == 0x5c) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if ((long)*puVar12 < -1) {
            return 0x2b;
          }
          *(ulong *)(param_1 + 0xba0) = *puVar12;
          return 0;
        }
        if (param_2 < 0x5d) {
          if (param_2 == 0x4b) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(byte *)(param_1 + 0xeeb) =
                 *(byte *)(param_1 + 0xeeb) & 0xf0 |
                 *(byte *)(param_1 + 0xeeb) & 7 | (*puVar12 != 0) << 3;
            return 0;
          }
          if (param_2 < 0x4c) {
            if (param_2 == 0x45) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(byte *)(param_1 + 0xee9) =
                   *(byte *)(param_1 + 0xee9) & 0xfc |
                   *(byte *)(param_1 + 0xee9) & 1 | (*puVar12 != 0) << 1;
              return 0;
            }
            if (param_2 < 0x46) {
              if (param_2 == 0x40) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                uVar6 = *puVar12;
                lVar14 = *(long *)(param_1 + 0x10);
                *(byte *)(param_1 + 0xa80) = *(byte *)(param_1 + 0xa80) & 0xfe | uVar6 != 0;
                if (lVar14 == 0) {
                  return 0;
                }
                *(byte *)(lVar14 + 0x328) = *(byte *)(lVar14 + 0x328) & 0xfe | uVar6 != 0;
                return 0;
              }
              if (param_2 == 0x44) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                if ((long)*puVar12 < -1) {
                  return 0x2b;
                }
                *(ulong *)(param_1 + 0x6b8) = *puVar12;
                return 0;
              }
            }
            else {
              if (param_2 == 0x47) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                if ((long)*puVar12 < 0) {
                  return 0x2b;
                }
                *(ulong *)(param_1 + 0xe80) = *puVar12;
                return 0;
              }
              if (param_2 == 0x4a) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                *(byte *)(param_1 + 0xeeb) =
                     *(byte *)(param_1 + 0xeeb) & 0xe0 |
                     *(byte *)(param_1 + 0xeeb) & 0xf | (*puVar12 != 0) << 4;
                return 0;
              }
            }
          }
          else {
            if (param_2 == 0x51) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              lVar14 = *(long *)(param_1 + 0x10);
              bVar1 = (*puVar12 & 3) != 0;
              *(byte *)(param_1 + 0xa80) =
                   *(byte *)(param_1 + 0xa80) & 0xfc | *(byte *)(param_1 + 0xa80) & 1 | bVar1 << 1;
              if (lVar14 == 0) {
                return 0;
              }
              *(byte *)(lVar14 + 0x328) =
                   *(byte *)(lVar14 + 0x328) & 0xfc | *(byte *)(lVar14 + 0x328) & 1 | bVar1 << 1;
              return 0;
            }
            if (param_2 < 0x52) {
              if (param_2 == 0x4e) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                if (*puVar12 < 0x20c49c) {
                  *(ulong *)(param_1 + 0x790) = *puVar12 * 1000;
                  return 0;
                }
                return 0x2b;
              }
              if (param_2 == 0x50) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                if (*puVar12 == 0) {
                  return 0;
                }
                *(undefined4 *)(param_1 + 0xa20) = 1;
                *(byte *)(param_1 + 0xeea) = *(byte *)(param_1 + 0xeea) & 0x7f;
                *(byte *)(param_1 + 0xeeb) = *(byte *)(param_1 + 0xeeb) & 0xfe;
                return 0;
              }
            }
            else {
              if (param_2 == 0x5a) {
                (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0xd68));
                *(undefined8 *)(param_1 + 0xd68) = 0;
                return 4;
              }
              if (0x5a < param_2) {
                return 0;
              }
              if (param_2 == 0x54) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                uVar6 = *puVar12;
                if ((long)uVar6 < 0) {
                  return 0x2b;
                }
                if ((long)uVar6 < 3) {
                  *(ulong *)(param_1 + 0xa28) = uVar6;
                  return 0;
                }
                return 1;
              }
            }
          }
        }
        else {
          if (param_2 == 0x6b) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            uVar6 = *puVar12;
            if (uVar6 == 0) {
              *(undefined8 *)(param_1 + 0x698) = 0;
              return 0;
            }
            uVar13 = uVar6 & 0xffffffffffffffef | 2;
            if ((uVar6 & 0x10) == 0) {
              uVar13 = uVar6;
            }
            uVar9 = 0;
            *(byte *)(param_1 + 0x1210) =
                 *(byte *)(param_1 + 0x1210) & 0xf8 |
                 *(byte *)(param_1 + 0x1210) & 3 | (byte)(((uint)(uVar6 >> 4) & 1) << 2);
            do {
              uVar4 = (int)uVar9 + 1;
              uVar6 = uVar9 & 0x3f;
              uVar9 = (ulong)uVar4;
              if (((uVar13 & 0xffffffffffffffd3) >> uVar6 & 1) != 0) {
                *(ulong *)(param_1 + 0x698) = uVar13 & 0xffffffffffffffd3;
                return 0;
              }
            } while (uVar4 != 0x1f);
            return 4;
          }
          if (param_2 < 0x6c) {
            if (param_2 == 99) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(byte *)(param_1 + 0xeeb) =
                   *(byte *)(param_1 + 0xeeb) & 0xc0 |
                   *(byte *)(param_1 + 0xeeb) & 0x1f | (*puVar12 != 0) << 5;
              return 0;
            }
            if (param_2 < 100) {
              if (param_2 == 0x60) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                *(byte *)(param_1 + 0xee8) =
                     *(byte *)(param_1 + 0xee8) & 0xc0 |
                     *(byte *)(param_1 + 0xee8) & 0x1f | (*puVar12 != 0) << 5;
                return 0;
              }
              if (param_2 == 0x62) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                uVar6 = *puVar12;
                uVar13 = 0x80000;
                if (((long)uVar6 < 0x80001) && (uVar13 = 0x4000, 0 < (long)uVar6)) {
                  if ((long)uVar6 < 0x400) {
                    uVar6 = 0x400;
                  }
                  uVar13 = uVar6;
                }
                if (uVar13 == *(ulong *)(param_1 + 0xba8)) {
                  *(ulong *)(param_1 + 0xba8) = uVar13;
                  return 0;
                }
                uVar6 = 0x1b;
                lVar14 = (*(code *)PTR_realloc_004f1840)
                                   (*(undefined8 *)(param_1 + 0x10d8),uVar13 + 1);
                if (lVar14 != 0) {
                  uVar6 = 0;
                  *(long *)(param_1 + 0x10d8) = lVar14;
                }
                *(ulong *)(param_1 + 0xba8) = uVar13;
                return uVar6;
              }
            }
            else {
              if (param_2 == 0x65) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                if (*puVar12 < 8) {
                  *(int *)(param_1 + 0xb98) = (int)*puVar12;
                  return 0;
                }
                return 0x2b;
              }
              if (param_2 == 0x69) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                *(byte *)(param_1 + 0xeea) =
                     *(byte *)(param_1 + 0xeea) & 0xf0 |
                     *(byte *)(param_1 + 0xeea) & 7 | (*puVar12 != 0) << 3;
                return 0;
              }
            }
          }
          else {
            if (param_2 == 0x70) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              if (*puVar12 < 0x20c49c) {
                *(ulong *)(param_1 + 0x7a8) = *puVar12 * 1000;
                return 0;
              }
              return 0x2b;
            }
            if (param_2 < 0x71) {
              if (param_2 == 0x6e) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                uVar6 = *puVar12;
                if (uVar6 == 1) {
                  *(undefined4 *)(param_1 + 0xbd8) = 1;
                  return 0;
                }
                if (uVar6 == 2) {
                  *(undefined4 *)(param_1 + 0xbd8) = 2;
                  return 0;
                }
                if (uVar6 == 0) {
                  *(undefined4 *)(param_1 + 0xbd8) = 0;
                  return 0;
                }
                return 0x30;
              }
              if (param_2 == 0x6f) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                uVar6 = *puVar12;
                if (uVar6 == 0) {
                  *(undefined8 *)(param_1 + 0x6a0) = 0;
                  return 0;
                }
                uVar13 = uVar6 & 0xffffffffffffffef | 2;
                if ((uVar6 & 0x10) == 0) {
                  uVar13 = uVar6;
                }
                uVar9 = 0;
                *(byte *)(param_1 + 0x1230) =
                     *(byte *)(param_1 + 0x1230) & 0xf8 |
                     *(byte *)(param_1 + 0x1230) & 3 | (byte)(((uint)(uVar6 >> 4) & 1) << 2);
                do {
                  uVar4 = (int)uVar9 + 1;
                  uVar6 = uVar9 & 0x3f;
                  uVar9 = (ulong)uVar4;
                  if (((uVar13 & 0xffffffffffffffd3) >> uVar6 & 1) != 0) {
                    *(ulong *)(param_1 + 0x6a0) = uVar13 & 0xffffffffffffffd3;
                    return 0;
                  }
                } while (uVar4 != 0x1f);
                return 4;
              }
            }
            else {
              if (param_2 == 0x72) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                if ((long)*puVar12 < 0) {
                  return 0x2b;
                }
                *(ulong *)(param_1 + 0xbd0) = *puVar12;
                return 0;
              }
              if (param_2 < 0x72) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                if (*puVar12 < 3) {
                  *(ulong *)(param_1 + 0xbc8) = *puVar12;
                  return 0;
                }
                return 0x2b;
              }
              if (param_2 == 0x79) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                *(byte *)(param_1 + 0xeeb) =
                     *(byte *)(param_1 + 0xeeb) & 0x80 |
                     *(byte *)(param_1 + 0xeeb) & 0x3f | (*puVar12 != 0) << 6;
                return 0;
              }
            }
          }
        }
        return 0x30;
      }
      if (param_2 == 0x2c) {
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        *(byte *)(param_1 + 0xeea) = *(byte *)(param_1 + 0xeea) & 0x7f | (*puVar12 != 0) << 7;
        return 0;
      }
      if (param_2 < 0x2d) {
        if (param_2 == 0x15) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if ((long)*puVar12 < -1) {
            return 0x2b;
          }
          *(ulong *)(param_1 + 0x7e8) = *puVar12;
          return 0;
        }
        if (0x15 < param_2) {
          if (param_2 == 0x22) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(ulong *)(param_1 + 0xa18) = *puVar12;
            return 0;
          }
          if (param_2 < 0x23) {
            if (param_2 == 0x1b) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(byte *)(param_1 + 0xee8) =
                   *(byte *)(param_1 + 0xee8) & 0x80 |
                   *(byte *)(param_1 + 0xee8) & 0x3f | (*puVar12 != 0) << 6;
              return 0;
            }
            if (param_2 != 0x21) {
              return 0x30;
            }
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            if (*puVar12 < 4) {
              *(int *)(param_1 + 0xa10) = (int)*puVar12;
              return 0;
            }
            return 0x2b;
          }
          if (param_2 == 0x2a) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(byte *)(param_1 + 0xeea) =
                 *(byte *)(param_1 + 0xeea) & 0xe0 |
                 *(byte *)(param_1 + 0xeea) & 0xf | (*puVar12 != 0) << 4;
            return 0;
          }
          if (param_2 < 0x2b) {
            if (param_2 != 0x29) {
              return 0x30;
            }
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(byte *)(param_1 + 0xeeb) =
                 *(byte *)(param_1 + 0xeeb) & 0xfc |
                 *(byte *)(param_1 + 0xeeb) & 1 | (*puVar12 != 0) << 1;
            return 0;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          uVar6 = *puVar12;
          *(byte *)(param_1 + 0xee9) =
               *(byte *)(param_1 + 0xee9) & 0x80 |
               *(byte *)(param_1 + 0xee9) & 0x3f | (uVar6 != 0) << 6;
          if (uVar6 != 0) {
            *(uint *)(param_1 + 0xf54) = *(uint *)(param_1 + 0xf54) | 0x10;
            return 0;
          }
          *(uint *)(param_1 + 0xf54) = *(uint *)(param_1 + 0xf54) & 0xffffffef;
          return 0;
        }
        if (param_2 == 0xe) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if ((long)*puVar12 < -1) {
            return 0x2b;
          }
          *(ulong *)(param_1 + 0x7c0) = *puVar12;
          return 0;
        }
        if (0xe < param_2) {
          if (param_2 == 0x13) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            if ((long)*puVar12 < 0) {
              return 0x2b;
            }
            *(ulong *)(param_1 + 0x7c8) = *puVar12;
            return 0;
          }
          if (param_2 != 0x14) {
            return 0x30;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if ((long)*puVar12 < 0) {
            return 0x2b;
          }
          *(ulong *)(param_1 + 2000) = *puVar12;
          return 0;
        }
        if (param_2 == 3) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if (*puVar12 < 0x10000) {
            *(ulong *)(param_1 + 0x690) = *puVar12;
            return 0;
          }
          return 0x2b;
        }
        if (param_2 != 0xd) {
          return 0x30;
        }
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        if (*puVar12 < 0x20c49c) {
          *(ulong *)(param_1 + 0x788) = *puVar12 * 1000;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == 0x33) {
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        if (*puVar12 < 3) {
          *(int *)(param_1 + 0xbf0) = (int)*puVar12;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 < 0x34) {
        if (param_2 == 0x2f) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if (*puVar12 != 0) {
            *(undefined4 *)(param_1 + 0xa20) = 2;
            *(byte *)(param_1 + 0xeea) = *(byte *)(param_1 + 0xeea) & 0x7f;
            return 0;
          }
          goto LAB_003305ac;
        }
        if (0x2f < param_2) {
          if (param_2 == 0x30) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(byte *)(param_1 + 0xee9) =
                 *(byte *)(param_1 + 0xee9) & 0xc0 |
                 *(byte *)(param_1 + 0xee9) & 0x1f | (*puVar12 != 0) << 5;
            return 0;
          }
          if (param_2 != 0x32) {
            return 0x30;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(byte *)(param_1 + 0xee9) =
               *(byte *)(param_1 + 0xee9) & 0xe0 |
               *(byte *)(param_1 + 0xee9) & 0xf | (*puVar12 != 0) << 4;
          return 0;
        }
        if (param_2 == 0x2d) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(byte *)(param_1 + 0xee9) = *(byte *)(param_1 + 0xee9) & 0x7f | (*puVar12 != 0) << 7;
          return 0;
        }
        if (param_2 != 0x2e) {
          return 0x30;
        }
      }
      else if (param_2 != 0x36) {
        if (param_2 < 0x37) {
          if (param_2 == 0x34) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(byte *)(param_1 + 0xeea) =
                 *(byte *)(param_1 + 0xeea) & 0xfc |
                 *(byte *)(param_1 + 0xeea) & 1 | (*puVar12 != 0) << 1;
            return 0;
          }
          if (param_2 != 0x35) {
            return 0x30;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(byte *)(param_1 + 0xee9) =
               *(byte *)(param_1 + 0xee9) & 0xf0 |
               *(byte *)(param_1 + 0xee9) & 7 | (*puVar12 != 0) << 3;
          return 0;
        }
        if (param_2 == 0x3b) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if (*puVar12 < 0x10000) {
            *(ulong *)(param_1 + 0x668) = *puVar12;
            return 0;
          }
          return 0x2b;
        }
        if (param_2 < 0x3c) {
          if (param_2 != 0x3a) {
            return 0x30;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(byte *)(param_1 + 0xeea) =
               *(byte *)(param_1 + 0xeea) & 0x80 |
               *(byte *)(param_1 + 0xeea) & 0x3f | (*puVar12 != 0) << 6;
          return 0;
        }
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        uVar6 = *puVar12;
        if ((long)uVar6 < -1) {
          return 0x2b;
        }
        if ((*(long *)(param_1 + 0x6d8) < (long)uVar6) &&
           (*(long *)(param_1 + 0x6c8) == *(long *)(param_1 + 0xe10))) {
          (*(code *)PTR_free_004f1838)();
          *(undefined8 *)(param_1 + 0x6c8) = 0;
          *(undefined8 *)(param_1 + 0xe10) = 0;
        }
        *(ulong *)(param_1 + 0x6d8) = uVar6;
        return 0;
      }
      if ((iVar5 < 0) && (iVar5 < -7)) {
        puVar12 = (ulong *)(lVar14 + iVar5);
      }
      uVar6 = *puVar12;
      *(bool *)(param_1 + 0xeeb) = uVar6 != 0;
      if (uVar6 != 0) {
        *(undefined4 *)(param_1 + 0xa20) = 5;
        *(byte *)(param_1 + 0xeea) = *(byte *)(param_1 + 0xeea) & 0x7f;
        return 0;
      }
LAB_003305ac:
      *(undefined4 *)(param_1 + 0xa20) = 1;
      return 0;
    }
    if (param_2 == 0xea) {
      if ((iVar5 < 0) && (iVar5 < -7)) {
        puVar12 = (ulong *)(lVar14 + iVar5);
      }
      *(byte *)(param_1 + 0xeed) =
           *(byte *)(param_1 + 0xeed) & 0xf8 | *(byte *)(param_1 + 0xeed) & 3 | (*puVar12 != 0) << 2
      ;
      return 0;
    }
    if (param_2 < 0xeb) {
      if (param_2 == 0xb5) {
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        *(ulong *)(param_1 + 0xe20) = *puVar12;
        return 0;
      }
      if (0xb5 < param_2) {
        if (param_2 == 0xd6) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if ((long)*puVar12 < 0) {
            return 0x2b;
          }
          *(ulong *)(param_1 + 0xe70) = *puVar12;
          return 0;
        }
        if (0xd6 < param_2) {
          if (param_2 == 0xe3) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            if ((long)*puVar12 < 0) {
              return 0x2b;
            }
            *(ulong *)(param_1 + 0xe88) = *puVar12;
            return 0;
          }
          if (0xe3 < param_2) {
            if (param_2 == 0xe5) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(byte *)(param_1 + 0xee8) =
                   *(byte *)(param_1 + 0xee8) & 0xe0 |
                   *(byte *)(param_1 + 0xee8) & 0xf | (byte)(((uint)*puVar12 & 1) << 4);
              return 0;
            }
            if (param_2 < 0xe5) {
              return 0x30;
            }
            if (param_2 < 0xe8) {
              return 0x30;
            }
            return 4;
          }
          if (param_2 != 0xd7) {
            if (param_2 != 0xda) {
              return 0x30;
            }
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(byte *)(param_1 + 0xeec) =
                 *(byte *)(param_1 + 0xeec) & 0xe0 |
                 *(byte *)(param_1 + 0xeec) & 0xf | (*puVar12 != 0) << 4;
            return 0;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if ((long)*puVar12 < 0) {
            return 0x2b;
          }
          *(ulong *)(param_1 + 0xe78) = *puVar12;
          return 0;
        }
        if (param_2 == 0xd2) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if ((long)*puVar12 < 0) {
            return 0x2b;
          }
          *(ulong *)(param_1 + 0xe68) = *puVar12;
          return 0;
        }
        if (param_2 < 0xd3) {
          if (param_2 == 0xb6) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(ulong *)(param_1 + 0xe28) = *puVar12;
            return 0;
          }
          if (param_2 != 0xcf) {
            return 0x30;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(byte *)(param_1 + 0xeea) =
               *(byte *)(param_1 + 0xeea) & 0xf8 |
               *(byte *)(param_1 + 0xeea) & 3 | (*puVar12 != 0) << 2;
          return 0;
        }
        if (param_2 != 0xd4) {
          if (param_2 != 0xd5) {
            return 0x30;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(byte *)(param_1 + 0xeec) =
               *(byte *)(param_1 + 0xeec) & 0x80 |
               *(byte *)(param_1 + 0xeec) & 0x3f | (*puVar12 != 0) << 6;
          return 0;
        }
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        if ((long)*puVar12 < 0) {
          return 0x2b;
        }
        *(ulong *)(param_1 + 0x798) = *puVar12;
        return 0;
      }
      if (param_2 == 0x9c) {
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        if ((long)*puVar12 < 0) {
          return 0x2b;
        }
        *(ulong *)(param_1 + 0x790) = *puVar12;
        return 0;
      }
      if (param_2 < 0x9d) {
        if (param_2 == 0x8d) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(byte *)(param_1 + 0xeec) = *(byte *)(param_1 + 0xeec) & 0xfe | *puVar12 != 0;
          return 0;
        }
        if (0x8d < param_2) {
          if (param_2 == 0x96) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            uVar6 = *puVar12;
            *(byte *)(param_1 + 0xa80) =
                 *(byte *)(param_1 + 0xa80) & 0xf0 |
                 *(byte *)(param_1 + 0xa80) & 7 | (uVar6 != 0) << 3;
            *(byte *)(param_1 + 0xb30) =
                 *(byte *)(param_1 + 0xb30) & 0xf0 |
                 *(byte *)(param_1 + 0xb30) & 7 | (uVar6 != 0) << 3;
            return 0;
          }
          if (param_2 != 0x9b) {
            return 0x30;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if ((long)*puVar12 < 0) {
            return 0x2b;
          }
          *(ulong *)(param_1 + 0x788) = *puVar12;
          return 0;
        }
        if (param_2 == 0x8b) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if (*puVar12 < 0x10000) {
            uVar2 = FUN_00329958();
            *(undefined2 *)(param_1 + 0x6e0) = uVar2;
            return 0;
          }
          return 0x2b;
        }
        if (param_2 != 0x8c) {
          return 0x30;
        }
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        if (*puVar12 < 0x10000) {
          uVar3 = FUN_00329948();
          *(undefined4 *)(param_1 + 0x6e4) = uVar3;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == 0xa1) {
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        if ((long)*puVar12 < 0) {
          return 0x2b;
        }
        *(uint *)(param_1 + 0x6c0) = (uint)*puVar12 & 7;
        return 0;
      }
      if (param_2 < 0xa2) {
        if (param_2 == 0x9d) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(byte *)(param_1 + 0xeec) =
               *(byte *)(param_1 + 0xeec) & 0xfc |
               *(byte *)(param_1 + 0xeec) & 1 | (*puVar12 == 0) << 1;
          return 0;
        }
        if (param_2 != 0x9e) {
          return 0x30;
        }
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        *(byte *)(param_1 + 0xeec) =
             *(byte *)(param_1 + 0xeec) & 0xf8 |
             *(byte *)(param_1 + 0xeec) & 3 | (*puVar12 == 0) << 2;
        return 0;
      }
      if (param_2 == 0xab) {
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        if (*puVar12 < 0x100000000) {
          *(int *)(param_1 + 0xe18) = (int)*puVar12;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == 0xac) {
        return 4;
      }
      if (param_2 != 0xa6) {
        return 0x30;
      }
      if ((iVar5 < 0) && (iVar5 < -7)) {
        puVar12 = (ulong *)(lVar14 + iVar5);
      }
      if (*puVar12 == 0) {
        *(byte *)(param_1 + 0xeec) = *(byte *)(param_1 + 0xeec) & 0xf7;
        return 0;
      }
      if (*puVar12 == 1) {
        *(byte *)(param_1 + 0xeec) = *(byte *)(param_1 + 0xeec) | 8;
        return 0;
      }
      return 0x30;
    }
    if (param_2 == 0x118) {
      if ((iVar5 < 0) && (iVar5 < -7)) {
        puVar12 = (ulong *)(lVar14 + iVar5);
      }
      uVar6 = *puVar12;
      if ((long)uVar6 < 0x4000) {
        uVar6 = 0x4000;
      }
      if (0x200000 < (long)uVar6) {
        uVar6 = 0x200000;
      }
      *(ulong *)(param_1 + 0xbb0) = uVar6;
      (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x10e0));
      *(undefined8 *)(param_1 + 0x10e0) = 0;
      return 0;
    }
    if (param_2 < 0x119) {
      if (param_2 == 0xf9) {
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        lVar14 = *(long *)(param_1 + 0x10);
        bVar1 = (*puVar12 & 3) != 0;
        *(byte *)(param_1 + 0xb30) =
             *(byte *)(param_1 + 0xb30) & 0xfc | *(byte *)(param_1 + 0xb30) & 1 | bVar1 << 1;
        if (lVar14 == 0) {
          return 0;
        }
        *(byte *)(lVar14 + 0x380) =
             *(byte *)(lVar14 + 0x380) & 0xfc | *(byte *)(lVar14 + 0x380) & 1 | bVar1 << 1;
        return 0;
      }
      if (0xf9 < param_2) {
        if (param_2 == 0x10f) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if ((long)*puVar12 < 0) {
            return 0x2b;
          }
          *(ulong *)(param_1 + 0x7a0) = *puVar12;
          return 0;
        }
        if (param_2 < 0x110) {
          if (param_2 == 0x109) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(byte *)(param_1 + 0xeed) =
                 *(byte *)(param_1 + 0xeed) & 0xe0 |
                 *(byte *)(param_1 + 0xeed) & 0xf | (*puVar12 != 0) << 4;
            return 0;
          }
          if (param_2 != 0x10b) {
            return 0x30;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          uVar6 = *puVar12;
          *(ulong *)(param_1 + 0x6a8) = uVar6;
          if ((uVar6 & 0xfffffffffffffffa) == 0) {
            return 0;
          }
          return 4;
        }
        if (param_2 == 0x113) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(byte *)(param_1 + 0xeed) =
               *(byte *)(param_1 + 0xeed) & 0xc0 |
               *(byte *)(param_1 + 0xeed) & 0x1f | (*puVar12 != 0) << 5;
          return 0;
        }
        if (param_2 == 0x116) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(byte *)(param_1 + 0xeee) =
               *(byte *)(param_1 + 0xeee) & 0xfc |
               *(byte *)(param_1 + 0xeee) & 1 | (*puVar12 != 0) << 1;
          return 0;
        }
        if (param_2 != 0x112) {
          return 0x30;
        }
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        *(byte *)(param_1 + 0xeed) = *(byte *)(param_1 + 0xeed) & 0x7f | (*puVar12 != 0) << 7;
        return 0;
      }
      if (param_2 == 0xf4) {
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        *(byte *)(param_1 + 0xeec) = *(byte *)(param_1 + 0xeec) & 0x7f | (*puVar12 != 0) << 7;
        return 0;
      }
      if (param_2 < 0xf5) {
        if (param_2 == 0xed) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(byte *)(param_1 + 0xeed) =
               *(byte *)(param_1 + 0xeed) & 0xf0 |
               *(byte *)(param_1 + 0xeed) & 7 | (*puVar12 != 0) << 3;
          return 0;
        }
        if (param_2 == 0xef) {
          return 4;
        }
        return 0x30;
      }
      if (param_2 == 0xf5) {
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        *(byte *)(param_1 + 0xeea) = *(byte *)(param_1 + 0xeea) & 0xfe | *puVar12 != 0;
        return 0;
      }
      if (param_2 != 0xf8) {
        return 0x30;
      }
      if ((iVar5 < 0) && (iVar5 < -7)) {
        puVar12 = (ulong *)(lVar14 + iVar5);
      }
      uVar6 = *puVar12;
      lVar14 = *(long *)(param_1 + 0x10);
      *(byte *)(param_1 + 0xb30) = *(byte *)(param_1 + 0xb30) & 0xfe | uVar6 != 0;
      if (lVar14 == 0) {
        return 0;
      }
      *(byte *)(lVar14 + 0x380) = *(byte *)(lVar14 + 0x380) & 0xfe | uVar6 != 0;
      return 0;
    }
    if (param_2 == 0x2714) {
      lVar7 = param_1 + 0xcb8;
      if ((iVar5 < 0) && (iVar5 < -7)) {
        puVar12 = (ulong *)(lVar14 + iVar5);
      }
    }
    else {
      if (param_2 < 0x2715) {
        if (param_2 == 0x120) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if ((long)*puVar12 < 0) {
            return 0x2b;
          }
          *(ulong *)(param_1 + 0x7b0) = *puVar12;
          return 0;
        }
        if (0x120 < param_2) {
          if (param_2 == 0x2711) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(ulong *)(param_1 + 0x670) = *puVar12;
            return 0;
          }
          if (param_2 != 0x2712) {
            return 0x30;
          }
          if ((*(byte *)(param_1 + 0xf10) & 1) != 0) {
            (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0xef0));
            *(undefined8 *)(param_1 + 0xef0) = 0;
            *(byte *)(param_1 + 0xf10) = *(byte *)(param_1 + 0xf10) & 0xfe;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          uVar6 = FUN_0032e3c8(param_1 + 0xcd8,*puVar12);
          *(undefined8 *)(param_1 + 0xef0) = *(undefined8 *)(param_1 + 0xcd8);
          return uVar6 & 0xffffffff;
        }
        if (param_2 == 0x119) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          if ((long)*puVar12 < 0) {
            return 0x2b;
          }
          *(ulong *)(param_1 + 0xeb8) = *puVar12;
          return 0;
        }
        if (param_2 != 0x11d) {
          return 0x30;
        }
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        if ((long)*puVar12 < 2) {
          *(byte *)(param_1 + 0xeee) =
               *(byte *)(param_1 + 0xeee) & 0xe0 |
               *(byte *)(param_1 + 0xeee) & 0xf | (*puVar12 != 0) << 4;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 != 0x2717) {
        if (param_2 < 0x2718) {
          if (param_2 == 0x2715) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            uVar6 = *puVar12;
            lVar14 = param_1 + 0xd78;
            param_1 = param_1 + 0xd70;
          }
          else {
            if (param_2 != 0x2716) {
              return 0x30;
            }
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            lVar14 = param_1 + 0xd90;
            param_1 = param_1 + 0xd88;
            uVar6 = *puVar12;
          }
          uVar6 = FUN_0032e2a0(uVar6,param_1,lVar14);
          return uVar6;
        }
        if (param_2 == 0x271a) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(ulong *)(param_1 + 0x660) = *puVar12;
          return 0;
        }
        if (param_2 == 0x271f) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(ulong *)(param_1 + 0x6c8) = *puVar12;
          (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0xe10));
          *(undefined8 *)(param_1 + 0xe10) = 0;
          *(undefined4 *)(param_1 + 0xa20) = 2;
          return 0;
        }
        if (param_2 != 0x2719) {
          return 0x30;
        }
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        *(ulong *)(param_1 + 0x678) = *puVar12;
        return 0;
      }
      lVar7 = param_1 + 0xcc8;
      if ((iVar5 < 0) && (iVar5 < -7)) {
        puVar12 = (ulong *)(lVar14 + iVar5);
      }
    }
  }
  else {
    if (param_2 == 0x27f6) {
      return 4;
    }
    if (param_2 < 0x27f7) {
      if (param_2 == 0x2771) {
        return 4;
      }
      if (param_2 < 0x2772) {
        if (param_2 == 0x2749) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(ulong *)(param_1 + 0x778) = *puVar12;
          return 0;
        }
        if (param_2 < 0x274a) {
          if (param_2 == 0x272a) {
            lVar7 = param_1 + 0xc88;
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
          }
          else if (param_2 < 0x272b) {
            if (param_2 == 0x2727) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(ulong *)(param_1 + 0x7f0) = *puVar12;
              return 0;
            }
            if (param_2 < 0x2728) {
              if (param_2 == 0x2722) {
                lVar7 = param_1 + 0xd40;
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
              }
              else {
                if (param_2 != 0x2726) {
                  return 0x30;
                }
                lVar7 = param_1 + 0xc30;
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
              }
            }
            else {
              if (param_2 == 0x2728) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                *(ulong *)(param_1 + 0x800) = *puVar12;
                *(undefined4 *)(param_1 + 0xa20) = 3;
                *(byte *)(param_1 + 0xeea) = *(byte *)(param_1 + 0xeea) & 0x7f;
                return 0;
              }
              if (param_2 != 0x2729) {
                return 0x30;
              }
              lVar7 = param_1 + 0xc10;
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
            }
          }
          else {
            if (param_2 == 0x272f) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              if (*puVar12 == 0) {
                return 0;
              }
              lVar14 = FUN_00329758(*(undefined8 *)(param_1 + 0xf00));
              if (lVar14 == 0) {
                FUN_003298c0(*(undefined8 *)(param_1 + 0xf00));
                *(undefined8 *)(param_1 + 0xf00) = 0;
                return 0x1b;
              }
              *(long *)(param_1 + 0xf00) = lVar14;
              return 0;
            }
            if (param_2 < 0x2730) {
              if (param_2 == 0x272c) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                *(ulong *)(param_1 + 0x9c8) = *puVar12;
                return 0;
              }
              if (param_2 != 0x272d) {
                return 0x30;
              }
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(ulong *)(param_1 + 0x680) = *puVar12;
              return 0;
            }
            if (param_2 == 0x2735) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              uVar6 = *puVar12;
              *(ulong *)(param_1 + 0x650) = uVar6;
              if (uVar6 == 0) {
                *(undefined8 *)(param_1 + 0x650) = _stderr;
                return 0;
              }
              return 0;
            }
            if (param_2 == 0x2737) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(ulong *)(param_1 + 0x9d0) = *puVar12;
              return 0;
            }
            if (param_2 != 0x2734) {
              return 0x30;
            }
            lVar7 = param_1 + 0xc40;
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
          }
        }
        else if (param_2 == 0x2763) {
          lVar7 = param_1 + 0xd10;
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
        }
        else if (param_2 < 0x2764) {
          if (param_2 == 0x275c) {
            lVar7 = param_1 + 0xd38;
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
          }
          else if (param_2 < 0x275d) {
            if (param_2 == 0x274e) {
              lVar7 = param_1 + 0xc50;
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
            }
            else {
              if (param_2 != 0x2751) {
                return 0x30;
              }
              lVar7 = param_1 + 0xcf0;
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
            }
          }
          else {
            if (param_2 != 0x275d) {
              if (param_2 != 0x2762) {
                return 0x30;
              }
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              uVar4 = FUN_0032e3c8(param_1 + 0xc38,*puVar12);
              lVar14 = FUN_00336910(param_1,0,*(undefined8 *)(param_1 + 0xf18),
                                    *(byte *)(param_1 + 0xee8) >> 5 & 1);
              *(long *)(param_1 + 0xf18) = lVar14;
              if (lVar14 == 0) {
                uVar4 = 0x1b;
              }
              return (ulong)uVar4;
            }
            lVar7 = param_1 + 0xd30;
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
          }
        }
        else if (param_2 == 0x2768) {
          lVar7 = param_1 + 0xc98;
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
        }
        else {
          if (0x2768 < param_2) {
            if (param_2 == 0x276d) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(ulong *)(param_1 + 0x9d8) = *puVar12;
              return 0;
            }
            if (param_2 == 0x276f) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(ulong *)(param_1 + 0x658) = *puVar12;
              return 0;
            }
            if (param_2 != 0x2769) {
              return 0x30;
            }
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            if ((char *)*puVar12 == (char *)0x0) {
              return 0;
            }
            if (*(char *)*puVar12 == '\0') {
              return 0;
            }
            uVar4 = FUN_0032e3c8(param_1 + 0xd68);
            if (uVar4 == 0) {
              uVar4 = 4;
            }
            return (ulong)uVar4;
          }
          if (param_2 == 0x2766) {
            lVar7 = param_1 + 0xc20;
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
          }
          else {
            if (param_2 != 0x2767) {
              return 0x30;
            }
            lVar7 = param_1 + 0xc78;
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
          }
        }
      }
      else if (param_2 == 0x27b9) {
        lVar7 = param_1 + 0xd48;
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
      }
      else if (param_2 < 0x27ba) {
        if (param_2 != 0x2786) {
          if (0x2786 < param_2) {
            if (param_2 == 0x27a5) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(ulong *)(param_1 + 0x730) = *puVar12;
              return 0;
            }
            if (0x27a5 < param_2) {
              if (param_2 == 0x27b5) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                __src = (void *)*puVar12;
                if ((__src == (void *)0x0) || (*(long *)(param_1 + 0x6d8) == -1)) {
                  uVar6 = FUN_0032e3c8(param_1 + 0xe10,__src);
                  __dest = *(void **)(param_1 + 0xe10);
                  uVar6 = uVar6 & 0xffffffff;
                }
                else {
                  __dest = *(void **)(param_1 + 0xe10);
                  if (*(long *)(param_1 + 0x6d8) < 0) {
                    uVar6 = 0x1b;
                  }
                  else {
                    (*(code *)PTR_free_004f1838)(__dest);
                    *(undefined8 *)(param_1 + 0xe10) = 0;
                    lVar14 = *(long *)(param_1 + 0x6d8);
                    if (lVar14 == 0) {
                      lVar14 = 1;
                    }
                    __dest = (void *)(*(code *)PTR_malloc_004f1830)(lVar14);
                    if (__dest == (void *)0x0) {
                      uVar6 = 0x1b;
                      __dest = *(void **)(param_1 + 0xe10);
                    }
                    else {
                      if (*(size_t *)(param_1 + 0x6d8) != 0) {
                        memcpy(__dest,__src,*(size_t *)(param_1 + 0x6d8));
                      }
                      uVar6 = 0;
                      *(void **)(param_1 + 0xe10) = __dest;
                    }
                  }
                }
                *(void **)(param_1 + 0x6c8) = __dest;
                *(undefined4 *)(param_1 + 0xa20) = 2;
                return uVar6;
              }
              if (param_2 == 0x27b8) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                *(ulong *)(param_1 + 0x758) = *puVar12;
                return 0;
              }
              if (param_2 != 0x27b4) {
                return 0x30;
              }
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(ulong *)(param_1 + 0x740) = *puVar12;
              return 0;
            }
            if (param_2 == 0x2793) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(ulong *)(param_1 + 0x780) = *puVar12;
              return 0;
            }
            if (param_2 != 0x2797) {
              return 0x30;
            }
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            uVar6 = *puVar12;
            if (uVar6 == 0) {
              return 0;
            }
            iVar5 = FUN_003447b8(uVar6,&DAT_00429880);
            if (iVar5 != 0) {
              FUN_00345ee0(param_1,2);
              FUN_00336750(*(undefined8 *)(param_1 + 0xf18));
              FUN_00345f40(param_1,2);
              return 0;
            }
            iVar5 = FUN_003447b8(uVar6,"SESS");
            if (iVar5 != 0) {
              FUN_00345ee0(param_1,2);
              FUN_003367e0(*(undefined8 *)(param_1 + 0xf18));
              FUN_00345f40(param_1,2);
              return 0;
            }
            iVar5 = FUN_003447b8(uVar6,"FLUSH");
            if (iVar5 != 0) {
              FUN_00336de8(param_1,0);
              return 0;
            }
            iVar5 = FUN_003447b8(uVar6,"RELOAD");
            if (iVar5 != 0) {
              FUN_00336c00(param_1);
              return 0;
            }
            if (*(long *)(param_1 + 0xf18) == 0) {
              uVar10 = FUN_00336910(param_1,0,0,1);
              *(undefined8 *)(param_1 + 0xf18) = uVar10;
            }
            lVar14 = (*(code *)PTR_strdup_004f1848)(uVar6);
            if ((lVar14 == 0) || (*(long *)(param_1 + 0xf18) == 0)) {
              (*(code *)PTR_free_004f1838)(lVar14);
              return 0x1b;
            }
            FUN_00345ee0(param_1,2);
            iVar5 = thunk_FUN_00344888("Set-Cookie:",lVar14,0xb);
            if (iVar5 == 0) {
              FUN_00335280(param_1,*(undefined8 *)(param_1 + 0xf18),0,0,lVar14,0,0,1);
            }
            else {
              FUN_00335280(param_1,*(undefined8 *)(param_1 + 0xf18),1,0,lVar14 + 0xb,0,0);
            }
            FUN_00345f40(param_1,2);
            (*(code *)PTR_free_004f1838)(lVar14);
            return 0;
          }
          if (param_2 == 0x2777) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(ulong *)(param_1 + 3000) = *puVar12;
            return 0;
          }
          if (0x2777 < param_2) {
            if (param_2 == 0x2778) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(ulong *)(param_1 + 0xbc0) = *puVar12;
              return 0;
            }
            if (param_2 == 0x277d) {
              return 4;
            }
            return 0x30;
          }
          if (param_2 == 0x2774) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            uVar6 = *puVar12;
            if (*(long *)(param_1 + 0xd0) != 0) {
              FUN_00345ee0(param_1,1,2);
              if (*(int *)(param_1 + 0xb8) == 2) {
                *(undefined8 *)(param_1 + 0xb0) = 0;
                *(undefined4 *)(param_1 + 0xb8) = 0;
              }
              lVar14 = *(long *)(param_1 + 0xd0);
              if (*(long *)(lVar14 + 0xa8) == *(long *)(param_1 + 0xf18)) {
                *(undefined8 *)(param_1 + 0xf18) = 0;
              }
              if (*(long *)(lVar14 + 0xb0) == *(long *)(param_1 + 0x1100)) {
                *(undefined8 *)(param_1 + 0x1100) = 0;
              }
              *(int *)(lVar14 + 4) = *(int *)(lVar14 + 4) + -1;
              FUN_00345f40(param_1,1);
            }
            *(ulong *)(param_1 + 0xd0) = uVar6;
            if (uVar6 == 0) {
              return 0;
            }
            FUN_00345ee0(param_1,1,2);
            puVar8 = *(uint **)(param_1 + 0xd0);
            puVar8[1] = puVar8[1] + 1;
            if ((*puVar8 >> 3 & 1) != 0) {
              *(uint **)(param_1 + 0xb0) = puVar8 + 0x1e;
              *(undefined4 *)(param_1 + 0xb8) = 2;
            }
            if (*(long *)(puVar8 + 0x2a) != 0) {
              FUN_00336890(*(undefined8 *)(param_1 + 0xf18));
              puVar8 = *(uint **)(param_1 + 0xd0);
              *(undefined8 *)(param_1 + 0xf18) = *(undefined8 *)(puVar8 + 0x2a);
            }
            lVar14 = *(long *)(puVar8 + 0x2c);
            if (lVar14 != 0) {
              *(undefined8 *)(param_1 + 0xb90) = *(undefined8 *)(puVar8 + 0x2e);
              *(long *)(param_1 + 0x1100) = lVar14;
            }
            FUN_00345f40(param_1,1);
            return 0;
          }
          if (param_2 != 0x2776) {
            return 0x30;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          pcVar11 = (char *)*puVar12;
          if ((pcVar11 != (char *)0x0) && (*pcVar11 == '\0')) {
            lVar14 = FUN_00345828();
            if (lVar14 == 0) {
              return 0x1b;
            }
            uVar6 = FUN_0032e3c8(param_1 + 0xc58,lVar14);
            (*(code *)PTR_free_004f1838)(lVar14);
            return uVar6 & 0xffffffff;
          }
          lVar7 = param_1 + 0xc58;
          goto LAB_0032e84c;
        }
        lVar7 = param_1 + 0xcb0;
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
      }
      else if (param_2 == 0x27c1) {
        lVar7 = param_1 + 0xd98;
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
      }
      else if (param_2 < 0x27c2) {
        if (param_2 == 0x27be) {
          lVar7 = param_1 + 0xd78;
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
        }
        else if (param_2 < 0x27bf) {
          if (param_2 == 0x27ba) {
            lVar7 = param_1 + 0xd58;
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
          }
          else {
            if (param_2 != 0x27bd) {
              return 0x30;
            }
            lVar7 = param_1 + 0xd70;
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
          }
        }
        else if (param_2 == 0x27bf) {
          lVar7 = param_1 + 0xd88;
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
        }
        else {
          if (param_2 != 0x27c0) {
            return 0x30;
          }
          lVar7 = param_1 + 0xd90;
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
        }
      }
      else {
        if (param_2 == 0x27e1) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(ulong *)(param_1 + 0x750) = *puVar12;
          return 0;
        }
        if (param_2 < 0x27e2) {
          if (param_2 != 0x27c3) {
            if (param_2 != 0x27db) {
              return 0x30;
            }
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            uVar6 = *puVar12;
            *(ulong *)(param_1 + 0xa00) = uVar6;
            *(ulong *)(param_1 + 0xf08) = uVar6;
            return 0;
          }
          goto LAB_00330470;
        }
        if (param_2 == 0x27f0) {
          lVar7 = param_1 + 0xd80;
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
        }
        else {
          if (param_2 == 0x27f4) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(ulong *)(param_1 + 0x7f8) = *puVar12;
            return 0;
          }
          if (param_2 != 0x27ec) {
            return 0x30;
          }
          lVar7 = param_1 + 0xdd8;
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
        }
      }
    }
    else {
      if (param_2 == 0x282a) {
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
        *(ulong *)(param_1 + 0xed0) = *puVar12;
        return 0;
      }
      if (param_2 < 0x282b) {
        if (param_2 == 0x2811) {
          lVar7 = param_1 + 0xca0;
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
        }
        else if (param_2 < 0x2812) {
          if (param_2 < 0x2802) {
            if (0x27ff < param_2) {
              return 4;
            }
            if (param_2 == 0x27fb) {
LAB_00330470:
              lVar7 = param_1 + 0xdb8;
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
            }
            else if (param_2 < 0x27fc) {
              if (param_2 != 0x27f7) {
                return 0x30;
              }
              lVar7 = param_1 + 0xde0;
              *(byte *)(param_1 + 0xeee) = *(byte *)(param_1 + 0xeee) & 0xfe;
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
            }
            else if (param_2 == 0x27fc) {
              lVar7 = param_1 + 0xdc0;
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
            }
            else {
              if (param_2 != 0x27fe) {
                return 0x30;
              }
              lVar7 = param_1 + 0xc48;
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
            }
          }
          else {
            if (param_2 == 0x2807) {
              return 4;
            }
            if (param_2 < 0x2808) {
              if (param_2 == 0x2803) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                *(ulong *)(param_1 + 0xa08) = *puVar12;
                return 0;
              }
              if (param_2 != 0x2806) {
                return 0x30;
              }
              lVar7 = param_1 + 0xcf8;
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
            }
            else if (param_2 == 0x280f) {
              lVar7 = param_1 + 0xc28;
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
            }
            else if (param_2 < 0x2810) {
              if (param_2 != 0x280e) {
                return 0x30;
              }
              lVar7 = param_1 + 0xc18;
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
            }
            else {
              lVar7 = param_1 + 0xc80;
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
            }
          }
        }
        else if (param_2 == 0x2818) {
          lVar7 = param_1 + 0xde0;
          *(byte *)(param_1 + 0xeee) = *(byte *)(param_1 + 0xeee) | 1;
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
        }
        else if (param_2 < 0x2819) {
          if (param_2 == 0x2814) {
            lVar7 = param_1 + 0xd50;
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
          }
          else if (param_2 < 0x2815) {
            if (param_2 == 0x2812) {
              lVar7 = param_1 + 0xc90;
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
            }
            else {
              if (param_2 != 0x2813) {
                return 0x30;
              }
              lVar7 = param_1 + 0xd18;
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
            }
          }
          else {
            if (param_2 != 0x2816) {
              if (param_2 == 0x2817) {
                return 4;
              }
              return 0x30;
            }
            lVar7 = param_1 + 0xcc0;
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
          }
        }
        else {
          if (param_2 == 0x2821) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(ulong *)(param_1 + 0xeb0) = *puVar12;
            return 0;
          }
          if (0x2821 < param_2) {
            if (param_2 < 0x2824) {
              return 0x30;
            }
            if (param_2 < 0x2826) {
              return 4;
            }
            if (param_2 != 0x2827) {
              return 0x30;
            }
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            uVar6 = FUN_0032e3c8(param_1 + 0xdf0,*puVar12);
            *(byte *)(param_1 + 0xeee) =
                 *(byte *)(param_1 + 0xeee) & 0xf8 |
                 *(byte *)(param_1 + 0xeee) & 3 | (*(long *)(param_1 + 0xdf0) != 0) << 2;
            return uVar6 & 0xffffffff;
          }
          if (param_2 != 0x281a) {
            if (param_2 != 0x281d) {
              return 0x30;
            }
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            uVar4 = FUN_0032d6b8(param_1 + 0x808,*puVar12,0);
            if (uVar4 == 0) {
              *(undefined4 *)(param_1 + 0xa20) = 4;
              *(byte *)(param_1 + 0xeea) = *(byte *)(param_1 + 0xeea) & 0x7f;
              return 0;
            }
            return (ulong)uVar4;
          }
          lVar7 = param_1 + 0xde8;
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
        }
      }
      else {
        if (param_2 == 0x4eb4) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(ulong *)(param_1 + 0x728) = *puVar12;
          return 0;
        }
        if (0x4eb4 < param_2) {
          if (param_2 == 0x75a3) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            if ((long)*puVar12 < -1) {
              return 0x2b;
            }
            *(ulong *)(param_1 + 0x7c0) = *puVar12;
            return 0;
          }
          if (0x75a3 < param_2) {
            if (param_2 == 0x75a8) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              uVar6 = *puVar12;
              if ((long)uVar6 < -1) {
                return 0x2b;
              }
              if ((*(long *)(param_1 + 0x6d8) < (long)uVar6) &&
                 (*(long *)(param_1 + 0x6c8) == *(long *)(param_1 + 0xe10))) {
                (*(code *)PTR_free_004f1838)();
                *(undefined8 *)(param_1 + 0x6c8) = 0;
                *(undefined8 *)(param_1 + 0xe10) = 0;
              }
              *(ulong *)(param_1 + 0x6d8) = uVar6;
              return 0;
            }
            if (0x75a8 < param_2) {
              if (param_2 == 0x75c2) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                if ((long)*puVar12 < 0) {
                  return 0x2b;
                }
                *(ulong *)(param_1 + 0x7e0) = *puVar12;
                return 0;
              }
              if (param_2 == 0x763e) {
                if ((iVar5 < 0) && (iVar5 < -7)) {
                  puVar12 = (ulong *)(lVar14 + iVar5);
                }
                *(ulong *)(param_1 + 0xa18) = *puVar12;
                return 0;
              }
              if (param_2 != 0x75c1) {
                return 0x30;
              }
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              if ((long)*puVar12 < 0) {
                return 0x2b;
              }
              *(ulong *)(param_1 + 0x7d8) = *puVar12;
              return 0;
            }
            if (param_2 == 0x75a4) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              if ((long)*puVar12 < -1) {
                return 0x2b;
              }
              *(ulong *)(param_1 + 0x7e8) = *puVar12;
              return 0;
            }
            if (param_2 != 0x75a5) {
              return 0x30;
            }
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            if ((long)*puVar12 < 0) {
              return 0x2b;
            }
            *(ulong *)(param_1 + 0xbd0) = *puVar12;
            return 0;
          }
          if (param_2 == 0x4ef0) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(ulong *)(param_1 + 0x748) = *puVar12;
            return 0;
          }
          if (param_2 < 0x4ef1) {
            if (param_2 == 0x4ec3) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(ulong *)(param_1 + 0x738) = *puVar12;
              return 0;
            }
            if (param_2 != 0x4ec7) {
              return 0x30;
            }
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(ulong *)(param_1 + 0x6d0) = *puVar12;
            return 0;
          }
          if (param_2 == 0x4f30) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(ulong *)(param_1 + 0xea8) = *puVar12;
            return 0;
          }
          if (param_2 == 0x4f3b) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(ulong *)(param_1 + 0xee0) = *puVar12;
            return 0;
          }
          if (param_2 != 0x4efb) {
            return 0x30;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          uVar6 = *puVar12;
          *(ulong *)(param_1 + 0x710) = uVar6;
joined_r0x0032fd54:
          if (uVar6 == 0) {
            *(byte *)(param_1 + 0x10a4) = *(byte *)(param_1 + 0x10a4) & 0xfe;
            return 0;
          }
          *(byte *)(param_1 + 0x10a4) = *(byte *)(param_1 + 0x10a4) | 1;
          return 0;
        }
        if (param_2 == 0x4e6f) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(ulong *)(param_1 + 0x6f0) = *puVar12;
          return 0;
        }
        if (0x4e6f < param_2) {
          if (param_2 == 0x4ea2) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(ulong *)(param_1 + 0x720) = *puVar12;
            return 0;
          }
          if (param_2 < 0x4ea3) {
            if (param_2 == 0x4e7e) {
              if ((iVar5 < 0) && (iVar5 < -7)) {
                puVar12 = (ulong *)(lVar14 + iVar5);
              }
              *(ulong *)(param_1 + 0x718) = *puVar12;
              return 0;
            }
            if (param_2 == 0x4e8c) {
              return 4;
            }
            return 0x30;
          }
          if (param_2 == 0x4eaf) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(ulong *)(param_1 + 0x768) = *puVar12;
            return 0;
          }
          if (param_2 == 0x4eb0) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            *(ulong *)(param_1 + 0x770) = *puVar12;
            return 0;
          }
          if (param_2 != 0x4eae) {
            return 0x30;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(ulong *)(param_1 + 0x760) = *puVar12;
          return 0;
        }
        if (param_2 == 0x4e2b) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          uVar6 = *puVar12;
          *(ulong *)(param_1 + 0x6e8) = uVar6;
          if (uVar6 == 0) {
            *(code **)(param_1 + 0x6e8) = fwrite;
            *(byte *)(param_1 + 0xee8) = *(byte *)(param_1 + 0xee8) & 0xfd;
            return 0;
          }
          *(byte *)(param_1 + 0xee8) = *(byte *)(param_1 + 0xee8) | 2;
          return 0;
        }
        if (0x4e2b < param_2) {
          if (param_2 == 0x4e2c) {
            if ((iVar5 < 0) && (iVar5 < -7)) {
              puVar12 = (ulong *)(lVar14 + iVar5);
            }
            uVar6 = *puVar12;
            *(ulong *)(param_1 + 0x700) = uVar6;
            if (uVar6 == 0) {
              *(code **)(param_1 + 0x700) = fread;
              *(byte *)(param_1 + 0xee8) = *(byte *)(param_1 + 0xee8) & 0xfe;
              return 0;
            }
            *(byte *)(param_1 + 0xee8) = *(byte *)(param_1 + 0xee8) | 1;
            return 0;
          }
          if (param_2 != 0x4e58) {
            return 0x30;
          }
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          uVar6 = *puVar12;
          *(ulong *)(param_1 + 0x708) = uVar6;
          goto joined_r0x0032fd54;
        }
        if (param_2 == 0x282c) {
          if ((iVar5 < 0) && (iVar5 < -7)) {
            puVar12 = (ulong *)(lVar14 + iVar5);
          }
          *(ulong *)(param_1 + 0xed8) = *puVar12;
          return 0;
        }
        if (param_2 != 0x2831) {
          return 0x30;
        }
        lVar7 = param_1 + 0xdf8;
        if ((iVar5 < 0) && (iVar5 < -7)) {
          puVar12 = (ulong *)(lVar14 + iVar5);
        }
      }
    }
  }
  pcVar11 = (char *)*puVar12;
LAB_0032e84c:
  uVar6 = FUN_0032e3c8(lVar7,pcVar11);
  return uVar6;
}

