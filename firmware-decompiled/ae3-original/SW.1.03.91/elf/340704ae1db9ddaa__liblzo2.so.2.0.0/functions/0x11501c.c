// 功能：功能未能确认；检查条件 *param_1 < 0x12。
// rea decompile_all
// name: lzo1z_decompress_safe
// address: 0x11501c
// body: available
// range: 0x11501c-0x115587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo1z_decompress_safe(byte *param_1,long param_2,byte *param_3,long *param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  long lVar12;
  byte *pbVar13;
  long lVar14;
  ulong uVar15;
  
  pbVar13 = (byte *)*param_4;
  pbVar1 = param_1 + param_2;
  *param_4 = 0;
  pbVar4 = param_3;
  if (param_1 != pbVar1) {
    if (*param_1 < 0x12) {
      lVar14 = 0;
      goto LAB_001150fc;
    }
    iVar2 = *param_1 - 0x11;
    pbVar10 = param_1 + 1;
    pbVar8 = (byte *)(long)iVar2;
    pbVar6 = param_3;
    if (iVar2 < 4) {
      lVar14 = 0;
      goto LAB_00115470;
    }
    if (pbVar13 < pbVar8) {
LAB_001150e4:
      *param_4 = (long)pbVar6 - (long)param_3;
      return 0xfffffffb;
    }
    if (pbVar8 + 3 <= (byte *)(param_2 + -1)) {
      pbVar4 = (byte *)0x0;
      do {
        param_3[(long)pbVar4] = param_1[(long)(pbVar4 + 1)];
        pbVar4 = pbVar4 + 1;
      } while (pbVar8 != pbVar4);
      pbVar10 = pbVar10 + (long)pbVar8;
      lVar14 = 0;
      pbVar6 = param_3 + (long)pbVar8;
LAB_00115094:
      uVar9 = (ulong)*pbVar10;
      if (0xf < uVar9) {
        pbVar8 = pbVar10 + 1;
        pbVar4 = pbVar6;
        goto LAB_001150a4;
      }
      param_1 = pbVar10 + 2;
      lVar12 = (ulong)(pbVar10[1] >> 2) + uVar9 * 0x40;
      lVar14 = lVar12 + 0x701;
      pbVar4 = pbVar6 + (-0x701 - lVar12);
      if (pbVar4 < param_3 || pbVar6 <= pbVar4) {
LAB_00115578:
        *param_4 = (long)pbVar6 - (long)param_3;
        return 0xfffffffa;
      }
      if ((byte *)0x2 < param_3 + ((long)pbVar13 - (long)pbVar6)) {
        *pbVar6 = *pbVar4;
        pbVar6[1] = pbVar6[-0x700 - lVar12];
        bVar7 = pbVar6[-0x6ff - lVar12];
        do {
          pbVar6[2] = bVar7;
          pbVar6 = pbVar6 + 3;
LAB_0011545c:
          while( true ) {
            pbVar8 = (byte *)(ulong)(param_1[-1] & 3);
            pbVar4 = pbVar6;
            if ((param_1[-1] & 3) == 0) {
LAB_001150fc:
              if ((ulong)((long)pbVar1 - (long)param_1) < 3) goto LAB_00115384;
              uVar9 = (ulong)*param_1;
              pbVar8 = param_1 + 1;
              if (uVar9 < 0x10) {
                pbVar10 = pbVar8;
                lVar12 = 0;
                if (uVar9 == 0) goto LAB_001151cc;
                goto LAB_0011511c;
              }
            }
            else {
              pbVar10 = param_1;
LAB_00115470:
              if (param_3 + ((long)pbVar13 - (long)pbVar6) < pbVar8) goto LAB_001150e4;
              pbVar4 = pbVar6;
              if (pbVar1 + -(long)pbVar10 < pbVar8 + 3) goto LAB_00115384;
              *pbVar6 = *pbVar10;
              if (pbVar8 == (byte *)0x1) {
                pbVar11 = pbVar10 + 1;
                pbVar4 = pbVar6 + 1;
              }
              else {
                pbVar6[1] = pbVar10[1];
                if (pbVar8 == (byte *)0x3) {
                  pbVar11 = pbVar10 + 3;
                  pbVar4 = pbVar6 + 3;
                  pbVar6[2] = pbVar10[2];
                }
                else {
                  pbVar11 = pbVar10 + 2;
                  pbVar4 = pbVar6 + 2;
                }
              }
              pbVar8 = pbVar11 + 1;
              uVar9 = (ulong)*pbVar11;
            }
LAB_001150a4:
            pbVar6 = pbVar4;
            if (uVar9 < 0x40) break;
            if ((uVar9 & 0x1f) < 0x1c) {
              param_1 = pbVar8 + 1;
              uVar15 = (ulong)(*pbVar8 >> 2) + (uVar9 & 0x1f) * 0x40;
              lVar14 = uVar15 + 1;
              uVar15 = ~uVar15;
            }
            else {
              uVar15 = -lVar14;
              param_1 = pbVar8;
            }
            pbVar10 = pbVar4 + uVar15;
            uVar15 = (uVar9 >> 5) - 1;
            if (pbVar10 < param_3 || pbVar4 <= pbVar10) goto LAB_00115578;
            if (param_3 + ((long)pbVar13 - (long)pbVar4) < (byte *)((uVar9 >> 5) + 1))
            goto LAB_001150e4;
LAB_001154d4:
            *pbVar4 = *pbVar10;
            pbVar4[1] = pbVar10[1];
            uVar9 = 0;
            do {
              pbVar4[uVar9 + 2] = pbVar10[uVar9 + 2];
              uVar9 = uVar9 + 1;
            } while (uVar15 != uVar9);
            pbVar6 = pbVar4 + uVar15 + 2;
          }
          if (uVar9 < 0x20) {
            if (0xf < uVar9) {
              uVar15 = uVar9 & 7;
              pbVar10 = pbVar8;
              lVar14 = 0;
              if (uVar15 == 0) {
                while( true ) {
                  pbVar8 = pbVar10 + 1;
                  if (*pbVar10 != 0) break;
                  if (lVar14 == -0x1ff) goto LAB_001150e4;
                  pbVar10 = pbVar8;
                  lVar14 = lVar14 + 0xff;
                  if (pbVar1 == pbVar8) goto LAB_00115384;
                }
                uVar15 = lVar14 + (int)(*pbVar10 + 7);
                if ((ulong)((long)pbVar1 - (long)pbVar8) < 2) goto LAB_00115384;
              }
              param_1 = pbVar8 + 2;
              if (pbVar4 == pbVar4 + -((uVar9 & 8) * 0x800 +
                                      (long)(int)((uint)(pbVar8[1] >> 2) + (uint)*pbVar8 * 0x40))) {
                *param_4 = (long)pbVar4 - (long)param_3;
                uVar3 = 0xfffffffc;
                if (param_1 < pbVar1) {
                  uVar3 = 0xfffffff8;
                }
                if (pbVar1 == param_1) {
                  uVar3 = 0;
                }
                return uVar3;
              }
              pbVar10 = pbVar4 + -((uVar9 & 8) * 0x800 +
                                  (long)(int)((uint)(pbVar8[1] >> 2) + (uint)*pbVar8 * 0x40)) +
                        -0x4000;
              lVar14 = (long)pbVar4 - (long)pbVar10;
              goto LAB_001152b4;
            }
            param_1 = pbVar8 + 1;
            uVar9 = (ulong)(*pbVar8 >> 2) + uVar9 * 0x40;
            lVar14 = uVar9 + 1;
            pbVar10 = pbVar4 + ~uVar9;
            if (pbVar10 < param_3 || pbVar4 <= pbVar10) goto LAB_00115578;
            if (param_3 + ((long)pbVar13 - (long)pbVar4) < (byte *)0x2) break;
            pbVar6 = pbVar4 + 2;
            *pbVar4 = *pbVar10;
            pbVar4[1] = pbVar10[1];
            goto LAB_0011545c;
          }
          uVar15 = uVar9 & 0x1f;
          pbVar10 = pbVar8;
          lVar14 = 0;
          if (uVar15 == 0) {
            while( true ) {
              pbVar8 = pbVar10 + 1;
              if (*pbVar10 != 0) break;
              if (lVar14 == -0x1ff) goto LAB_001150e4;
              pbVar10 = pbVar8;
              lVar14 = lVar14 + 0xff;
              if (pbVar1 == pbVar8) goto LAB_00115384;
            }
            uVar15 = lVar14 + (int)(*pbVar10 + 0x1f);
            if ((ulong)((long)pbVar1 - (long)pbVar8) < 2) goto LAB_00115384;
          }
          param_1 = pbVar8 + 2;
          lVar14 = (long)(int)((uint)*pbVar8 * 0x40 + 1 + (uint)(pbVar8[1] >> 2));
          pbVar10 = pbVar4 + -lVar14;
LAB_001152b4:
          if (pbVar10 < param_3 || pbVar4 <= pbVar10) goto LAB_00115578;
          pbVar8 = (byte *)(uVar15 + 2);
          if (param_3 + ((long)pbVar13 - (long)pbVar4) < pbVar8) break;
          if ((long)pbVar4 - (long)pbVar10 < 8) goto LAB_001154d4;
          if ((byte *)0x7 < pbVar8) {
            uVar9 = uVar15 - 6 >> 3;
            pbVar8 = pbVar10;
            do {
              pbVar11 = pbVar6 + 8;
              *(undefined8 *)pbVar6 = *(undefined8 *)pbVar8;
              pbVar6 = pbVar11;
              pbVar8 = pbVar8 + 8;
            } while (pbVar4 + uVar9 * 8 + 8 != pbVar11);
            lVar12 = (uVar9 + 1) * 8;
            pbVar4 = pbVar4 + lVar12;
            pbVar10 = pbVar10 + lVar12;
            pbVar8 = (byte *)((uVar15 - 6) + uVar9 * -8);
          }
          pbVar6 = pbVar4;
          pbVar11 = pbVar10;
          if ((byte *)0x3 < pbVar8) {
            pbVar11 = pbVar10 + 4;
            pbVar8 = pbVar8 + -4;
            pbVar6 = pbVar4 + 4;
            *(undefined4 *)pbVar4 = *(undefined4 *)pbVar10;
          }
          if (pbVar8 == (byte *)0x0) goto LAB_0011545c;
          *pbVar6 = *pbVar11;
          if (pbVar8 == (byte *)0x1) {
            pbVar6 = pbVar6 + 1;
            goto LAB_0011545c;
          }
          pbVar6[1] = pbVar11[1];
          if (pbVar8 != (byte *)0x3) {
            pbVar6 = pbVar6 + 2;
            goto LAB_0011545c;
          }
          bVar7 = pbVar11[2];
        } while( true );
      }
      goto LAB_001150e4;
    }
  }
