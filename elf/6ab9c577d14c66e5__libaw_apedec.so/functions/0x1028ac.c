// 功能：功能未能确认；函数体调用了 FUN_00101e90。
// rea decompile_all
// name: FUN_001028ac
// address: 0x1028ac
// body: available
// range: 0x1028ac-0x1028af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001028ac(long param_1,uint param_2)

{
  ulong *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  ulong uVar12;
  undefined1 *puVar13;
  long lVar14;
  ulong uVar15;
  undefined1 *puVar17;
  undefined1 *puVar16;
  long lVar18;
  long lVar19;
  
  lVar19 = *(long *)(param_1 + 0x998);
  lVar18 = *(long *)(param_1 + 0x9a0);
  FUN_00101e90(param_1,lVar19,lVar18,param_2);
  uVar15 = 0;
  puVar1 = (ulong *)(param_1 + 0x50);
  puVar2 = (undefined1 *)(param_1 + 0x8b8);
  puVar3 = (undefined1 *)(param_1 + 0xb8);
  if ((ulong)param_2 != 0) {
    do {
      uVar12 = *puVar1;
      uVar4 = *(uint *)(param_1 + 0x58);
      iVar5 = *(int *)(lVar18 + uVar15 * 4);
      puVar17 = (undefined1 *)(uVar12 + 4);
      iVar6 = *(int *)(lVar19 + uVar15 * 4);
      *(uint *)(uVar12 + 200) = uVar4;
      uVar7 = uVar4 - *(int *)(uVar12 + 0xc4);
      uVar8 = *(int *)(uVar12 + 0xc4) - *(int *)(uVar12 + 0xc0);
      uVar9 = *(int *)(uVar12 + 0xc0) - *(int *)(uVar12 + 0xbc);
      iVar10 = -(uint)(0 < iVar5) - (iVar5 >> 0x1f);
      iVar5 = iVar5 + ((int)(uVar7 * *(int *)(param_1 + 0x74) + uVar4 * *(int *)(param_1 + 0x70) +
                             uVar8 * *(int *)(param_1 + 0x78) + uVar9 * *(int *)(param_1 + 0x7c)) >>
                      9);
      *(int *)(param_1 + 0x58) = iVar5;
      iVar5 = iVar5 + (*(int *)(param_1 + 0x60) * 0x1f >> 5);
      *(int *)(param_1 + 0x60) = iVar5;
      *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + iVar10 * ((int)~uVar4 >> 0x1f | 1U);
      *(uint *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar10 * ((int)~uVar7 >> 0x1f | 1U);
      *(uint *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + iVar10 * ((int)~uVar8 >> 0x1f | 1U);
      *(uint *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + iVar10 * ((int)~uVar9 >> 0x1f | 1U);
      *(int *)(lVar19 + uVar15 * 4) = iVar5;
      uVar4 = *(uint *)(param_1 + 0x5c);
      *(uint *)(uVar12 + 0x88) = uVar4;
      uVar7 = uVar4 - *(int *)(uVar12 + 0x84);
      uVar8 = *(int *)(uVar12 + 0x84) - *(int *)(uVar12 + 0x80);
      uVar9 = *(int *)(uVar12 + 0x80) - *(int *)(uVar12 + 0x7c);
      iVar5 = -(uint)(0 < iVar6) - (iVar6 >> 0x1f);
      iVar6 = iVar6 + ((int)(uVar7 * *(int *)(param_1 + 0x84) + uVar4 * *(int *)(param_1 + 0x80) +
                             uVar8 * *(int *)(param_1 + 0x88) + uVar9 * *(int *)(param_1 + 0x8c)) >>
                      9);
      *(int *)(param_1 + 0x5c) = iVar6;
      iVar6 = iVar6 + (*(int *)(param_1 + 100) * 0x1f >> 5);
      *(int *)(param_1 + 100) = iVar6;
      *(uint *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + iVar5 * ((int)~uVar4 >> 0x1f | 1U);
      *(uint *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + iVar5 * ((int)~uVar7 >> 0x1f | 1U);
      *(uint *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + iVar5 * ((int)~uVar8 >> 0x1f | 1U);
      *(uint *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + iVar5 * ((int)~uVar9 >> 0x1f | 1U);
      *(int *)(lVar18 + uVar15 * 4) = iVar6;
      *puVar1 = (ulong)puVar17;
      if (puVar17 == puVar2) {
        if (puVar2 != puVar3) {
          if (puVar2 <= puVar3) {
            lVar14 = 0;
            do {
              *(undefined1 *)(param_1 + 0x17f + lVar14) = *(undefined1 *)(uVar12 + 0xcb + lVar14);
              bVar11 = lVar14 != -199;
              lVar14 = lVar14 + -1;
            } while (bVar11);
            *puVar1 = (ulong)puVar3;
            goto LAB_00102a80;
          }
          puVar13 = puVar3;
          do {
            puVar16 = puVar17 + 1;
            *puVar13 = *puVar17;
            puVar13 = puVar13 + 1;
            puVar17 = puVar16;
          } while (puVar16 != (undefined1 *)(uVar12 + 0xcc));
        }
        *puVar1 = (ulong)puVar3;
      }
LAB_00102a80:
      uVar15 = uVar15 + 1;
    } while (uVar15 != param_2);
  }
  return;
}

