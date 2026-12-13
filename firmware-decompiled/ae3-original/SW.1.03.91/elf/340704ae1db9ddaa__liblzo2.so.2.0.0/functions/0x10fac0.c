// 功能：功能未能确认。
// rea decompile_all
// name: lzo1x_decompress
// address: 0x10fac0
// body: available
// range: 0x10fac0-0x10fe8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo1x_decompress(ushort *param_1,long param_2,byte *param_3,long *param_4)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  ushort *puVar9;
  ushort *puVar10;
  byte *pbVar11;
  ushort *puVar12;
  byte *pbVar13;
  long lVar14;
  byte *pbVar15;
  
  *param_4 = 0;
  if ((byte)*param_1 < 0x12) {
    pbVar5 = param_3;
    puVar12 = param_1;
    goto LAB_0010fb80;
  }
  iVar1 = (byte)*param_1 - 0x11;
  puVar12 = (ushort *)((long)param_1 + 1);
  uVar8 = (ulong)iVar1;
  if (iVar1 < 4) {
    pbVar7 = param_3;
    goto LAB_0010fdf0;
  }
  uVar4 = 0;
  do {
    param_3[uVar4] = *(byte *)((long)param_1 + uVar4 + 1);
    uVar4 = uVar4 + 1;
  } while (uVar8 != uVar4);
  puVar9 = (ushort *)((long)puVar12 + uVar8);
  pbVar5 = param_3 + uVar8;
  do {
    uVar8 = (ulong)(byte)*puVar9;
    if (uVar8 < 0x10) {
      puVar12 = puVar9 + 1;
      lVar14 = (-0x801 - (ulong)(byte)((byte)*puVar9 >> 2)) +
               (ulong)*(byte *)((long)puVar9 + 1) * -4;
      pbVar13 = pbVar5 + lVar14;
      *pbVar5 = pbVar5[lVar14];
      pbVar5[1] = pbVar13[1];
      goto LAB_0010fc8c;
    }
    puVar10 = (ushort *)((long)puVar9 + 1);
LAB_0010fb18:
    do {
      if (uVar8 < 0x40) {
        if (uVar8 < 0x20) {
          if (0xf < uVar8) {
            uVar4 = uVar8 & 7;
            lVar14 = 0;
            puVar12 = puVar10;
            if (uVar4 == 0) {
              while( true ) {
                puVar10 = (ushort *)((long)puVar12 + 1);
                if ((byte)*puVar12 != 0) break;
                lVar14 = lVar14 + 0xff;
                puVar12 = puVar10;
              }
              uVar4 = lVar14 + (int)((byte)*puVar12 + 7);
            }
            puVar12 = puVar10 + 1;
            if (pbVar5 == pbVar5 + -((ulong)(*puVar10 >> 2) + (uVar8 & 8) * 0x800)) {
              uVar3 = 0xfffffffc;
              if (puVar12 < (ushort *)((long)param_1 + param_2)) {
                uVar3 = 0xfffffff8;
              }
              if ((ushort *)((long)param_1 + param_2) == puVar12) {
                uVar3 = 0;
              }
              *param_4 = (long)pbVar5 - (long)param_3;
              return uVar3;
            }
            pbVar11 = pbVar5 + -((ulong)(*puVar10 >> 2) + (uVar8 & 8) * 0x800) + -0x4000;
            goto LAB_0010fcc0;
          }
          puVar12 = (ushort *)((long)puVar10 + 1);
          lVar14 = ~(uVar8 >> 2) + (ulong)(byte)*puVar10 * -4;
          pbVar7 = pbVar5 + 2;
          *pbVar5 = pbVar5[lVar14];
          pbVar5[1] = pbVar5[lVar14 + 1];
        }
        else {
          uVar4 = uVar8 & 0x1f;
          lVar14 = 0;
          puVar12 = puVar10;
          if (uVar4 == 0) {
            while( true ) {
              puVar10 = (ushort *)((long)puVar12 + 1);
              if ((byte)*puVar12 != 0) break;
              lVar14 = lVar14 + 0xff;
              puVar12 = puVar10;
            }
            uVar4 = lVar14 + (int)((byte)*puVar12 + 0x1f);
          }
          puVar12 = puVar10 + 1;
          pbVar11 = pbVar5 + ~(ulong)(*puVar10 >> 2);
LAB_0010fcc0:
          if ((long)pbVar5 - (long)pbVar11 < 8) goto LAB_0010fb40;
          uVar8 = uVar4 + 2;
          if (7 < uVar8) {
            uVar8 = uVar4 - 6 >> 3;
            pbVar7 = pbVar5;
            pbVar13 = pbVar11;
            do {
              pbVar15 = pbVar7 + 8;
              *(undefined8 *)pbVar7 = *(undefined8 *)pbVar13;
              pbVar7 = pbVar15;
              pbVar13 = pbVar13 + 8;
            } while (pbVar15 != pbVar5 + uVar8 * 8 + 8);
            lVar14 = (uVar8 + 1) * 8;
            pbVar5 = pbVar5 + lVar14;
            pbVar11 = pbVar11 + lVar14;
            uVar8 = (uVar4 - 6) + uVar8 * -8;
          }
          pbVar7 = pbVar5;
          pbVar13 = pbVar11;
          if (3 < uVar8) {
            pbVar13 = pbVar11 + 4;
            uVar8 = uVar8 - 4;
            pbVar7 = pbVar5 + 4;
            *(undefined4 *)pbVar5 = *(undefined4 *)pbVar11;
          }
          if (uVar8 != 0) {
            *pbVar7 = *pbVar13;
            if (uVar8 == 1) {
              pbVar7 = pbVar7 + 1;
            }
            else {
              pbVar7[1] = pbVar13[1];
              pbVar5 = pbVar7;
              if (uVar8 == 3) {
LAB_0010fc8c:
                pbVar7 = pbVar5 + 3;
                pbVar5[2] = pbVar13[2];
              }
              else {
                pbVar7 = pbVar7 + 2;
              }
            }
          }
        }
      }
      else {
        puVar12 = (ushort *)((long)puVar10 + 1);
        uVar4 = (uVar8 >> 5) - 1;
        pbVar11 = pbVar5 + ~(uVar8 >> 2 & 7) + (ulong)(byte)*puVar10 * -8;
LAB_0010fb40:
        *pbVar5 = *pbVar11;
        pbVar5[1] = pbVar11[1];
        uVar8 = 0;
        do {
          uVar6 = uVar8;
          pbVar5[uVar6 + 2] = pbVar11[uVar6 + 2];
          uVar8 = uVar6 + 1;
        } while (uVar6 + 1 != uVar4);
        pbVar7 = pbVar5 + uVar6 + 3;
      }
      uVar8 = (ulong)((byte)puVar12[-1] & 3);
      pbVar5 = pbVar7;
      if (((byte)puVar12[-1] & 3) != 0) {
LAB_0010fdf0:
        *pbVar7 = (byte)*puVar12;
        if (uVar8 == 1) {
          puVar9 = (ushort *)((long)puVar12 + 1);
          pbVar5 = pbVar7 + 1;
        }
        else {
          pbVar7[1] = *(byte *)((long)puVar12 + 1);
          if (uVar8 == 3) {
            puVar9 = (ushort *)((long)puVar12 + 3);
            pbVar5 = pbVar7 + 3;
            pbVar7[2] = (byte)puVar12[1];
          }
          else {
            puVar9 = puVar12 + 1;
            pbVar5 = pbVar7 + 2;
          }
        }
        puVar10 = (ushort *)((long)puVar9 + 1);
        uVar8 = (ulong)(byte)*puVar9;
        goto LAB_0010fb18;
      }
LAB_0010fb80:
      uVar8 = (ulong)(byte)*puVar12;
      puVar10 = (ushort *)((long)puVar12 + 1);
    } while (0xf < uVar8);
    if (uVar8 == 0) {
      puVar9 = puVar10;
      do {
        lVar14 = (long)puVar9 * 0xff;
        puVar10 = (ushort *)((long)puVar9 + 1);
        uVar2 = *puVar9;
        puVar9 = puVar10;
      } while ((byte)uVar2 == 0);
      uVar8 = (long)puVar12 * -0xff + -0xff + lVar14 + (long)(int)((byte)uVar2 + 0xf);
    }
    uVar4 = uVar8 + 3;
    if (7 < uVar4) {
      uVar4 = uVar8 - 5 >> 3;
      pbVar7 = pbVar5;
      puVar12 = puVar10;
      do {
        pbVar13 = pbVar7 + 8;
        *(undefined8 *)pbVar7 = *(undefined8 *)puVar12;
        pbVar7 = pbVar13;
        puVar12 = puVar12 + 4;
      } while (pbVar5 + uVar4 * 8 + 8 != pbVar13);
      pbVar5 = pbVar5 + (uVar4 + 1) * 8;
      puVar10 = puVar10 + (uVar4 + 1) * 4;
      uVar4 = (uVar8 - 5) + uVar4 * -8;
    }
    pbVar7 = pbVar5;
    puVar9 = puVar10;
    if (3 < uVar4) {
      puVar9 = puVar10 + 2;
      uVar4 = uVar4 - 4;
      pbVar7 = pbVar5 + 4;
      *(undefined4 *)pbVar5 = *(undefined4 *)puVar10;
    }
    pbVar5 = pbVar7;
    if (uVar4 != 0) {
      *pbVar7 = (byte)*puVar9;
      if (uVar4 == 1) {
        puVar9 = (ushort *)((long)puVar9 + 1);
        pbVar5 = pbVar7 + 1;
      }
      else {
        pbVar7[1] = *(byte *)((long)puVar9 + 1);
        if (uVar4 == 3) {
          pbVar5 = pbVar7 + 3;
          pbVar7[2] = (byte)puVar9[1];
          puVar9 = (ushort *)((long)puVar9 + 3);
        }
        else {
          puVar9 = puVar9 + 1;
          pbVar5 = pbVar7 + 2;
        }
      }
    }
  } while( true );
}

