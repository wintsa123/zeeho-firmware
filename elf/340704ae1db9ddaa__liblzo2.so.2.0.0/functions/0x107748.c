// 功能：功能未能确认。
// rea decompile_all
// name: lzo1b_decompress_safe
// address: 0x107748
// body: available
// range: 0x107748-0x107b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo1b_decompress_safe(ushort *param_1,long param_2,undefined4 *param_3,long *param_4)

{
  ushort *puVar1;
  bool bVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  ushort *puVar9;
  ushort *puVar10;
  undefined4 *puVar11;
  long lVar12;
  long lVar13;
  
  lVar13 = *param_4;
  puVar1 = (ushort *)((long)param_1 + param_2);
  puVar11 = param_3;
LAB_0010775c:
  do {
    if (puVar1 <= param_1) {
LAB_00107894:
      *param_4 = (long)puVar11 - (long)param_3;
      return 0xfffffff9;
    }
    uVar5 = (ulong)(byte)*param_1;
    puVar10 = (ushort *)((long)param_1 + 1);
    if (0x1f < uVar5) {
LAB_0010792c:
      if (uVar5 < 0x40) {
        puVar7 = (undefined4 *)(uVar5 & 0x1f);
        lVar8 = 0;
        puVar9 = puVar10;
        if (puVar7 == (undefined4 *)0x0) {
          while( true ) {
            if (puVar1 == puVar9) goto LAB_00107b10;
            puVar10 = (ushort *)((long)puVar9 + 1);
            if ((byte)*puVar9 != 0) break;
            bVar2 = lVar8 == -0x1ff;
            lVar8 = lVar8 + 0xff;
            puVar9 = puVar10;
            if (bVar2) goto LAB_00107aa4;
          }
          puVar7 = (undefined4 *)(lVar8 + (ulong)((byte)*puVar9 + 0x1f));
        }
        if ((ulong)((long)puVar1 - (long)puVar10) < 2) goto LAB_00107b10;
        param_1 = puVar10 + 1;
        puVar6 = (undefined4 *)((long)puVar11 + -(ulong)*puVar10);
        if (puVar11 == puVar6) {
          uVar3 = 0xfffffffc;
          if (param_1 < puVar1) {
            uVar3 = 0xfffffff8;
          }
          *param_4 = (long)puVar11 - (long)param_3;
          if (puVar1 == param_1) {
            uVar3 = 0;
          }
          return uVar3;
        }
        if (puVar6 < param_3 || puVar11 <= puVar6) goto LAB_00107b20;
        if ((long)puVar7 + 3U <= (ulong)((long)param_3 + (lVar13 - (long)puVar11))) {
          if ((puVar7 < (undefined4 *)0x5) || (-4 < (long)-(ulong)*puVar10)) {
            *(undefined1 *)puVar11 = *(undefined1 *)puVar6;
            *(undefined1 *)((long)puVar11 + 1) = *(undefined1 *)((long)puVar6 + 1);
            lVar8 = (long)puVar11 + 3;
            *(undefined1 *)((long)puVar11 + 2) = *(undefined1 *)((long)puVar6 + 2);
            puVar11 = (undefined4 *)0x0;
            do {
              *(undefined1 *)(lVar8 + (long)puVar11) =
                   *(undefined1 *)((long)puVar6 + 3U + (long)puVar11);
              puVar11 = (undefined4 *)((long)puVar11 + 1);
            } while (puVar7 != puVar11);
          }
          else {
            lVar8 = 4;
            *puVar11 = *puVar6;
            uVar5 = (long)puVar7 - 5U >> 2;
            do {
              *(undefined4 *)((long)puVar11 + lVar8) = *(undefined4 *)((long)puVar6 + lVar8);
              lVar8 = lVar8 + 4;
            } while (lVar8 != (uVar5 + 2) * 4);
            puVar11 = puVar11 + uVar5 + 2;
            lVar8 = (long)puVar7 + uVar5 * -4 + -5;
            if (lVar8 == 0) goto LAB_0010775c;
            lVar12 = 0;
            do {
              *(undefined1 *)((long)puVar11 + lVar12) =
                   *(undefined1 *)((long)puVar6 + lVar12 + uVar5 * 4 + 8);
              lVar12 = lVar12 + 1;
              puVar7 = puVar11;
            } while (lVar8 != lVar12);
          }
          puVar11 = (undefined4 *)(lVar8 + (long)puVar7);
          goto LAB_0010775c;
        }
      }
      else {
        if (puVar1 == puVar10) {
LAB_00107b10:
          *param_4 = (long)puVar11 - (long)param_3;
          return 0xfffffffc;
        }
        param_1 = (ushort *)((long)puVar10 + 1);
        puVar7 = (undefined4 *)((long)puVar11 + ~(uVar5 & 0x1f | (ulong)(byte)*puVar10 << 5));
        if (puVar7 < param_3 || puVar11 <= puVar7) {
LAB_00107b20:
          *param_4 = (long)puVar11 - (long)param_3;
          return 0xfffffffa;
        }
        uVar5 = uVar5 >> 5;
        if (uVar5 + 1 <= (ulong)((long)param_3 + (lVar13 - (long)puVar11))) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar7;
          lVar8 = 0;
          *(undefined1 *)((long)puVar11 + 1) = *(undefined1 *)((long)puVar7 + 1);
          do {
            *(undefined1 *)((long)puVar11 + lVar8 + 2) = *(undefined1 *)((long)puVar7 + lVar8 + 2);
            lVar8 = lVar8 + 1;
          } while (uVar5 - 1 != lVar8);
          puVar11 = (undefined4 *)((long)puVar11 + uVar5 + 1);
          goto LAB_0010775c;
        }
      }
LAB_00107aa4:
      *param_4 = (long)puVar11 - (long)param_3;
      return 0xfffffffb;
    }
    if (uVar5 != 0) {
LAB_00107804:
      if ((ulong)((long)puVar1 - (long)puVar10) < uVar5) goto LAB_00107b10;
      if ((ulong)((long)param_3 + (lVar13 - (long)puVar11)) < uVar5) goto LAB_00107aa4;
      if (uVar5 < 4) {
        uVar4 = 0;
        do {
          *(byte *)((long)puVar11 + uVar4) = *(byte *)((long)puVar10 + uVar4);
          uVar4 = uVar4 + 1;
        } while (uVar5 != uVar4);
LAB_0010787c:
        puVar10 = (ushort *)((long)puVar10 + uVar5);
        puVar11 = (undefined4 *)((long)puVar11 + uVar5);
      }
      else {
        uVar4 = uVar5 - 4 >> 2;
        puVar7 = puVar11;
        puVar9 = puVar10;
        do {
          puVar6 = puVar7 + 1;
          *puVar7 = *(undefined4 *)puVar9;
          puVar7 = puVar6;
          puVar9 = puVar9 + 2;
        } while (puVar6 != puVar11 + uVar4 + 1);
        lVar8 = uVar4 + 1;
        uVar5 = uVar5 & 3;
        puVar11 = puVar11 + lVar8;
        puVar10 = puVar10 + lVar8 * 2;
        if (uVar5 != 0) {
          uVar4 = 0;
          do {
            *(byte *)((long)puVar11 + uVar4) = *(byte *)((long)puVar10 + uVar4);
            uVar4 = uVar4 + 1;
          } while (uVar5 != uVar4);
          goto LAB_0010787c;
        }
      }
      puVar10 = (ushort *)((long)puVar10 + 1);
      while( true ) {
        if (puVar1 <= (ushort *)((long)puVar10 - 1U)) goto LAB_00107894;
        uVar5 = (ulong)*(byte *)((long)puVar10 - 1);
        if (0x1f < uVar5) break;
        if ((ulong)((long)puVar1 - (long)puVar10) < 2) goto LAB_00107b10;
        if ((ulong)((long)param_3 + (lVar13 - (long)puVar11)) < 4) goto LAB_00107aa4;
        uVar5 = ~(uVar5 | (ulong)(byte)*puVar10 << 5);
        puVar7 = (undefined4 *)((long)puVar11 + uVar5);
        if (puVar7 < param_3 || puVar11 <= puVar7) goto LAB_00107b20;
        *(undefined1 *)puVar11 = *(undefined1 *)((long)puVar11 + uVar5);
        *(undefined1 *)((long)puVar11 + 1) = *(undefined1 *)((long)puVar7 + 1);
        *(undefined1 *)((long)puVar11 + 2) = *(undefined1 *)((long)puVar7 + 2);
        *(byte *)((long)puVar11 + 3) = *(byte *)((long)puVar10 + 1);
        puVar10 = (ushort *)((long)puVar10 + 3);
        puVar11 = puVar11 + 1;
      }
      goto LAB_0010792c;
    }
    if (puVar10 == puVar1) goto LAB_00107b10;
    puVar10 = param_1 + 1;
    uVar5 = (ulong)*(byte *)((long)param_1 + 1);
    if (uVar5 < 0xf8) {
      uVar5 = uVar5 + 0x20;
      goto LAB_00107804;
    }
    lVar8 = uVar5 - 0xf8;
    if (lVar8 == 0) {
      uVar5 = 0x118;
    }
    else {
      uVar5 = 0x100;
      do {
        uVar5 = uVar5 << 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    if ((ulong)((long)puVar1 - (long)puVar10) < uVar5) goto LAB_00107b10;
    if ((ulong)((long)param_3 + (lVar13 - (long)puVar11)) < uVar5) goto LAB_00107aa4;
    puVar7 = (undefined4 *)((long)puVar11 + uVar5);
    puVar6 = puVar11;
    do {
      puVar11 = puVar6 + 2;
      *puVar6 = *(undefined4 *)puVar10;
      param_1 = puVar10 + 4;
      puVar6[1] = *(undefined4 *)(puVar10 + 2);
      puVar6 = puVar11;
      puVar10 = param_1;
    } while (puVar11 != puVar7);
  } while( true );
}