LAB_00115384:
  *param_4 = (long)pbVar4 - (long)param_3;
  return 0xfffffffc;
LAB_001151cc:
  pbVar8 = pbVar10 + 1;
  if (*pbVar10 != 0) goto code_r0x001151d4;
  if (lVar12 == -0x1ff) goto LAB_00115384;
  pbVar10 = pbVar8;
  lVar12 = lVar12 + 0xff;
  if (pbVar1 == pbVar8) goto LAB_00115384;
  goto LAB_001151cc;
code_r0x001151d4:
  uVar9 = lVar12 + (int)(*pbVar10 + 0xf);
LAB_0011511c:
  pbVar11 = (byte *)(uVar9 + 3);
  pbVar6 = pbVar4;
  if (param_3 + ((long)pbVar13 - (long)pbVar4) < pbVar11) goto LAB_001150e4;
  if ((ulong)((long)pbVar1 - (long)pbVar8) < uVar9 + 6) goto LAB_00115384;
  if ((byte *)0x7 < pbVar11) {
    uVar15 = uVar9 - 5 >> 3;
    pbVar10 = pbVar4;
    pbVar6 = pbVar8;
    do {
      pbVar11 = pbVar10 + 8;
      *(undefined8 *)pbVar10 = *(undefined8 *)pbVar6;
      pbVar10 = pbVar11;
      pbVar6 = pbVar6 + 8;
    } while (pbVar4 + uVar15 * 8 + 8 != pbVar11);
    lVar12 = (uVar15 + 1) * 8;
    pbVar4 = pbVar4 + lVar12;
    pbVar8 = pbVar8 + lVar12;
    pbVar11 = (byte *)((uVar9 - 5) + uVar15 * -8);
    pbVar5 = pbVar4;
    pbVar10 = pbVar8;
    if (pbVar11 < (byte *)0x4) goto LAB_00115198;
  }
  pbVar10 = pbVar8 + 4;
  pbVar11 = pbVar11 + -4;
  pbVar5 = pbVar4 + 4;
  *(undefined4 *)pbVar4 = *(undefined4 *)pbVar8;
LAB_00115198:
  pbVar6 = pbVar5;
  if (pbVar11 != (byte *)0x0) {
    *pbVar5 = *pbVar10;
    if (pbVar11 == (byte *)0x1) {
      pbVar10 = pbVar10 + 1;
      pbVar6 = pbVar5 + 1;
    }
    else {
      pbVar5[1] = pbVar10[1];
      if (pbVar11 == (byte *)0x3) {
        pbVar6 = pbVar5 + 3;
        pbVar5[2] = pbVar10[2];
        pbVar10 = pbVar10 + 3;
      }
      else {
        pbVar10 = pbVar10 + 2;
        pbVar6 = pbVar5 + 2;
      }
    }
  }
  goto LAB_00115094;
}

