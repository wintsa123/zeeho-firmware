// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0014a314
// address: 0x14a314
// body: available
// range: 0x14a314-0x14a553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014a314(uint *param_1,undefined8 param_2)

{
  uint *puVar1;
  undefined8 *__dest;
  undefined8 uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  
  lVar17 = (long)(int)(*param_1 - 1) * 0x18;
  uVar3 = *param_1 - 1;
  do {
    uVar18 = uVar3;
    if ((int)uVar18 < 1) {
      return 0;
    }
    lVar19 = *(long *)(param_1 + 2);
    uVar3 = uVar18 - 1;
    lVar14 = lVar19 + lVar17;
    puVar1 = (uint *)(lVar19 + lVar17);
    lVar17 = lVar17 + -0x18;
    puVar11 = (uint *)(lVar19 + lVar17);
    uVar9 = uVar3;
    do {
      pbVar12 = *(byte **)(puVar11 + 2);
      uVar5 = *puVar11;
      if (*puVar1 < *puVar11) {
        uVar5 = *puVar1;
      }
      pbVar13 = *(byte **)(lVar14 + 8);
      for (; 7 < uVar5; uVar5 = uVar5 - 8) {
        if ((*pbVar13 & *pbVar12) != 0) goto LAB_0014a3d4;
        pbVar13 = pbVar13 + 1;
        pbVar12 = pbVar12 + 1;
      }
      if ((uVar5 != 0) &&
         (((uint)(*pbVar13 & *pbVar12) & (0xff >> (uVar5 & 0x1f) ^ 0xffffffffU)) != 0)) {
LAB_0014a3d4:
        bVar4 = uVar18 <= uVar9;
        if (uVar18 < uVar9) {
          uVar5 = uVar18;
        }
        else {
          uVar5 = uVar9;
          uVar9 = uVar18;
          if (bVar4) break;
        }
        if (uVar9 < *param_1) {
          lVar14 = (ulong)uVar9 * 0x18;
          __dest = (undefined8 *)(lVar19 + lVar14);
          uVar18 = *(uint *)(lVar19 + lVar14);
          if (uVar18 != 0) {
            puVar1 = (uint *)(lVar19 + (ulong)uVar5 * 0x18);
            uVar5 = *(uint *)(lVar19 + (ulong)uVar5 * 0x18);
            if (uVar5 < uVar18) {
              uVar7 = FUN_00149a74(puVar1,uVar18,param_2);
              if ((int)uVar7 != 0) {
                return uVar7;
              }
              do {
                if (uVar5 < *puVar1) {
                  *(byte *)(*(long *)(puVar1 + 2) + (ulong)(uVar5 >> 3)) =
                       *(byte *)(*(long *)(puVar1 + 2) + (ulong)(uVar5 >> 3)) &
                       ((byte)(0x80 >> (uVar5 & 7)) ^ 0xff);
                }
                uVar5 = uVar5 + 1;
              } while (uVar18 != uVar5);
            }
            lVar10 = *(long *)(puVar1 + 2);
            lVar15 = __dest[1];
            for (uVar8 = 0; uVar18 + 7 >> 3 != uVar8; uVar8 = uVar8 + 1) {
              *(byte *)(lVar10 + uVar8) = *(byte *)(lVar10 + uVar8) | *(byte *)(lVar15 + uVar8);
            }
          }
          uVar18 = *param_1;
          *(undefined4 *)(lVar19 + lVar14) = 0;
          *(undefined4 *)(__dest + 2) = 0;
          uVar9 = (uVar18 - 1) - uVar9;
          if (0 < (int)uVar9) {
            uVar7 = *__dest;
            uVar2 = __dest[1];
            puVar16 = __dest + (long)(int)uVar9 * 3;
            uVar6 = __dest[2];
            memmove(__dest,__dest + 3,(ulong)uVar9 * 0x18);
            *puVar16 = uVar7;
            puVar16[1] = uVar2;
            puVar16[2] = uVar6;
          }
          *param_1 = *param_1 - 1;
        }
        break;
      }
      uVar9 = uVar9 - 1;
      puVar11 = puVar11 + -6;
    } while (uVar9 != 0xffffffff);
  } while( true );
}

