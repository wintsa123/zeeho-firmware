// 功能：功能未能确认；检查条件 *param_1 < 0x12。
// rea decompile_all
// name: lzo1z_decompress
// address: 0x114bf4
// body: available
// range: 0x114bf4-0x11501b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo1z_decompress(byte *param_1,long param_2,byte *param_3,long *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  long lVar11;
  long lVar12;
  byte *pbVar13;
  
  *param_4 = 0;
  if (*param_1 < 0x12) {
    lVar12 = 0;
    pbVar6 = param_3;
    pbVar5 = param_1;
    goto LAB_00114cb8;
  }
  iVar2 = *param_1 - 0x11;
  pbVar5 = param_1 + 1;
  uVar8 = (ulong)iVar2;
  if (iVar2 < 4) {
    lVar12 = 0;
    pbVar7 = param_3;
    goto LAB_00114f70;
  }
  uVar4 = 0;
  do {
    param_3[uVar4] = param_1[uVar4 + 1];
    uVar4 = uVar4 + 1;
  } while (uVar8 != uVar4);
  pbVar9 = pbVar5 + uVar8;
  lVar12 = 0;
  pbVar7 = param_3 + uVar8;
  do {
    uVar8 = (ulong)*pbVar9;
    if (uVar8 < 0x10) {
      pbVar5 = pbVar9 + 2;
      lVar12 = (ulong)(pbVar9[1] >> 2) + uVar8 * 0x40;
      lVar11 = -lVar12;
      lVar12 = lVar12 + 0x701;
      *pbVar7 = pbVar7[lVar11 + -0x701];
      pbVar7[1] = pbVar7[lVar11 + -0x700];
      pbVar7[2] = pbVar7[lVar11 + -0x6ff];
      goto LAB_00114dd4;
    }
    pbVar10 = pbVar9 + 1;
    pbVar6 = pbVar7;
LAB_00114c50:
    do {
      if (uVar8 < 0x40) {
        if (uVar8 < 0x20) {
          if (0xf < uVar8) {
            uVar4 = uVar8 & 7;
            lVar12 = 0;
            pbVar5 = pbVar10;
            if (uVar4 == 0) {
              while( true ) {
                pbVar10 = pbVar5 + 1;
                if (*pbVar5 != 0) break;
                lVar12 = lVar12 + 0xff;
                pbVar5 = pbVar10;
              }
              uVar4 = lVar12 + (int)(*pbVar5 + 7);
            }
            pbVar5 = pbVar10 + 2;
            if (pbVar6 == pbVar6 + -((uVar8 & 8) * 0x800 +
                                    (long)(int)((uint)(pbVar10[1] >> 2) + (uint)*pbVar10 * 0x40))) {
              uVar3 = 0xfffffffc;
              if (pbVar5 < param_1 + param_2) {
                uVar3 = 0xfffffff8;
              }
              if (param_1 + param_2 == pbVar5) {
                uVar3 = 0;
              }
              *param_4 = (long)pbVar6 - (long)param_3;
              return uVar3;
            }
            pbVar9 = pbVar6 + -((uVar8 & 8) * 0x800 +
                               (long)(int)((uint)(pbVar10[1] >> 2) + (uint)*pbVar10 * 0x40)) +
                     -0x4000;
            lVar12 = (long)pbVar6 - (long)pbVar9;
            goto LAB_00114e2c;
          }
          pbVar5 = pbVar10 + 1;
          uVar8 = (ulong)(*pbVar10 >> 2) + uVar8 * 0x40;
          lVar12 = uVar8 + 1;
          uVar8 = ~uVar8;
          pbVar7 = pbVar6 + 2;
          *pbVar6 = pbVar6[uVar8];
          pbVar6[1] = pbVar6[uVar8 + 1];
        }
        else {
          uVar4 = uVar8 & 0x1f;
          lVar12 = 0;
          pbVar5 = pbVar10;
          if (uVar4 == 0) {
            while( true ) {
              pbVar10 = pbVar5 + 1;
              if (*pbVar5 != 0) break;
              lVar12 = lVar12 + 0xff;
              pbVar5 = pbVar10;
            }
            uVar4 = lVar12 + (int)(*pbVar5 + 0x1f);
          }
          pbVar5 = pbVar10 + 2;
          lVar12 = (long)(int)((uint)*pbVar10 * 0x40 + 1 + (uint)(pbVar10[1] >> 2));
          pbVar9 = pbVar6 + -lVar12;
LAB_00114e2c:
          if ((long)pbVar6 - (long)pbVar9 < 8) goto LAB_00114c74;
          uVar8 = uVar4 + 2;
          if (7 < uVar8) {
            uVar8 = uVar4 - 6 >> 3;
            pbVar7 = pbVar6;
            pbVar10 = pbVar9;
            do {
              pbVar13 = pbVar7 + 8;
              *(undefined8 *)pbVar7 = *(undefined8 *)pbVar10;
              pbVar7 = pbVar13;
              pbVar10 = pbVar10 + 8;
            } while (pbVar6 + uVar8 * 8 + 8 != pbVar13);
            lVar11 = (uVar8 + 1) * 8;
            pbVar6 = pbVar6 + lVar11;
            pbVar9 = pbVar9 + lVar11;
            uVar8 = (uVar4 - 6) + uVar8 * -8;
          }
          pbVar7 = pbVar6;
          pbVar10 = pbVar9;
          if (3 < uVar8) {
            pbVar10 = pbVar9 + 4;
            uVar8 = uVar8 - 4;
            pbVar7 = pbVar6 + 4;
            *(undefined4 *)pbVar6 = *(undefined4 *)pbVar9;
          }
          if (uVar8 != 0) {
            *pbVar7 = *pbVar10;
            if (uVar8 == 1) {
              pbVar7 = pbVar7 + 1;
            }
            else {
              pbVar7[1] = pbVar10[1];
              if (uVar8 == 3) {
                pbVar7[2] = pbVar10[2];
LAB_00114dd4:
                pbVar7 = pbVar7 + 3;
              }
              else {
                pbVar7 = pbVar7 + 2;
              }
            }
          }
        }
      }
      else {
        if ((uVar8 & 0x1f) < 0x1c) {
          bVar1 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          uVar4 = (ulong)(bVar1 >> 2) + (uVar8 & 0x1f) * 0x40;
          lVar12 = uVar4 + 1;
          uVar4 = ~uVar4;
        }
        else {
          uVar4 = -lVar12;
        }
        pbVar9 = pbVar6 + uVar4;
        uVar4 = (uVar8 >> 5) - 1;
        pbVar5 = pbVar10;
LAB_00114c74:
        *pbVar6 = *pbVar9;
        pbVar6[1] = pbVar9[1];
        uVar8 = 0;
        do {
          pbVar6[uVar8 + 2] = pbVar9[uVar8 + 2];
          uVar8 = uVar8 + 1;
        } while (uVar4 != uVar8);
        pbVar7 = pbVar6 + uVar4 + 2;
      }
      uVar8 = (ulong)(pbVar5[-1] & 3);
      pbVar6 = pbVar7;
      if ((pbVar5[-1] & 3) != 0) {
LAB_00114f70:
        *pbVar7 = *pbVar5;
        if (uVar8 == 1) {
          pbVar9 = pbVar5 + 1;
          pbVar6 = pbVar7 + 1;
        }
        else {
          pbVar7[1] = pbVar5[1];
          if (uVar8 == 3) {
            pbVar9 = pbVar5 + 3;
            pbVar6 = pbVar7 + 3;
            pbVar7[2] = pbVar5[2];
          }
          else {
            pbVar9 = pbVar5 + 2;
            pbVar6 = pbVar7 + 2;
          }
        }
        pbVar10 = pbVar9 + 1;
        uVar8 = (ulong)*pbVar9;
        goto LAB_00114c50;
      }
LAB_00114cb8:
      uVar8 = (ulong)*pbVar5;
      pbVar10 = pbVar5 + 1;
    } while (0xf < uVar8);
    if (uVar8 == 0) {
      pbVar7 = pbVar10;
      do {
        lVar11 = (long)pbVar7 * 0xff;
        pbVar10 = pbVar7 + 1;
        bVar1 = *pbVar7;
        pbVar7 = pbVar10;
      } while (bVar1 == 0);
      uVar8 = (long)pbVar5 * -0xff + -0xff + lVar11 + (long)(int)(bVar1 + 0xf);
    }
    uVar4 = uVar8 + 3;
    if (7 < uVar4) {
      uVar4 = uVar8 - 5 >> 3;
      pbVar5 = pbVar6;
      pbVar7 = pbVar10;
      do {
        pbVar9 = pbVar5 + 8;
        *(undefined8 *)pbVar5 = *(undefined8 *)pbVar7;
        pbVar5 = pbVar9;
        pbVar7 = pbVar7 + 8;
      } while (pbVar6 + uVar4 * 8 + 8 != pbVar9);
      lVar11 = (uVar4 + 1) * 8;
      pbVar6 = pbVar6 + lVar11;
      pbVar10 = pbVar10 + lVar11;
      uVar4 = (uVar8 - 5) + uVar4 * -8;
    }
    pbVar5 = pbVar6;
    pbVar9 = pbVar10;
    if (3 < uVar4) {
      pbVar9 = pbVar10 + 4;
      uVar4 = uVar4 - 4;
      pbVar5 = pbVar6 + 4;
      *(undefined4 *)pbVar6 = *(undefined4 *)pbVar10;
    }
    pbVar7 = pbVar5;
    if (uVar4 != 0) {
      *pbVar5 = *pbVar9;
      if (uVar4 == 1) {
        pbVar9 = pbVar9 + 1;
        pbVar7 = pbVar5 + 1;
      }
      else {
        pbVar5[1] = pbVar9[1];
        if (uVar4 == 3) {
          pbVar7 = pbVar5 + 3;
          pbVar5[2] = pbVar9[2];
          pbVar9 = pbVar9 + 3;
        }
        else {
          pbVar9 = pbVar9 + 2;
          pbVar7 = pbVar5 + 2;
        }
      }
    }
  } while( true );
}

