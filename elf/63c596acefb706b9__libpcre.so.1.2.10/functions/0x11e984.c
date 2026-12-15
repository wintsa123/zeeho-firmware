// 功能：功能未能确认；根据 uVar8 分派处理分支。
// rea decompile_all
// name: FUN_0011e984
// address: 0x11e984
// body: available
// range: 0x11e984-0x11efc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011e984(uint param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  long lVar14;
  uint uVar15;
  
  bVar3 = *param_2;
  if (param_1 < 0x100) {
    if ((bVar3 >> 2 & 1) == 0) {
      if ((bVar3 & 2) == 0) {
        return bVar3 & 1;
      }
      uVar12 = (int)(uint)param_2[(ulong)(param_1 >> 3) + 1] >> (param_1 & 7);
LAB_0011e9b4:
      return uVar12 & 1;
    }
    if ((bVar3 & 2) == 0) goto LAB_0011efb4;
    if (((int)(uint)param_2[(ulong)(param_1 >> 3) + 1] >> (param_1 & 7) & 1U) != 0) {
      uVar12 = ~(uint)bVar3;
      goto LAB_0011e9b4;
    }
  }
  else if ((bVar3 & 2) == 0) {
LAB_0011efb4:
    param_2 = param_2 + 1;
    goto LAB_0011e9ec;
  }
  param_2 = param_2 + 0x21;
LAB_0011e9ec:
  uVar12 = param_1 & 0x7f;
  if (-1 < (int)-param_1) {
    uVar12 = -(-param_1 & 0x7f);
  }
LAB_0011eb9c:
  do {
    while( true ) {
      bVar4 = *param_2;
      if (bVar4 == 0) {
        return bVar3 & 1;
      }
      bVar5 = param_2[1];
      uVar8 = (uint)bVar5;
      if (bVar4 == 1) goto code_r0x0011ebb0;
      if (bVar4 == 2) break;
      lVar14 = (ulong)*(ushort *)
                       (&DAT_00121ed4 +
                       (long)(int)(uVar12 + (uint)(byte)(&DAT_001301d4)[(int)param_1 / 0x80] * 0x80)
                       * 2) * 8;
      switch(uVar8) {
      case 0:
        goto switchD_0011eddc_caseD_0;
      case 1:
        if ((&DAT_001323d5)[lVar14] == '\x05') {
LAB_0011efa4:
          bVar7 = true;
        }
        else {
          bVar7 = (byte)((&DAT_001323d5)[lVar14] - 8) < 2;
        }
        break;
      case 2:
        bVar7 = *(uint *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar14] * 4) ==
                (uint)param_2[2];
        break;
      case 3:
        bVar7 = param_2[2] == (&DAT_001323d5)[lVar14];
        break;
      case 4:
        bVar7 = param_2[2] == (&DAT_001323d4)[lVar14];
        break;
      case 5:
        bVar7 = (*(uint *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar14] * 4) & 0xfffffffd)
                == 1;
        break;
      case 6:
      case 7:
        if (param_1 != 0x180e) {
          if (param_1 < 0x180f) {
            if (param_1 != 0x20) {
              if (param_1 < 0x21) {
                bVar6 = 3 < param_1 - 9;
                bVar7 = param_1 - 9 == 4;
                goto LAB_0011ee74;
              }
              if ((param_1 != 0xa0) && (param_1 != 0x1680)) {
                bVar7 = param_1 == 0x85;
                goto LAB_0011eea0;
              }
            }
          }
          else if (param_1 < 0x202a) {
            if (param_1 < 0x2028) {
              bVar6 = 9 < param_1 - 0x2000;
              bVar7 = param_1 - 0x2000 == 10;
LAB_0011ee74:
              if (bVar6 && !bVar7) goto LAB_0011eea4;
            }
          }
          else if ((param_1 != 0x205f) && (param_1 != 0x3000)) {
            bVar7 = param_1 == 0x202f;
LAB_0011eea0:
            if (!bVar7) {
LAB_0011eea4:
              bVar7 = *(int *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar14] * 4) == 6;
              break;
            }
          }
        }
        goto switchD_0011eddc_caseD_0;
      case 8:
        bVar7 = true;
        if ((*(uint *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar14] * 4) & 0xfffffffd) != 1)
        {
          bVar7 = param_1 == 0x5f;
        }
        break;
      default:
        return 0;
      case 10:
        if (0x9f < param_1) {
          bVar7 = 0x7fe < param_1 - 0xd800;
          bVar6 = param_1 - 0xd800 == 0x7ff;
LAB_0011ef20:
          bVar7 = bVar7 && !bVar6;
          break;
        }
        bVar7 = ((param_1 & 0xffffffdf) == 0x40 || param_1 == 0x24) == (bVar4 == 3);
        goto LAB_0011ee7c;
      case 0xb:
        if (*(int *)(&DAT_00121cbc + (long)(int)(uint)(byte)(&DAT_001323d5)[lVar14] * 4) != 6) {
          if (*(int *)(&DAT_00121cbc + (long)(int)(uint)(byte)(&DAT_001323d5)[lVar14] * 4) != 0)
          goto LAB_0011efa4;
          if ((byte)(&DAT_001323d5)[lVar14] == 1) {
            bVar7 = true;
            if (param_1 != 0x61c) {
              bVar7 = param_1 == 0x180e;
            }
LAB_0011ef4c:
            if (!bVar7) {
              bVar7 = 2 < param_1 - 0x2066;
              bVar6 = param_1 - 0x2066 == 3;
              goto LAB_0011ef20;
            }
          }
        }
        goto LAB_0011efac;
      case 0xc:
        bVar5 = (&DAT_001323d5)[lVar14];
        if (1 < (bVar5 - 0x1b & 0xff)) {
          if (*(int *)(&DAT_00121cbc + (long)(int)(uint)bVar5 * 4) != 0) goto LAB_0011efa4;
          if (bVar5 == 1) {
            bVar7 = param_1 == 0x61c;
            goto LAB_0011ef4c;
          }
        }
