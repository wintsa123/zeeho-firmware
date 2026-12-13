// 功能：功能未能确认。
// rea decompile_all
// name: lzo1x_decompress_safe
// address: 0x10fe8c
// body: available
// range: 0x10fe8c-0x1103ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo1x_decompress_safe(ushort *param_1,long param_2,byte *param_3,long *param_4)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  ushort *puVar9;
  ushort *puVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  long lVar16;
  
  pbVar14 = (byte *)*param_4;
  puVar1 = (ushort *)((long)param_1 + param_2);
  *param_4 = 0;
  pbVar5 = param_3;
  if (param_1 == puVar1) {
LAB_001101c0:
    uVar4 = 0xfffffffc;
    *param_4 = (long)pbVar5 - (long)param_3;
  }
  else {
    if ((byte)*param_1 < 0x12) goto LAB_0010ff68;
    iVar2 = (byte)*param_1 - 0x11;
    puVar9 = (ushort *)((long)param_1 + 1);
    pbVar11 = (byte *)(long)iVar2;
    pbVar7 = param_3;
    if (iVar2 < 4) goto LAB_00110298;
    if (pbVar11 <= pbVar14) {
      if ((byte *)(param_2 + -1) < pbVar11 + 3) goto LAB_001101c0;
      pbVar5 = (byte *)0x0;
      do {
        param_3[(long)pbVar5] = *(byte *)((long)param_1 + (long)(pbVar5 + 1));
        pbVar5 = pbVar5 + 1;
      } while (pbVar5 != pbVar11);
      puVar9 = (ushort *)((long)puVar9 + (long)pbVar5);
      pbVar7 = param_3 + (long)pbVar5;
      while( true ) {
        uVar12 = (ulong)(byte)*puVar9;
        if (uVar12 < 0x10) break;
        puVar10 = (ushort *)((long)puVar9 + 1);
        pbVar5 = pbVar7;
LAB_0010ff10:
        do {
          pbVar7 = pbVar5;
          if (uVar12 < 0x40) {
            if (uVar12 < 0x20) {
              if (0xf < uVar12) {
                uVar13 = uVar12 & 7;
                puVar9 = puVar10;
                lVar16 = 0;
                if (uVar13 == 0) {
                  while( true ) {
                    puVar10 = (ushort *)((long)puVar9 + 1);
                    if ((byte)*puVar9 != 0) break;
                    if (lVar16 == -0x1ff) goto LAB_0010ff54;
                    puVar9 = puVar10;
                    lVar16 = lVar16 + 0xff;
                    if (puVar1 == puVar10) goto LAB_001101c0;
                  }
                  uVar13 = lVar16 + (int)((byte)*puVar9 + 7);
                  if ((ulong)((long)puVar1 - (long)puVar10) < 2) goto LAB_001101c0;
                }
                param_1 = puVar10 + 1;
                if (pbVar5 == pbVar5 + -((uVar12 & 8) * 0x800 + (ulong)(*puVar10 >> 2))) {
                  *param_4 = (long)pbVar5 - (long)param_3;
                  uVar4 = 0xfffffffc;
                  if (param_1 < puVar1) {
                    uVar4 = 0xfffffff8;
                  }
                  if (puVar1 == param_1) {
                    uVar4 = 0;
                  }
                  return uVar4;
                }
                pbVar11 = pbVar5 + -((uVar12 & 8) * 0x800 + (ulong)(*puVar10 >> 2)) + -0x4000;
                goto LAB_001100f0;
              }
              param_1 = (ushort *)((long)puVar10 + 1);
              pbVar11 = pbVar5 + ~(uVar12 >> 2) + (ulong)(byte)*puVar10 * -4;
              if (pbVar11 < param_3 || pbVar5 <= pbVar11) goto LAB_0011039c;
              if (param_3 + ((long)pbVar14 - (long)pbVar5) < (byte *)0x2) goto LAB_0010ff54;
              pbVar7 = pbVar5 + 2;
              *pbVar5 = *pbVar11;
              pbVar5[1] = pbVar11[1];
            }
            else {
              uVar13 = uVar12 & 0x1f;
              puVar9 = puVar10;
              lVar16 = 0;
              if (uVar13 == 0) {
                while( true ) {
                  puVar10 = (ushort *)((long)puVar9 + 1);
                  if ((byte)*puVar9 != 0) break;
                  if (lVar16 == -0x1ff) goto LAB_0010ff54;
                  puVar9 = puVar10;
                  lVar16 = lVar16 + 0xff;
                  if (puVar1 == puVar10) goto LAB_001101c0;
                }
                uVar13 = lVar16 + (int)((byte)*puVar9 + 0x1f);
                if ((ulong)((long)puVar1 - (long)puVar10) < 2) goto LAB_001101c0;
              }
              param_1 = puVar10 + 1;
              pbVar11 = pbVar5 + ~(ulong)(*puVar10 >> 2);
LAB_001100f0:
              if (pbVar11 < param_3 || pbVar5 <= pbVar11) goto LAB_0011039c;
              pbVar6 = (byte *)(uVar13 + 2);
              if (param_3 + ((long)pbVar14 - (long)pbVar5) < pbVar6) goto LAB_0010ff54;
              if ((long)pbVar5 - (long)pbVar11 < 8) goto LAB_001102fc;
              if ((byte *)0x7 < pbVar6) {
                uVar12 = uVar13 - 6 >> 3;
                pbVar6 = pbVar11;
                do {
                  pbVar15 = pbVar7 + 8;
                  *(undefined8 *)pbVar7 = *(undefined8 *)pbVar6;
                  pbVar7 = pbVar15;
                  pbVar6 = pbVar6 + 8;
                } while (pbVar5 + uVar12 * 8 + 8 != pbVar15);
                lVar16 = (uVar12 + 1) * 8;
                pbVar5 = pbVar5 + lVar16;
                pbVar11 = pbVar11 + lVar16;
                pbVar6 = (byte *)((uVar13 - 6) + uVar12 * -8);
              }
              pbVar7 = pbVar5;
              pbVar15 = pbVar11;
              if ((byte *)0x3 < pbVar6) {
                pbVar15 = pbVar11 + 4;
                pbVar6 = pbVar6 + -4;
                pbVar7 = pbVar5 + 4;
                *(undefined4 *)pbVar5 = *(undefined4 *)pbVar11;
              }
              if (pbVar6 != (byte *)0x0) {
                *pbVar7 = *pbVar15;
                if (pbVar6 == (byte *)0x1) {
                  pbVar7 = pbVar7 + 1;
                }
                else {
                  pbVar7[1] = pbVar15[1];
                  if (pbVar6 == (byte *)0x3) {
                    bVar8 = pbVar15[2];
LAB_001100c0:
                    pbVar7[2] = bVar8;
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
            param_1 = (ushort *)((long)puVar10 + 1);
            uVar13 = (uVar12 >> 5) - 1;
            pbVar11 = pbVar5 + ~(uVar12 >> 2 & 7) + (ulong)(byte)*puVar10 * -8;
            if (pbVar11 < param_3 || pbVar5 <= pbVar11) goto LAB_0011039c;
            if (param_3 + ((long)pbVar14 - (long)pbVar5) < (byte *)((uVar12 >> 5) + 1))
            goto LAB_0010ff54;
LAB_001102fc:
            *pbVar5 = *pbVar11;
            pbVar5[1] = pbVar11[1];
            uVar12 = 0;
            do {
              pbVar5[uVar12 + 2] = pbVar11[uVar12 + 2];
              uVar12 = uVar12 + 1;
            } while (uVar13 != uVar12);
            pbVar7 = pbVar5 + uVar13 + 2;
          }
          pbVar11 = (byte *)(ulong)((byte)param_1[-1] & 3);
          pbVar5 = pbVar7;
          if (((byte)param_1[-1] & 3) != 0) {
            puVar9 = param_1;
LAB_00110298:
            if (param_3 + ((long)pbVar14 - (long)pbVar7) < pbVar11) goto LAB_0010ff54;
            pbVar5 = pbVar7;
            if ((byte *)((long)puVar1 - (long)puVar9) < pbVar11 + 3) goto LAB_001101c0;
            *pbVar7 = (byte)*puVar9;
            if (pbVar11 == (byte *)0x1) {
              puVar3 = (ushort *)((long)puVar9 + 1);
              pbVar5 = pbVar7 + 1;
            }
            else {
              pbVar7[1] = *(byte *)((long)puVar9 + 1);
              if (pbVar11 == (byte *)0x3) {
                puVar3 = (ushort *)((long)puVar9 + 3);
                pbVar5 = pbVar7 + 3;
                pbVar7[2] = (byte)puVar9[1];
              }
              else {
                puVar3 = puVar9 + 1;
                pbVar5 = pbVar7 + 2;
              }
            }
            puVar10 = (ushort *)((long)puVar3 + 1);
            uVar12 = (ulong)(byte)*puVar3;
            goto LAB_0010ff10;
          }
LAB_0010ff68:
          if ((ulong)((long)puVar1 - (long)param_1) < 3) goto LAB_001101c0;
          uVar12 = (ulong)(byte)*param_1;
          puVar10 = (ushort *)((long)param_1 + 1);
        } while (0xf < uVar12);
        puVar9 = puVar10;
        lVar16 = 0;
        if (uVar12 == 0) {
          while( true ) {
            puVar10 = (ushort *)((long)puVar9 + 1);
            if ((byte)*puVar9 != 0) break;
            if (lVar16 == -0x1ff) goto LAB_001101c0;
            puVar9 = puVar10;
            lVar16 = lVar16 + 0xff;
            if (puVar1 == puVar10) goto LAB_001101c0;
          }
          uVar12 = lVar16 + (int)((byte)*puVar9 + 0xf);
        }
        pbVar11 = (byte *)(uVar12 + 3);
        pbVar7 = pbVar5;
        if (param_3 + ((long)pbVar14 - (long)pbVar5) < pbVar11) goto LAB_0010ff54;
        if ((ulong)((long)puVar1 - (long)puVar10) < uVar12 + 6) goto LAB_001101c0;
        if (pbVar11 < (byte *)0x8) {
LAB_0010fff8:
          puVar9 = puVar10 + 2;
          pbVar11 = pbVar11 + -4;
          pbVar6 = pbVar5 + 4;
          *(undefined4 *)pbVar5 = *(undefined4 *)puVar10;
        }
        else {
          uVar13 = uVar12 - 5 >> 3;
          puVar9 = puVar10;
          do {
            pbVar11 = pbVar7 + 8;
            *(undefined8 *)pbVar7 = *(undefined8 *)puVar9;
            pbVar7 = pbVar11;
            puVar9 = puVar9 + 4;
          } while (pbVar5 + uVar13 * 8 + 8 != pbVar11);
          pbVar5 = pbVar5 + (uVar13 + 1) * 8;
          puVar10 = puVar10 + (uVar13 + 1) * 4;
          pbVar11 = (byte *)((uVar12 - 5) + uVar13 * -8);
          pbVar6 = pbVar5;
          puVar9 = puVar10;
          if ((byte *)0x3 < pbVar11) goto LAB_0010fff8;
        }
        pbVar7 = pbVar6;
        if (pbVar11 != (byte *)0x0) {
          *pbVar6 = (byte)*puVar9;
          if (pbVar11 == (byte *)0x1) {
            puVar9 = (ushort *)((long)puVar9 + 1);
            pbVar7 = pbVar6 + 1;
          }
          else {
            pbVar6[1] = *(byte *)((long)puVar9 + 1);
            if (pbVar11 == (byte *)0x3) {
              pbVar7 = pbVar6 + 3;
              pbVar6[2] = (byte)puVar9[1];
              puVar9 = (ushort *)((long)puVar9 + 3);
            }
            else {
              puVar9 = puVar9 + 1;
              pbVar7 = pbVar6 + 2;
            }
          }
        }
      }
      param_1 = puVar9 + 1;
      pbVar5 = pbVar7 + (-0x801 - (ulong)(byte)((byte)*puVar9 >> 2)) +
                        (ulong)*(byte *)((long)puVar9 + 1) * -4;
      if (pbVar5 < param_3 || pbVar7 <= pbVar5) {
LAB_0011039c:
        *param_4 = (long)pbVar7 - (long)param_3;
        return 0xfffffffa;
      }
      if ((byte *)0x2 < param_3 + ((long)pbVar14 - (long)pbVar7)) {
        *pbVar7 = *pbVar5;
        pbVar7[1] = pbVar5[1];
        bVar8 = pbVar5[2];
        goto LAB_001100c0;
      }
    }
LAB_0010ff54:
    uVar4 = 0xfffffffb;
    *param_4 = (long)pbVar7 - (long)param_3;
  }
  return uVar4;
}

