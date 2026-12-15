// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00147880
// address: 0x147880
// body: available
// range: 0x147880-0x147a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00147880(long *param_1,uint *param_2,byte param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  long lVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined1 *puVar11;
  int iVar12;
  ulong uVar13;
  undefined1 *puVar14;
  long lVar15;
  uint uVar16;
  undefined1 *puVar17;
  
  lVar10 = param_1[3];
  uVar7 = CONCAT11(*(undefined1 *)(lVar10 + 6),*(undefined1 *)(lVar10 + 7));
  uVar13 = (ulong)(uVar7 & 0xfffffffe);
  uVar7 = uVar7 >> 1;
  if (uVar7 != 0) {
    uVar9 = *param_2;
    if (param_3 != 0) {
      uVar9 = uVar9 + 1;
    }
    if (uVar9 < 0x10000) {
      lVar15 = *param_1;
      uVar16 = 0;
      puVar2 = (undefined1 *)(*(long *)(lVar15 + 0x330) + *(long *)(lVar15 + 0x338));
      lVar3 = lVar10 + uVar13 + 0x10;
      puVar14 = (undefined1 *)(lVar3 + uVar13 * 2);
      puVar11 = (undefined1 *)(lVar3 + 1);
      puVar17 = (undefined1 *)(lVar10 + 0xe);
      do {
        uVar5 = (uint)CONCAT11(*puVar17,puVar17[1]);
        uVar6 = (uint)CONCAT11(puVar11[-1],*puVar11);
        if (uVar9 < uVar6) {
          if (param_3 == 0) {
            return 0;
          }
          uVar9 = uVar6;
        }
        for (; uVar9 <= uVar5; uVar9 = uVar9 + 1) {
          iVar12 = (int)CONCAT11(puVar14[-uVar13],puVar11[uVar13]);
          uVar8 = (uint)CONCAT11(*puVar14,puVar11[uVar13 * 2]);
          if ((uVar16 < uVar7 - 1) || (uVar6 != 0xffff || uVar5 != 0xffff)) {
            if (uVar8 == 0xffff) break;
            if (uVar8 == 0) goto LAB_00147a24;
LAB_001479c4:
            uVar8 = uVar8 + (uVar9 - uVar6) * 2;
            if ((puVar2 < puVar14 + uVar8 & param_3 & 1) != 0) break;
            uVar8 = (uint)CONCAT11(puVar14[uVar8],(puVar14 + uVar8)[1]);
            if (uVar8 == 0) goto LAB_00147a4c;
            uVar8 = uVar8 + iVar12 & 0xffff;
            if ((uint)*(undefined8 *)(lVar15 + 0x20) <= uVar8) {
              uVar8 = 0;
            }
          }
          else {
            if (uVar8 != 0) {
              if (puVar14 + (ulong)uVar8 + 2 <= puVar2) {
                if (uVar8 != 0xffff) goto LAB_001479c4;
                break;
              }
              iVar12 = 1;
            }
LAB_00147a24:
            uVar1 = uVar9 + iVar12;
            uVar8 = uVar1 & 0xffff;
            if ((param_3 != 0) && (*(uint *)(lVar15 + 0x20) <= uVar8)) {
              if ((int)uVar1 < 0) {
                if (-1 < (int)(uVar5 + iVar12)) {
                  uVar9 = -iVar12;
                  goto LAB_00147a4c;
                }
              }
              else if (0xffff < (int)uVar1) break;
              if ((int)(uVar5 + iVar12) < 0x10000) break;
              uVar9 = 0x10000 - iVar12;
LAB_00147a4c:
              uVar8 = 0;
            }
          }
          bVar4 = param_3 & 1;
          if (uVar8 != 0) {
            bVar4 = 0;
          }
          if (bVar4 == 0) goto LAB_001479a0;
          if (0xfffe < uVar9) {
            uVar8 = 0;
            goto LAB_001479a4;
          }
        }
        uVar16 = uVar16 + 1;
        puVar14 = puVar14 + 2;
        puVar11 = puVar11 + 2;
        puVar17 = puVar17 + 2;
        if (uVar7 == uVar16) {
          uVar8 = 0;
LAB_001479a0:
          if (param_3 != 0) {
LAB_001479a4:
            *param_2 = uVar9;
          }
          return uVar8;
        }
      } while( true );
    }
  }
  return 0;
}