LAB_0011efac:
        bVar7 = false;
        break;
      case 0xd:
        if (*(int *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar14] * 4) == 4)
        goto LAB_0011efa4;
        if (0x7f < param_1) goto LAB_0011efac;
        bVar7 = *(int *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar14] * 4) == 5;
      }
      bVar7 = bVar7 == (bVar4 == 3);
LAB_0011ee7c:
      if (bVar7) goto LAB_0011ebc4;
      param_2 = param_2 + 3;
    }
    uVar9 = (uint)param_2[2];
    if (uVar8 < 0xc0) {
      pbVar13 = param_2 + 2;
      uVar11 = uVar9;
    }
    else if ((bVar5 >> 5 & 1) == 0) {
      uVar8 = uVar9 & 0x3f | (uVar8 & 0x1f) << 6;
      pbVar13 = param_2 + 3;
      uVar11 = (uint)param_2[3];
    }
    else {
      uVar10 = (uint)param_2[4];
      uVar15 = (uint)param_2[3];
      if ((bVar5 >> 4 & 1) == 0) {
        uVar8 = (uVar9 & 0x3f) << 6 | (uVar8 & 0xf) << 0xc | uVar15 & 0x3f;
        pbVar13 = param_2 + 4;
        uVar11 = uVar10;
      }
      else {
        bVar4 = param_2[5];
        if ((bVar5 >> 3 & 1) == 0) {
          pbVar13 = param_2 + 5;
          uVar8 = (uVar9 & 0x3f) << 0xc | (uVar15 & 0x3f) << 6 | (uVar8 & 7) << 0x12 | uVar10 & 0x3f
          ;
          uVar11 = (uint)bVar4;
        }
        else {
          uVar11 = (uint)param_2[6];
          if ((bVar5 >> 2 & 1) == 0) {
            uVar8 = (uVar10 & 0x3f) << 6 |
                    (uVar9 & 0x3f) << 0x12 | (uVar15 & 0x3f) << 0xc |
                    (uVar8 & 3) << 0x18 | bVar4 & 0x3f;
            pbVar13 = param_2 + 6;
          }
          else {
            uVar2 = uVar11 & 0x3f;
            uVar11 = (uint)param_2[7];
            uVar8 = (uVar10 & 0x3f) << 0xc | (bVar4 & 0x3f) << 6 |
                    (uVar9 & 0x3f) << 0x18 | (uVar15 & 0x3f) << 0x12 | (uVar8 & 1) << 0x1e | uVar2;
            pbVar13 = param_2 + 7;
          }
        }
      }
    }
    if (uVar11 < 0xc0) {
      param_2 = pbVar13 + 1;
    }
    else if ((uVar11 >> 5 & 1) == 0) {
      param_2 = pbVar13 + 2;
      uVar11 = pbVar13[1] & 0x3f | (uVar11 & 0x1f) << 6;
    }
    else {
      uVar10 = (uint)pbVar13[1];
      uVar9 = (uint)pbVar13[2];
      if ((uVar11 >> 4 & 1) == 0) {
        uVar11 = (uVar10 & 0x3f) << 6 | (uVar11 & 0xf) << 0xc | uVar9 & 0x3f;
        param_2 = pbVar13 + 3;
      }
      else {
        bVar4 = pbVar13[3];
        if ((uVar11 >> 3 & 1) == 0) {
          uVar11 = (uVar10 & 0x3f) << 0xc | (uVar9 & 0x3f) << 6 |
                   (uVar11 & 7) << 0x12 | bVar4 & 0x3f;
          param_2 = pbVar13 + 4;
        }
        else if ((uVar11 >> 2 & 1) == 0) {
          uVar11 = (bVar4 & 0x3f) << 6 |
                   (uVar10 & 0x3f) << 0x12 | (uVar9 & 0x3f) << 0xc |
                   (uVar11 & 3) << 0x18 | pbVar13[4] & 0x3f;
          param_2 = pbVar13 + 5;
        }
        else {
          uVar11 = (bVar4 & 0x3f) << 0xc | (pbVar13[4] & 0x3f) << 6 |
                   (uVar11 & 1) << 0x1e | pbVar13[5] & 0x3f |
                   (uVar10 & 0x3f) << 0x18 | (uVar9 & 0x3f) << 0x12;
          param_2 = pbVar13 + 6;
        }
      }
    }
  } while (param_1 < uVar8 || uVar11 < param_1);
  goto LAB_0011ebc4;
