// 功能：功能未能确认。
// rea decompile_all
// name: lzo1f_decompress
// address: 0x10d068
// body: available
// range: 0x10d068-0x10d2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo1f_decompress(ushort *param_1,long param_2,undefined4 *param_3,long *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  undefined4 *puVar12;
  long lVar13;
  
  *param_4 = 0;
  puVar6 = param_3;
  puVar9 = param_1;
LAB_0010d080:
  uVar4 = (ulong)(byte)*puVar9;
  puVar11 = (ushort *)((long)puVar9 + 1);
  if (0x1f < uVar4) goto LAB_0010d1b8;
  if (uVar4 == 0) {
    puVar10 = puVar11;
    do {
      lVar5 = (long)puVar10 * 0xff;
      puVar11 = (ushort *)((long)puVar10 + 1);
      uVar2 = *puVar10;
      puVar10 = puVar11;
    } while ((byte)uVar2 == 0);
    uVar4 = (long)puVar9 * -0xff + -0xff + lVar5 + (long)(int)((byte)uVar2 + 0x1f);
  }
  if (uVar4 < 4) {
    uVar8 = 0;
    do {
      *(byte *)((long)puVar6 + uVar8) = *(byte *)((long)puVar11 + uVar8);
      uVar8 = uVar8 + 1;
    } while (uVar4 != uVar8);
    puVar11 = (ushort *)((long)puVar11 + uVar4);
  }
  else {
    uVar8 = uVar4 - 4 >> 2;
    puVar12 = puVar6;
    puVar9 = puVar11;
    do {
      puVar7 = puVar12 + 1;
      *puVar12 = *(undefined4 *)puVar9;
      puVar12 = puVar7;
      puVar9 = puVar9 + 2;
    } while (puVar7 != puVar6 + uVar8 + 1);
    lVar5 = uVar8 + 1;
    uVar4 = uVar4 & 3;
    puVar6 = puVar6 + lVar5;
    puVar11 = puVar11 + lVar5 * 2;
    if (uVar4 == 0) goto LAB_0010d118;
    uVar8 = 0;
    do {
      *(byte *)((long)puVar6 + uVar8) = *(byte *)((long)puVar11 + uVar8);
      uVar8 = uVar8 + 1;
    } while (uVar4 != uVar8);
    puVar11 = (ushort *)((long)puVar11 + uVar4);
  }
  puVar6 = (undefined4 *)((long)puVar6 + uVar4);
LAB_0010d118:
  bVar1 = (byte)*puVar11;
  puVar11 = (ushort *)((long)puVar11 + 1);
  do {
    uVar4 = (ulong)bVar1;
    if (uVar4 < 0x20) {
      puVar9 = (ushort *)((long)puVar11 + 1);
      lVar5 = (-0x801 - (ulong)(bVar1 >> 2)) + (ulong)(byte)*puVar11 * -8;
      puVar7 = (undefined4 *)((long)puVar6 + 3);
      *(undefined1 *)puVar6 = *(undefined1 *)((long)puVar6 + lVar5);
      *(undefined1 *)((long)puVar6 + 1) = *(undefined1 *)((long)puVar6 + lVar5 + 1);
      *(undefined1 *)((long)puVar6 + 2) = *(undefined1 *)((long)puVar6 + lVar5 + 2);
    }
    else {
LAB_0010d1b8:
      if (uVar4 < 0xe0) {
        puVar9 = (ushort *)((long)puVar11 + 1);
        uVar8 = uVar4 >> 5;
        puVar12 = (undefined4 *)((long)puVar6 + ~(uVar4 >> 2 & 7) + (ulong)(byte)*puVar11 * -8);
      }
      else {
        uVar8 = uVar4 & 0x1f;
        lVar5 = 0;
        puVar9 = puVar11;
        if (uVar8 == 0) {
          while( true ) {
            puVar11 = (ushort *)((long)puVar9 + 1);
            if ((byte)*puVar9 != 0) break;
            lVar5 = lVar5 + 0xff;
            puVar9 = puVar11;
          }
          uVar8 = lVar5 + (int)((byte)*puVar9 + 0x1f);
        }
        puVar9 = puVar11 + 1;
        puVar12 = (undefined4 *)((long)puVar6 - (ulong)(*puVar11 >> 2));
        if (puVar6 == puVar12) {
          uVar3 = 0xfffffffc;
          if (puVar9 < (ushort *)((long)param_1 + param_2)) {
            uVar3 = 0xfffffff8;
          }
          if ((ushort *)((long)param_1 + param_2) == puVar9) {
            uVar3 = 0;
          }
          *param_4 = (long)puVar6 - (long)param_3;
          return uVar3;
        }
        if ((5 < uVar8) && (3 < *puVar11 >> 2)) {
          uVar4 = uVar8 - 6 >> 2;
          *puVar6 = *puVar12;
          lVar5 = 4;
          do {
            *(undefined4 *)((long)puVar6 + lVar5) = *(undefined4 *)((long)puVar12 + lVar5);
            lVar5 = lVar5 + 4;
          } while (lVar5 != (uVar4 + 2) * 4);
          puVar7 = puVar6 + uVar4 + 2;
          lVar5 = uVar8 + uVar4 * -4 + -6;
          if (lVar5 != 0) {
            lVar13 = 0;
            do {
              *(undefined1 *)((long)puVar7 + lVar13) =
                   *(undefined1 *)((long)puVar12 + lVar13 + uVar4 * 4 + 8);
              lVar13 = lVar13 + 1;
            } while (lVar5 != lVar13);
            puVar7 = (undefined4 *)((long)puVar7 + lVar5);
          }
          goto LAB_0010d158;
        }
      }
      *(undefined1 *)puVar6 = *(undefined1 *)puVar12;
      *(undefined1 *)((long)puVar6 + 1) = *(undefined1 *)((long)puVar12 + 1);
      uVar4 = 0;
      do {
        *(undefined1 *)((long)puVar6 + uVar4 + 2) = *(undefined1 *)((long)puVar12 + uVar4 + 2);
        uVar4 = uVar4 + 1;
      } while (uVar8 != uVar4);
      puVar7 = (undefined4 *)((long)puVar6 + uVar8 + 2);
    }
LAB_0010d158:
    uVar2 = puVar9[-1];
    puVar6 = puVar7;
    if (((byte)uVar2 & 3) == 0) goto LAB_0010d080;
    uVar4 = 0;
    do {
      uVar8 = uVar4;
      *(byte *)((long)puVar7 + uVar8) = *(byte *)((long)puVar9 + uVar8);
      uVar4 = uVar8 + 1;
    } while (uVar4 != ((byte)uVar2 & 3));
    puVar6 = (undefined4 *)((long)puVar7 + uVar4);
    puVar11 = (ushort *)((long)puVar9 + uVar8 + 2);
    bVar1 = *(byte *)((long)puVar9 + uVar8 + 1);
  } while( true );
}

