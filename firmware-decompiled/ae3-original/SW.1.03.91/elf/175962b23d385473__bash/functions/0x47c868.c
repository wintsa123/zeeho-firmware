// 功能：功能未能确认；可见对 xmalloc、__ctype_b_loc 的调用。
// rea decompile_all
// name: ansicstr
// address: 0x47c868
// body: available
// range: 0x47c868-0x47cceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * ansicstr(byte *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  byte *pbVar6;
  ushort **ppuVar7;
  ulong uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  byte *pbVar14;
  byte *pbVar15;
  
  if ((param_1 == (byte *)0x0) || (*param_1 == 0)) {
    return (byte *)0x0;
  }
  iVar5 = param_2 * 4 + 1;
  if (iVar5 < 0xc) {
    iVar5 = 0xc;
  }
  pbVar6 = (byte *)xmalloc((long)iVar5);
  pbVar14 = pbVar6;
LAB_0047c8cc:
  do {
    bVar2 = *param_1;
    if (bVar2 == 0) goto LAB_0047cc3c;
    pbVar15 = param_1 + 1;
    if (bVar2 == 0x5c) {
      bVar13 = param_1[1];
      uVar10 = (uint)bVar13;
      if (uVar10 == 0) goto LAB_0047c8e8;
      pbVar15 = param_1 + 2;
      if (bVar13 == 0x61) {
        uVar10 = 7;
      }
      else if (bVar13 < 0x62) {
        if (bVar13 < 0x38) {
          if (bVar13 < 0x31) {
            if (bVar13 == 0x27) goto LAB_0047cc28;
            if (bVar13 != 0x30) {
              bVar4 = bVar13 == 0x22;
              goto LAB_0047c930;
            }
          }
          else if ((param_3 & 1) != 0) {
            *pbVar14 = 0x5c;
LAB_0047cac8:
            pbVar14 = pbVar14 + 1;
            goto LAB_0047c9a4;
          }
          uVar10 = param_3 & 1;
          if ((param_3 & 1) != 0) {
            uVar10 = (uint)(bVar13 == 0x30);
          }
          bVar13 = bVar13 - 0x30;
          pbVar1 = pbVar15 + (uVar10 + 2);
          for (; ((byte)(*pbVar15 - 0x30) < 8 && (pbVar1 != pbVar15)); pbVar15 = pbVar15 + 1) {
            bVar13 = (*pbVar15 - 0x30) + bVar13 * '\b';
          }
LAB_0047cb08:
          uVar10 = (uint)bVar13;
        }
        else if (bVar13 == 0x45) {
LAB_0047caa8:
          uVar10 = 0x1b;
        }
        else if (bVar13 < 0x46) {
          bVar4 = bVar13 == 0x3f;
LAB_0047c930:
          if (!bVar4) goto LAB_0047c934;
LAB_0047cc28:
          if ((param_3 & 1) != 0) goto LAB_0047cc0c;
        }
        else {
          if (bVar13 == 0x55) {
            iVar5 = 8;
            goto LAB_0047c95c;
          }
          if (bVar13 != 0x5c) goto LAB_0047c934;
          uVar10 = 0x5c;
        }
      }
      else if (bVar13 == 0x6e) {
        uVar10 = 10;
      }
      else if (bVar13 < 0x6f) {
        if (bVar13 == 99) {
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = 1;
            goto LAB_0047cc3c;
          }
          if ((param_3 & 1) == 0) {
            bVar2 = param_1[2];
            if (bVar2 != 0) {
              pbVar15 = param_1 + 3;
              uVar10 = (uint)bVar2;
              if (((param_3 >> 1 & 1) == 0) || (bVar2 != 0x5c)) {
                if (uVar10 == 0x3f) {
                  uVar10 = 0x7f;
                  goto LAB_0047c9a4;
                }
              }
              else if (param_1[3] == 0x5c) {
                pbVar15 = param_1 + 4;
              }
              ppuVar7 = __ctype_b_loc();
              if (((*ppuVar7)[bVar2] >> 9 & 1) == 0) {
                uVar10 = uVar10 & 0x1f;
              }
              else {
                uVar10 = toupper(uVar10);
                uVar10 = uVar10 & 0x1f;
              }
              goto LAB_0047c9a4;
            }
          }
          uVar10 = 99;
LAB_0047c934:
          if ((param_3 >> 2 & 1) == 0) {
LAB_0047cc0c:
            *pbVar14 = 0x5c;
            goto LAB_0047cac8;
          }
        }
        else if (bVar13 < 99) {
          uVar10 = 8;
        }
        else {
          if (bVar13 == 0x65) goto LAB_0047caa8;
          if (bVar13 != 0x66) goto LAB_0047c934;
          uVar10 = 0xc;
        }
      }
      else if (bVar13 == 0x75) {
        iVar5 = 4;
LAB_0047c95c:
        ppuVar7 = __ctype_b_loc();
        uVar8 = 0;
        iVar12 = iVar5;
        while (bVar2 = *pbVar15, ((*ppuVar7)[bVar2] >> 0xc & 1) != 0) {
          iVar12 = iVar12 + -1;
          if (iVar12 == -1) goto LAB_0047c988;
          uVar11 = (uint)bVar2;
          if ((byte)(bVar2 + 0x9f) < 6) {
            iVar3 = uVar11 - 0x57;
          }
          else {
            iVar3 = uVar11 - 0x30;
            if ((byte)(bVar2 + 0xbf) < 6) {
              iVar3 = uVar11 - 0x37;
            }
          }
          uVar8 = uVar8 * 0x10 + (long)iVar3;
          pbVar15 = pbVar15 + 1;
        }
        if (iVar12 == iVar5) goto LAB_0047cc0c;
LAB_0047c988:
        if (0x7f < uVar8) {
          iVar5 = u32cconv(uVar8,pbVar14);
          pbVar14 = pbVar14 + iVar5;
          param_1 = pbVar15;
          goto LAB_0047c8cc;
        }
        uVar10 = (uint)uVar8;
      }
      else if (bVar13 < 0x76) {
        if (bVar13 == 0x72) {
          uVar10 = 0xd;
        }
        else {
          if (bVar13 != 0x74) goto LAB_0047c934;
          uVar10 = 9;
        }
      }
      else {
        if (bVar13 != 0x76) {
          if (bVar13 != 0x78) goto LAB_0047c934;
          if (((param_3 >> 1 & 1) != 0) && (param_1[2] == 0x7b)) {
            param_3 = param_3 | 0x10;
            pbVar15 = param_1 + 3;
          }
          ppuVar7 = __ctype_b_loc();
          iVar5 = 2;
          bVar13 = 0;
          while (bVar2 = *pbVar15, ((*ppuVar7)[bVar2] >> 0xc & 1) != 0) {
            if (iVar5 == 0) {
              iVar5 = -1;
              break;
            }
            if ((byte)(bVar2 + 0x9f) < 6) {
              cVar9 = bVar2 + 0xa9;
            }
            else {
              cVar9 = bVar2 - 0x30;
              if ((byte)(bVar2 + 0xbf) < 6) {
                cVar9 = bVar2 - 0x37;
              }
            }
            iVar5 = iVar5 + -1;
            bVar13 = bVar13 * '\x10' + cVar9;
            pbVar15 = pbVar15 + 1;
          }
          if ((param_3 >> 4 & 1) == 0) {
            if (iVar5 == 2) {
              *pbVar14 = 0x5c;
              bVar13 = 0x78;
              pbVar14 = pbVar14 + 1;
            }
          }
          else {
            while (bVar2 = *pbVar15, ((*ppuVar7)[bVar2] >> 0xc & 1) != 0) {
              if ((byte)(bVar2 + 0x9f) < 6) {
                cVar9 = bVar2 + 0xa9;
              }
              else {
                cVar9 = bVar2 - 0x30;
                if ((byte)(bVar2 + 0xbf) < 6) {
                  cVar9 = bVar2 - 0x37;
                }
              }
              bVar13 = bVar13 * '\x10' + cVar9;
              pbVar15 = pbVar15 + 1;
            }
            param_3 = param_3 & 0xffffffef;
            if (bVar2 == 0x7d) {
              pbVar15 = pbVar15 + 1;
            }
          }
          goto LAB_0047cb08;
        }
        uVar10 = 0xb;
      }
LAB_0047c9a4:
      if (((param_3 >> 1 & 1) != 0) && (uVar10 == 0x7f || uVar10 == 1)) {
        *pbVar14 = 1;
        pbVar14 = pbVar14 + 1;
      }
      *pbVar14 = (byte)uVar10;
    }
    else {
LAB_0047c8e8:
      *pbVar14 = bVar2;
    }
    pbVar14 = pbVar14 + 1;
    param_1 = pbVar15;
    if (pbVar15 == (byte *)0x0) {
LAB_0047cc3c:
      *pbVar14 = 0;
      if (param_5 != (int *)0x0) {
        *param_5 = (int)pbVar14 - (int)pbVar6;
      }
      return pbVar6;
    }
  } while( true );
}

