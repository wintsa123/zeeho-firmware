// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00102ec8
// address: 0x102ec8
// body: available
// range: 0x102ec8-0x102ffb inclusive
// range: 0x103000-0x10305b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102ec8(long param_1,int param_2)

{
  ulong *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  ulong uVar13;
  undefined1 *puVar15;
  undefined1 *puVar14;
  long lVar16;
  undefined1 *puVar17;
  int iVar18;
  int *piVar19;
  
  piVar19 = *(int **)(param_1 + 0x998);
  FUN_00101e90(param_1,piVar19,0,param_2);
  iVar18 = *(int *)(param_1 + 0x58);
  puVar1 = (ulong *)(param_1 + 0x50);
  if (param_2 != 0) {
    param_2 = param_2 + -1;
    puVar2 = (undefined1 *)(param_1 + 0x8b8);
    puVar3 = (undefined1 *)(param_1 + 0xb8);
    do {
      uVar13 = *puVar1;
      iVar8 = *piVar19;
      iVar9 = -(uint)(0 < iVar18) - (iVar18 >> 0x1f);
      iVar10 = iVar18 - *(int *)(uVar13 + 0xc4);
      *(int *)(uVar13 + 0xc4) = iVar10;
      *(int *)(uVar13 + 200) = iVar18;
      iVar11 = -(uint)(0 < iVar8) - (iVar8 >> 0x1f);
      iVar4 = *(int *)(param_1 + 0x70);
      iVar6 = *(int *)(param_1 + 0x74);
      iVar5 = *(int *)(param_1 + 0x78);
      iVar7 = *(int *)(param_1 + 0x7c);
      *(uint *)(uVar13 + 0x44) = -(uint)(0 < iVar10) - (iVar10 >> 0x1f);
      *(int *)(uVar13 + 0x48) = iVar9;
      iVar18 = iVar8 + (iVar10 * iVar6 + iVar18 * iVar4 + *(int *)(uVar13 + 0xc0) * iVar5 +
                        *(int *)(uVar13 + 0xbc) * iVar7 >> 10);
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + iVar11 * iVar9;
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar11 * *(int *)(uVar13 + 0x44);
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + iVar11 * *(int *)(uVar13 + 0x40);
      iVar4 = *(int *)(uVar13 + 0x3c);
      *puVar1 = uVar13 + 4;
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + iVar11 * iVar4;
      if ((undefined1 *)(uVar13 + 4) == puVar2) {
        if (puVar3 != puVar2) {
          if (puVar2 <= puVar3) {
            lVar16 = 0;
            do {
              *(undefined1 *)(param_1 + 0x17f + lVar16) = *(undefined1 *)(uVar13 + 0xcb + lVar16);
              bVar12 = lVar16 != -199;
              lVar16 = lVar16 + -1;
            } while (bVar12);
            *puVar1 = (ulong)puVar3;
            goto LAB_00102fc0;
          }
          puVar15 = puVar2;
          puVar17 = puVar3;
          do {
            puVar14 = puVar15 + 1;
            *puVar17 = *puVar15;
            puVar15 = puVar14;
            puVar17 = puVar17 + 1;
          } while (puVar14 != (undefined1 *)(uVar13 + 0xcc));
        }
        *puVar1 = (ulong)puVar3;
      }
LAB_00102fc0:
      param_2 = param_2 + -1;
      iVar4 = iVar18 + (*(int *)(param_1 + 0x60) * 0x1f >> 5);
      *(int *)(param_1 + 0x60) = iVar4;
      *piVar19 = iVar4;
      piVar19 = piVar19 + 1;
    } while (param_2 != -1);
  }
  *(int *)(param_1 + 0x58) = iVar18;
  return;
}