code_r0x0011ebb0:
  if (uVar8 < 0xc0) {
    param_2 = param_2 + 2;
  }
  else {
    pbVar13 = param_2 + 2;
    if ((bVar5 >> 5 & 1) == 0) {
      param_2 = param_2 + 3;
      uVar8 = *pbVar13 & 0x3f | (uVar8 & 0x1f) << 6;
    }
    else {
      uVar9 = (uint)*pbVar13;
      uVar10 = (uint)param_2[3];
      if ((bVar5 >> 4 & 1) == 0) {
        uVar8 = (uVar9 & 0x3f) << 6 | (uVar8 & 0xf) << 0xc | uVar10 & 0x3f;
        param_2 = param_2 + 4;
      }
      else {
        bVar4 = param_2[4];
        if ((bVar5 >> 3 & 1) == 0) {
          uVar8 = (uVar9 & 0x3f) << 0xc | (uVar10 & 0x3f) << 6 | (uVar8 & 7) << 0x12 | bVar4 & 0x3f;
          param_2 = param_2 + 5;
        }
        else {
          pbVar13 = param_2 + 5;
          if ((bVar5 >> 2 & 1) == 0) {
            uVar8 = (bVar4 & 0x3f) << 6 |
                    (uVar9 & 0x3f) << 0x12 | (uVar10 & 0x3f) << 0xc |
                    (uVar8 & 3) << 0x18 | *pbVar13 & 0x3f;
            param_2 = param_2 + 6;
          }
          else {
            pbVar1 = param_2 + 6;
            param_2 = param_2 + 7;
            uVar8 = (bVar4 & 0x3f) << 0xc | (*pbVar13 & 0x3f) << 6 |
                    (uVar8 & 1) << 0x1e | *pbVar1 & 0x3f |
                    (uVar9 & 0x3f) << 0x18 | (uVar10 & 0x3f) << 0x12;
          }
        }
      }
    }
  }
  if (uVar8 == param_1) {
LAB_0011ebc4:
    return ~(uint)bVar3 & 1;
  }
  goto LAB_0011eb9c;
switchD_0011eddc_caseD_0:
  bVar7 = bVar4 == 3;
  goto LAB_0011ee7c;
}

