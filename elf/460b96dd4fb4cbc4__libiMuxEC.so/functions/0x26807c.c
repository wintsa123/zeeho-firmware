// 功能：功能未能确认；可见对 strncasecmp 的调用。
// rea decompile_all
// name: FUN_0026807c
// address: 0x26807c
// body: available
// range: 0x26807c-0x268633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0026807c(byte *param_1,byte *param_2,byte *param_3,byte *param_4,uint param_5)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  long lVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  
  if ((param_4 < (byte *)0x2) || (*param_3 != 0x2e)) {
    if (param_2 != (byte *)0x0) {
      uVar10 = 1;
      bVar2 = false;
      iVar6 = 0;
      pbVar17 = (byte *)0x0;
      pbVar14 = param_1;
      pbVar16 = (byte *)0x0;
      do {
        while (pbVar15 = pbVar14, bVar9 = *pbVar15, bVar9 != 0x2a) {
          if (((byte)((bVar9 & 0xdf) + 0xbf) < 0x1a) || ((byte)(bVar9 - 0x30) < 10)) {
            bVar3 = bVar2;
            if (((uVar10 & 1) != 0) && (3 < (ulong)((long)param_2 - (long)pbVar17))) {
              iVar5 = strncasecmp((char *)pbVar15,"xn--",4);
              bVar3 = true;
              if (iVar5 != 0) {
                bVar3 = bVar2;
              }
            }
            uVar10 = 0;
            bVar2 = bVar3;
          }
          else if (bVar9 == 0x2e) {
            if (uVar10 != 0) goto LAB_002682d4;
            iVar6 = iVar6 + 1;
            uVar10 = 1;
            bVar2 = false;
          }
          else {
            if ((bVar9 != 0x2d) || ((uVar10 & 1) != 0)) goto LAB_002682d4;
            uVar10 = uVar10 | 4;
          }
          pbVar17 = pbVar17 + 1;
          pbVar14 = pbVar15 + 1;
          if (param_2 == pbVar17) goto LAB_002681ac;
        }
        bVar3 = true;
        if (param_2 + -1 != pbVar17) {
          bVar3 = pbVar15[1] == 0x2e;
        }
        if ((pbVar16 != (byte *)0x0) || (iVar6 != 0 || bVar2)) goto LAB_002682d4;
        if ((param_5 & 4) == 0) {
          if ((uVar10 & 1) == 0 && !bVar3) goto LAB_002682d4;
        }
        else if (!bVar3 || ((uVar10 ^ 0xffffffff) & 1) != 0) goto LAB_002682d4;
        pbVar17 = pbVar17 + 1;
        uVar10 = uVar10 & 0xfffffffe;
        iVar6 = 0;
        pbVar14 = pbVar15 + 1;
        pbVar16 = pbVar15;
      } while (param_2 != pbVar17);
LAB_002681ac:
      if ((pbVar16 != (byte *)0x0 && 1 < iVar6) && uVar10 == 0) {
        lVar13 = (long)pbVar16 - (long)param_1;
        pbVar17 = param_1 + (long)(param_2 + (-1 - (long)pbVar16));
        if (param_4 < pbVar17 + lVar13) {
          return 0;
        }
        if (lVar13 != 0) {
          bVar7 = *param_1;
          bVar9 = *param_3;
          if (bVar7 == 0) {
            return 0;
          }
          lVar11 = 1;
          do {
            if (bVar9 != bVar7) {
              bVar4 = bVar7 + 0x20;
              if ((byte)(bVar7 + 0xbf) < 0x1a) {
                bVar7 = bVar4;
                if ((byte)(bVar9 + 0xbf) < 0x1a) goto LAB_00268470;
              }
              else {
                if (0x19 < (byte)(bVar9 + 0xbf)) {
                  return 0;
                }
LAB_00268470:
                bVar9 = bVar9 + 0x20;
              }
              if (bVar7 != bVar9) {
                return 0;
              }
            }
            if (lVar13 == lVar11) {
              pbVar14 = param_3 + lVar13;
              pbVar15 = param_3 + ((long)param_4 - (long)pbVar17);
              if (pbVar17 == (byte *)0x0) goto LAB_00268564;
              bVar9 = pbVar16[1];
              goto LAB_002684e4;
            }
            bVar7 = param_1[lVar11];
            bVar9 = param_3[lVar11];
            lVar11 = lVar11 + 1;
            if (bVar7 == 0) {
              return 0;
            }
          } while( true );
        }
        bVar9 = pbVar16[1];
        pbVar15 = param_3 + ((long)param_4 - (long)pbVar17);
        pbVar14 = param_3;
        if (pbVar17 == (byte *)0x0) {
LAB_0026840c:
          if (bVar9 == 0x2e) {
            if (pbVar14 == pbVar15) {
              return 0;
            }
            uVar10 = param_5 >> 3 & 1;
            if ((pbVar15 == pbVar14 + 1) && (*pbVar14 == 0x2a)) {
              return 1;
            }
          }
          else {
LAB_00268564:
            if (((byte *)0x3 < param_4) &&
               (iVar6 = strncasecmp((char *)param_3,"xn--",4), iVar6 == 0)) {
              return 0;
            }
            if ((pbVar15 == pbVar14 + 1) && (*pbVar14 == 0x2a)) {
              return 1;
            }
            uVar10 = 0;
            if (pbVar15 == pbVar14) {
              return 1;
            }
          }
          do {
            bVar9 = *pbVar14;
            pbVar14 = pbVar14 + 1;
            if ((0x19 < (byte)((bVar9 & 0xdf) + 0xbf) && 9 < (byte)(bVar9 - 0x30)) &&
               (bVar9 != 0x2d)) {
              uVar1 = uVar10 ^ 1;
              if (bVar9 != 0x2e) {
                uVar1 = 1;
              }
              if (uVar1 != 0) {
                return 0;
              }
            }
            if (pbVar14 == pbVar15) {
              return 1;
            }
          } while( true );
        }
LAB_002684e4:
        bVar7 = *pbVar15;
        if (bVar7 == 0) {
          return 0;
        }
        pbVar17 = pbVar16 + 1;
        pbVar12 = pbVar15;
        bVar4 = bVar9;
        do {
          if (bVar4 != bVar7) {
            bVar8 = bVar7 + 0x20;
            if ((byte)(bVar7 + 0xbf) < 0x1a) {
              if ((byte)(bVar4 + 0xbf) < 0x1a) goto LAB_0026855c;
            }
            else {
              bVar8 = bVar7;
              if (0x19 < (byte)(bVar4 + 0xbf)) {
                return 0;
              }
LAB_0026855c:
              bVar4 = bVar4 + 0x20;
            }
            if (bVar4 != bVar8) {
              return 0;
            }
          }
          if (pbVar12 == pbVar15 + (long)(param_1 + (long)(param_2 + (-2 - (long)pbVar16)))) {
            if (lVar13 == 0) goto LAB_0026840c;
            goto LAB_00268564;
          }
          pbVar12 = pbVar12 + 1;
          bVar7 = *pbVar12;
          pbVar17 = pbVar17 + 1;
          bVar4 = *pbVar17;
          if (bVar7 == 0) {
            return 0;
          }
        } while( true );
      }
      goto LAB_002682d4;
    }
    if ((param_5 >> 0xf & 1) != 0) goto LAB_00268480;
  }
  else {
LAB_002682d4:
    if ((param_5 >> 0xf & 1) != 0) {
      if (param_4 < param_2) {
        if (*param_1 == 0) {
          return 0;
        }
        if (*param_1 == 0x2e && (param_5 >> 4 & 1) != 0) {
          return 0;
        }
        pbVar17 = param_1 + ((long)param_2 - (long)param_4);
        while( true ) {
          param_1 = param_1 + 1;
          param_2 = param_2 + -1;
          if (param_1 == pbVar17) break;
          if (*param_1 == 0) {
            return 0;
          }
          if (*param_1 == 0x2e && (param_5 >> 4 & 1) != 0) {
            return 0;
          }
        }
        if (param_4 != param_2) {
          return 0;
        }
        goto LAB_00268344;
      }
LAB_00268480:
      if (param_4 != param_2) {
        return 0;
      }
      goto LAB_00268344;
    }
  }
  if (param_4 != param_2) {
    return 0;
  }
LAB_00268344:
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  bVar7 = *param_1;
  bVar9 = *param_3;
  if (bVar7 != 0) {
    pbVar17 = (byte *)0x1;
    do {
      if (bVar7 != bVar9) {
        bVar4 = bVar7 + 0x20;
        if ((byte)(bVar7 + 0xbf) < 0x1a) {
          if ((byte)(bVar9 + 0xbf) < 0x1a) goto LAB_002683c4;
        }
        else {
          bVar4 = bVar7;
          if (0x19 < (byte)(bVar9 + 0xbf)) {
            return 0;
          }
LAB_002683c4:
          bVar9 = bVar9 + 0x20;
        }
        if (bVar9 != bVar4) {
          return 0;
        }
      }
      if (param_2 == pbVar17) {
        return 1;
      }
      bVar7 = param_1[(long)pbVar17];
      bVar9 = param_3[(long)pbVar17];
      pbVar17 = pbVar17 + 1;
    } while (bVar7 != 0);
  }
  return 0;
}

