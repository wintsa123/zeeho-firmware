// 功能：功能未能确认；函数体调用了 FUN_00101e90。
// rea decompile_all
// name: FUN_00102af8
// address: 0x102af8
// body: available
// range: 0x102af8-0x102e6b inclusive
// range: 0x102e70-0x102ec3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102af8(long param_1,uint param_2)

{
  ulong *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  ulong uVar16;
  int *piVar17;
  long lVar18;
  ulong uVar19;
  int *piVar20;
  int *piVar21;
  long lVar22;
  long lVar23;
  
  lVar23 = *(long *)(param_1 + 0x998);
  lVar22 = *(long *)(param_1 + 0x9a0);
  FUN_00101e90(param_1,lVar23,lVar22,param_2);
  uVar19 = 0;
  puVar1 = (ulong *)(param_1 + 0x50);
  piVar2 = (int *)(param_1 + 0x8b8);
  piVar3 = (int *)(param_1 + 0xb8);
  if ((ulong)param_2 != 0) {
    do {
      uVar16 = *puVar1;
      iVar9 = *(int *)(param_1 + 0x58);
      iVar11 = *(int *)(lVar23 + uVar19 * 4);
      iVar4 = *(int *)(uVar16 + 0xc0);
      iVar12 = iVar9 - *(int *)(uVar16 + 0xc4);
      *(uint *)(uVar16 + 0x48) = -(uint)(0 < iVar9) - (iVar9 >> 0x1f);
      *(int *)(uVar16 + 0xc4) = iVar12;
      *(int *)(uVar16 + 200) = iVar9;
      iVar10 = *(int *)(uVar16 + 0xbc);
      *(uint *)(uVar16 + 0x44) = -(uint)(0 < iVar12) - (iVar12 >> 0x1f);
      iVar5 = *(int *)(param_1 + 0x70);
      iVar7 = *(int *)(param_1 + 0x74);
      iVar6 = *(int *)(param_1 + 0x78);
      iVar8 = *(int *)(param_1 + 0x7c);
      iVar13 = *(int *)(param_1 + 100) - (*(int *)(param_1 + 0x68) * 0x1f >> 5);
      iVar14 = iVar13 - *(int *)(uVar16 + 0xa4);
      *(uint *)(uVar16 + 0x24) = -(uint)(0 < iVar14) - (iVar14 >> 0x1f);
      *(uint *)(uVar16 + 0x28) = -(uint)(0 < iVar13) - (iVar13 >> 0x1f);
      *(int *)(uVar16 + 0xa4) = iVar14;
      *(int *)(uVar16 + 0xa8) = iVar13;
      iVar13 = -(uint)(0 < iVar11) - (iVar11 >> 0x1f);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 100);
      iVar11 = iVar11 + (iVar12 * iVar7 + iVar9 * iVar5 + iVar4 * iVar6 + iVar10 * iVar8 +
                         (*(int *)(param_1 + 0x94) * *(int *)(uVar16 + 0xa4) +
                          *(int *)(param_1 + 0x90) * *(int *)(uVar16 + 0xa8) +
                          *(int *)(param_1 + 0x98) * *(int *)(uVar16 + 0xa0) +
                          *(int *)(param_1 + 0x9c) * *(int *)(uVar16 + 0x9c) +
                          *(int *)(param_1 + 0xa0) * *(int *)(uVar16 + 0x98) >> 1) >> 10);
      *(int *)(param_1 + 0x58) = iVar11;
      iVar11 = iVar11 + (*(int *)(param_1 + 0x60) * 0x1f >> 5);
      *(int *)(param_1 + 0x60) = iVar11;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + iVar13 * *(int *)(uVar16 + 0x48);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar13 * *(int *)(uVar16 + 0x44);
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + iVar13 * *(int *)(uVar16 + 0x40);
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + iVar13 * *(int *)(uVar16 + 0x3c);
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + iVar13 * *(int *)(uVar16 + 0x28);
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + iVar13 * *(int *)(uVar16 + 0x24);
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + iVar13 * *(int *)(uVar16 + 0x20);
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + iVar13 * *(int *)(uVar16 + 0x1c);
      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + iVar13 * *(int *)(uVar16 + 0x18);
      *(int *)(lVar23 + uVar19 * 4) = iVar11;
      iVar10 = *(int *)(param_1 + 0x5c);
      iVar11 = *(int *)(lVar22 + uVar19 * 4);
      iVar12 = iVar10 - *(int *)(uVar16 + 0x84);
      *(uint *)(uVar16 + 0x38) = -(uint)(0 < iVar10) - (iVar10 >> 0x1f);
      *(int *)(uVar16 + 0x84) = iVar12;
      *(int *)(uVar16 + 0x88) = iVar10;
      *(uint *)(uVar16 + 0x34) = -(uint)(0 < iVar12) - (iVar12 >> 0x1f);
      iVar4 = *(int *)(uVar16 + 0x7c);
      iVar7 = *(int *)(uVar16 + 0x80);
      iVar5 = *(int *)(param_1 + 0x80);
      iVar8 = *(int *)(param_1 + 0x84);
      iVar6 = *(int *)(param_1 + 0x88);
      iVar9 = *(int *)(param_1 + 0x8c);
      iVar13 = *(int *)(param_1 + 0x60) - (*(int *)(param_1 + 0x6c) * 0x1f >> 5);
      iVar14 = iVar13 - *(int *)(uVar16 + 100);
      *(int *)(uVar16 + 100) = iVar14;
      *(int *)(uVar16 + 0x68) = iVar13;
      *(uint *)(uVar16 + 0x10) = -(uint)(0 < iVar14) - (iVar14 >> 0x1f);
      *(uint *)(uVar16 + 0x14) = -(uint)(0 < iVar13) - (iVar13 >> 0x1f);
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x60);
      iVar13 = -(uint)(0 < iVar11) - (iVar11 >> 0x1f);
      iVar11 = iVar11 + (iVar12 * iVar8 + iVar10 * iVar5 + iVar7 * iVar6 + iVar4 * iVar9 +
                         (*(int *)(param_1 + 0xa8) * *(int *)(uVar16 + 100) +
                          *(int *)(param_1 + 0xa4) * *(int *)(uVar16 + 0x68) +
                          *(int *)(param_1 + 0xac) * *(int *)(uVar16 + 0x60) +
                          *(int *)(param_1 + 0xb0) * *(int *)(uVar16 + 0x5c) +
                          *(int *)(param_1 + 0xb4) * *(int *)(uVar16 + 0x58) >> 1) >> 10);
      *(int *)(param_1 + 0x5c) = iVar11;
      iVar11 = iVar11 + (*(int *)(param_1 + 100) * 0x1f >> 5);
      *(int *)(param_1 + 100) = iVar11;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + iVar13 * *(int *)(uVar16 + 0x38);
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + iVar13 * *(int *)(uVar16 + 0x34);
      *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + iVar13 * *(int *)(uVar16 + 0x30);
      *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + iVar13 * *(int *)(uVar16 + 0x2c);
      *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + iVar13 * *(int *)(uVar16 + 0x14);
      *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + iVar13 * *(int *)(uVar16 + 0x10);
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + iVar13 * *(int *)(uVar16 + 0xc);
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + iVar13 * *(int *)(uVar16 + 8);
      piVar20 = (int *)(uVar16 + 4);
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + iVar13 * *piVar20;
      *(int *)(lVar22 + uVar19 * 4) = iVar11;
      *puVar1 = (ulong)piVar20;
      if (piVar20 == piVar2) {
        if (piVar2 != piVar3) {
          if (piVar2 <= piVar3) {
            lVar18 = 0;
            do {
              *(undefined1 *)(param_1 + 0x17f + lVar18) = *(undefined1 *)(uVar16 + 0xcb + lVar18);
              bVar15 = lVar18 != -199;
              lVar18 = lVar18 + -1;
            } while (bVar15);
            *puVar1 = (ulong)piVar3;
            goto LAB_00102e50;
          }
          piVar17 = piVar3;
          do {
            piVar21 = (int *)((long)piVar20 + 1);
            *(char *)piVar17 = (char)*piVar20;
            piVar17 = (int *)((long)piVar17 + 1);
            piVar20 = piVar21;
          } while (piVar21 != (int *)(uVar16 + 0xcc));
        }
        *puVar1 = (ulong)piVar3;
      }
LAB_00102e50:
      uVar19 = uVar19 + 1;
    } while (param_2 != uVar19);
  }
  return;
}

