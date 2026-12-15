// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00102370
// address: 0x102370
// body: available
// range: 0x102370-0x1023db inclusive
// range: 0x1023e0-0x102533 inclusive
// range: 0x102538-0x1026eb inclusive
// range: 0x1026f0-0x10272f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00102370(ulong param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  
  lVar17 = *(long *)(param_1 + 0x998);
  lVar15 = *(long *)(param_1 + 0x9a0);
  uVar12 = param_1;
  if (param_2 != 0) {
    lVar1 = (ulong)(param_2 - 1) + 1;
    plVar2 = (long *)(param_1 + 0xad8);
    lVar16 = 0;
    do {
      uVar11 = *(uint *)(param_1 + 0xae8);
      uVar10 = *(int *)(param_1 + 0xaec) - uVar11;
      if ((int)uVar10 < 1) {
        uVar13 = 0;
LAB_001026b0:
        uVar11 = *(uint *)(param_1 + 0x9e0);
        if (uVar11 != 0) goto LAB_00102440;
LAB_001026b8:
        uVar10 = (*(int *)(param_1 + 0x9e4) - (*(int *)(param_1 + 0x9e4) + 8U >> 4)) + uVar13;
        *(uint *)(param_1 + 0x9e4) = uVar10;
LAB_001026cc:
        if (uVar10 >> (ulong)(uVar11 + 5 & 0x1f) != 0 && uVar11 < 0x18) {
          *(uint *)(param_1 + 0x9e0) = uVar11 + 1;
        }
LAB_001024dc:
        iVar14 = ((uVar13 & 1) - 1 ^ uVar13 >> 1) + 1;
      }
      else {
        uVar13 = 0;
        do {
          uVar9 = uVar11 >> 3;
          uVar4 = uVar11 & 7;
          if ((int)uVar11 < *(int *)(param_1 + 0xaf0)) {
            uVar11 = uVar11 + 1;
          }
          bVar7 = *(byte *)(*plVar2 + (ulong)uVar9);
          *(uint *)(param_1 + 0xae8) = uVar11;
          if ((((uint)bVar7 << (ulong)uVar4) >> 7 & 1) != 0) goto LAB_0010240c;
          uVar13 = uVar13 + 1;
        } while (uVar10 != uVar13);
        uVar13 = uVar10;
LAB_0010240c:
        if ((*(int *)(param_1 + 0x34) < 0xf29) || (uVar13 < 0x10)) goto LAB_001026b0;
        uVar11 = uVar13 - 0x10;
        uVar13 = uVar13 & 0xf;
        uVar11 = *(int *)(param_1 + 0x9e0) + 4 + (uVar11 >> 4) * 4;
        *(uint *)(param_1 + 0x9e0) = uVar11;
        if (uVar11 == 0) goto LAB_001026b8;
LAB_00102440:
        if (uVar11 < 0x1a) {
          uVar4 = *(uint *)(param_1 + 0xae8);
          lVar3 = *plVar2 + (ulong)(uVar4 >> 3);
          uVar10 = *(uint *)(param_1 + 0xaf0);
          if (uVar4 + uVar11 < *(uint *)(param_1 + 0xaf0)) {
            uVar10 = uVar4 + uVar11;
          }
          bVar8 = *(byte *)(*plVar2 + (ulong)(uVar4 >> 3));
          bVar7 = *(byte *)(lVar3 + 2);
          bVar5 = *(byte *)(lVar3 + 1);
          bVar6 = *(byte *)(lVar3 + 3);
          *(uint *)(param_1 + 0xae8) = uVar10;
          uVar13 = (uVar13 << (ulong)(uVar11 & 0x1f)) +
                   ((((uint)bVar7 << 8 | (uint)bVar5 << 0x10 | (uint)bVar6 | (uint)bVar8 << 0x18) <<
                    (ulong)(uVar4 & 7)) >> (ulong)(0x20 - uVar11 & 0x1f));
          uVar10 = (*(int *)(param_1 + 0x9e4) - (*(int *)(param_1 + 0x9e4) + 8U >> 4)) + uVar13;
          *(uint *)(param_1 + 0x9e4) = uVar10;
          if ((uint)(1 << (ulong)(uVar11 + 4 & 0x1f)) <= uVar10) goto LAB_001026cc;
          *(uint *)(param_1 + 0x9e0) = uVar11 - 1;
          goto LAB_001024dc;
        }
        printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x1ec,uVar11);
        iVar14 = -999;
      }
      *(int *)(lVar17 + lVar16 * 4) = iVar14;
      lVar16 = lVar16 + 1;
    } while (lVar1 != lVar16);
    lVar17 = 0;
    do {
      uVar11 = *(uint *)(param_1 + 0xae8);
      uVar10 = *(int *)(param_1 + 0xaec) - uVar11;
      if ((int)uVar10 < 1) {
        uVar13 = 0;
LAB_00102670:
        uVar11 = *(uint *)(param_1 + 0x9d8);
        if (uVar11 != 0) goto LAB_00102598;
LAB_00102678:
        uVar10 = (*(int *)(param_1 + 0x9dc) - (*(int *)(param_1 + 0x9dc) + 8U >> 4)) + uVar13;
        *(uint *)(param_1 + 0x9dc) = uVar10;
LAB_0010268c:
        if (uVar10 >> (ulong)(uVar11 + 5 & 0x1f) != 0 && uVar11 < 0x18) {
          *(uint *)(param_1 + 0x9d8) = uVar11 + 1;
        }
LAB_00102634:
        uVar11 = (uVar13 & 1) - 1;
        iVar14 = (uVar11 ^ uVar13 >> 1) + 1;
      }
      else {
        uVar13 = 0;
        do {
          uVar9 = uVar11 >> 3;
          uVar4 = uVar11 & 7;
          if ((int)uVar11 < *(int *)(param_1 + 0xaf0)) {
            uVar11 = uVar11 + 1;
          }
          bVar7 = *(byte *)(*plVar2 + (ulong)uVar9);
          *(uint *)(param_1 + 0xae8) = uVar11;
          if ((((uint)bVar7 << (ulong)uVar4) >> 7 & 1) != 0) goto LAB_00102564;
          uVar13 = uVar13 + 1;
        } while (uVar10 != uVar13);
        uVar13 = uVar10;
LAB_00102564:
        if ((*(int *)(param_1 + 0x34) < 0xf29) || (uVar13 < 0x10)) goto LAB_00102670;
        uVar11 = uVar13 - 0x10;
        uVar13 = uVar13 & 0xf;
        uVar11 = *(int *)(param_1 + 0x9d8) + 4 + (uVar11 >> 4) * 4;
        *(uint *)(param_1 + 0x9d8) = uVar11;
        if (uVar11 == 0) goto LAB_00102678;
LAB_00102598:
        if (uVar11 < 0x1a) {
          uVar4 = *(uint *)(param_1 + 0xae8);
          lVar16 = *plVar2 + (ulong)(uVar4 >> 3);
          bVar7 = *(byte *)(*plVar2 + (ulong)(uVar4 >> 3));
          uVar10 = *(uint *)(param_1 + 0xaf0);
          if (uVar4 + uVar11 < *(uint *)(param_1 + 0xaf0)) {
            uVar10 = uVar4 + uVar11;
          }
          bVar5 = *(byte *)(lVar16 + 2);
          bVar6 = *(byte *)(lVar16 + 1);
          bVar8 = *(byte *)(lVar16 + 3);
          *(uint *)(param_1 + 0xae8) = uVar10;
          uVar13 = (uVar13 << (ulong)(uVar11 & 0x1f)) +
                   ((((uint)bVar5 << 8 | (uint)bVar6 << 0x10 | (uint)bVar8 | (uint)bVar7 << 0x18) <<
                    (ulong)(uVar4 & 7)) >> (ulong)(0x20 - uVar11 & 0x1f));
          uVar10 = (*(int *)(param_1 + 0x9dc) - (*(int *)(param_1 + 0x9dc) + 8U >> 4)) + uVar13;
          *(uint *)(param_1 + 0x9dc) = uVar10;
          if ((uint)(1 << (ulong)(uVar11 + 4 & 0x1f)) <= uVar10) goto LAB_0010268c;
          *(uint *)(param_1 + 0x9d8) = uVar11 - 1;
          goto LAB_00102634;
        }
        uVar11 = printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x1ec,uVar11);
        iVar14 = -999;
      }
      uVar12 = (ulong)uVar11;
      *(int *)(lVar15 + lVar17 * 4) = iVar14;
      lVar17 = lVar17 + 1;
    } while (lVar1 != lVar17);
  }
  return uVar12;
}

