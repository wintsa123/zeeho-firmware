// 功能：功能未能确认。
// rea decompile_all
// name: lzo1f_decompress_safe
// address: 0x10d2f4
// body: available
// range: 0x10d2f4-0x10d68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo1f_decompress_safe(ushort *param_1,long param_2,undefined4 *param_3,long *param_4)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ushort *puVar11;
  ushort *puVar12;
  long lVar13;
  long lVar14;
  undefined4 *puVar15;
  long lVar16;
  
  lVar14 = *param_4;
  puVar1 = (ushort *)((long)param_1 + param_2);
  *param_4 = 0;
  puVar7 = param_3;
  do {
    if (puVar1 <= param_1) {
      *param_4 = (long)puVar7 - (long)param_3;
      return 0xfffffff9;
    }
    uVar10 = (ulong)(byte)*param_1;
    puVar11 = (ushort *)((long)param_1 + 1);
    if (0x1f < uVar10) goto LAB_0010d4cc;
    if (uVar10 == 0) {
      lVar16 = 0;
      puVar12 = puVar11;
      while( true ) {
        if (puVar12 == puVar1) goto LAB_0010d66c;
        puVar11 = (ushort *)((long)puVar12 + 1);
        if ((byte)*puVar12 != 0) break;
        bVar4 = lVar16 == -0x1ff;
        lVar16 = lVar16 + 0xff;
        puVar12 = puVar11;
        if (bVar4) goto LAB_0010d66c;
      }
      uVar10 = lVar16 + (int)((byte)*puVar12 + 0x1f);
    }
    if ((ulong)((long)param_3 + (lVar14 - (long)puVar7)) < uVar10) {
LAB_0010d50c:
      *param_4 = (long)puVar7 - (long)param_3;
      return 0xfffffffb;
    }
    if ((ulong)((long)puVar1 - (long)puVar11) < uVar10 + 1) {
LAB_0010d66c:
      *param_4 = (long)puVar7 - (long)param_3;
      return 0xfffffffc;
    }
    if (uVar10 < 4) {
      uVar5 = 0;
      do {
        *(byte *)((long)puVar7 + uVar5) = *(byte *)((long)puVar11 + uVar5);
        uVar5 = uVar5 + 1;
      } while (uVar10 != uVar5);
LAB_0010d3d0:
      puVar11 = (ushort *)((long)puVar11 + uVar10);
      puVar7 = (undefined4 *)((long)puVar7 + uVar10);
    }
    else {
      uVar5 = uVar10 - 4 >> 2;
      puVar15 = puVar7;
      puVar12 = puVar11;
      do {
        puVar8 = puVar15 + 1;
        *puVar15 = *(undefined4 *)puVar12;
        puVar15 = puVar8;
        puVar12 = puVar12 + 2;
      } while (puVar8 != puVar7 + uVar5 + 1);
      lVar16 = uVar5 + 1;
      uVar10 = uVar10 & 3;
      puVar7 = puVar7 + lVar16;
      puVar11 = puVar11 + lVar16 * 2;
      if (uVar10 != 0) {
        uVar5 = 0;
        do {
          *(byte *)((long)puVar7 + uVar5) = *(byte *)((long)puVar11 + uVar5);
          uVar5 = uVar5 + 1;
        } while (uVar10 != uVar5);
        goto LAB_0010d3d0;
      }
    }
    bVar2 = (byte)*puVar11;
    for (param_1 = (ushort *)((long)puVar11 + 1); uVar10 = (ulong)bVar2, param_1 < puVar1;
        param_1 = (ushort *)((long)param_1 + uVar9 + 2)) {
      if (uVar10 < 0x20) {
        uVar3 = *param_1;
        param_1 = (ushort *)((long)param_1 + 1);
        puVar15 = (undefined4 *)
                  ((long)puVar7 + (-0x801 - (ulong)(bVar2 >> 2)) + (ulong)(byte)uVar3 * -8);
        if (puVar15 < param_3 || puVar7 <= puVar15) goto LAB_0010d67c;
        if ((ulong)((long)param_3 + (lVar14 - (long)puVar7)) < 3) goto LAB_0010d50c;
        puVar8 = (undefined4 *)((long)puVar7 + 3);
        *(undefined1 *)puVar7 = *(undefined1 *)puVar15;
        *(undefined1 *)((long)puVar7 + 1) = *(undefined1 *)((long)puVar15 + 1);
        *(undefined1 *)((long)puVar7 + 2) = *(undefined1 *)((long)puVar15 + 2);
      }
      else {
        puVar11 = param_1;
LAB_0010d4cc:
        if (uVar10 < 0xe0) {
          param_1 = (ushort *)((long)puVar11 + 1);
          uVar5 = uVar10 >> 5;
          puVar15 = (undefined4 *)((long)puVar7 + ~(uVar10 >> 2 & 7) + (ulong)(byte)*puVar11 * -8);
          if (puVar15 < param_3 || puVar7 <= puVar15) {
LAB_0010d67c:
            *param_4 = (long)puVar7 - (long)param_3;
            return 0xfffffffa;
          }
          if ((ulong)((long)param_3 + (lVar14 - (long)puVar7)) < uVar5 + 2) goto LAB_0010d50c;
        }
        else {
          uVar5 = uVar10 & 0x1f;
          if (uVar5 == 0) {
            lVar16 = 0;
            puVar12 = puVar11;
            while( true ) {
              if (puVar12 == puVar1) goto LAB_0010d66c;
              puVar11 = (ushort *)((long)puVar12 + 1);
              if ((byte)*puVar12 != 0) break;
              bVar4 = lVar16 == -0x1ff;
              lVar16 = lVar16 + 0xff;
              puVar12 = puVar11;
              if (bVar4) goto LAB_0010d50c;
            }
            uVar5 = lVar16 + (int)((byte)*puVar12 + 0x1f);
          }
          if ((ulong)((long)puVar1 - (long)puVar11) < 2) goto LAB_0010d66c;
          param_1 = puVar11 + 1;
          puVar15 = (undefined4 *)((long)puVar7 - (ulong)(*puVar11 >> 2));
          if (puVar7 == puVar15) {
            *param_4 = (long)puVar7 - (long)param_3;
            uVar6 = 0xfffffffc;
            if (param_1 < puVar1) {
              uVar6 = 0xfffffff8;
            }
            if (puVar1 == param_1) {
              uVar6 = 0;
            }
            return uVar6;
          }
          if (puVar15 < param_3 || puVar7 <= puVar15) goto LAB_0010d67c;
          if ((ulong)((long)param_3 + (lVar14 - (long)puVar7)) < uVar5 + 2) goto LAB_0010d50c;
          if ((5 < uVar5) && (3 < *puVar11 >> 2)) {
            lVar16 = 4;
            uVar10 = uVar5 - 6 >> 2;
            *puVar7 = *puVar15;
            do {
              *(undefined4 *)((long)puVar7 + lVar16) = *(undefined4 *)((long)puVar15 + lVar16);
              lVar16 = lVar16 + 4;
            } while (lVar16 != (uVar10 + 2) * 4);
            lVar16 = uVar5 + uVar10 * -4;
            puVar8 = puVar7 + uVar10 + 2;
            if (lVar16 != 6) {
              lVar13 = 0;
              do {
                *(undefined1 *)((long)puVar8 + lVar13) =
                     *(undefined1 *)((long)puVar15 + lVar13 + uVar10 * 4 + 8);
                lVar13 = lVar13 + 1;
              } while (lVar13 != lVar16 + -6);
              puVar8 = (undefined4 *)((long)puVar8 + lVar13);
            }
            goto LAB_0010d43c;
          }
        }
        *(undefined1 *)puVar7 = *(undefined1 *)puVar15;
        *(undefined1 *)((long)puVar7 + 1) = *(undefined1 *)((long)puVar15 + 1);
        uVar10 = 0;
        do {
          uVar9 = uVar10;
          *(undefined1 *)((long)puVar7 + uVar9 + 2) = *(undefined1 *)((long)puVar15 + uVar9 + 2);
          uVar10 = uVar9 + 1;
        } while (uVar9 + 1 != uVar5);
        puVar8 = (undefined4 *)((long)puVar7 + uVar9 + 3);
      }
LAB_0010d43c:
      uVar10 = (ulong)((byte)param_1[-1] & 3);
      puVar7 = puVar8;
      if (((byte)param_1[-1] & 3) == 0) break;
      if ((ulong)((long)param_3 + (lVar14 - (long)puVar8)) < uVar10) goto LAB_0010d50c;
      if ((ulong)((long)puVar1 - (long)param_1) < uVar10 + 1) goto LAB_0010d66c;
      uVar5 = 0;
      do {
        uVar9 = uVar5;
        *(byte *)((long)puVar8 + uVar9) = *(byte *)((long)param_1 + uVar9);
        uVar5 = uVar9 + 1;
      } while (uVar5 != uVar10);
      puVar7 = (undefined4 *)((long)puVar8 + uVar5);
      bVar2 = *(byte *)((long)param_1 + uVar9 + 1);
    }
  } while( true );
}

