// 功能：功能未能确认；函数体调用了 FUN_00101e90。
// rea decompile_all
// name: FUN_00102730
// address: 0x102730
// body: available
// range: 0x102730-0x102773 inclusive
// range: 0x102778-0x102853 inclusive
// range: 0x102858-0x102883 inclusive
// range: 0x102888-0x1028ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102730(long param_1,uint param_2)

{
  ulong *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined1 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined1 *puVar15;
  undefined1 *puVar14;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  
  piVar16 = *(int **)(param_1 + 0x998);
  FUN_00101e90(param_1,piVar16,0,param_2);
  puVar1 = (ulong *)(param_1 + 0x50);
  puVar2 = (undefined1 *)(param_1 + 0x8b8);
  puVar3 = (undefined1 *)(param_1 + 0xb8);
  piVar18 = piVar16;
  do {
    while( true ) {
      do {
        if (piVar18 == piVar16 + param_2) {
          return;
        }
        uVar13 = *puVar1;
        uVar4 = *(uint *)(param_1 + 0x58);
        iVar5 = *piVar18;
        puVar15 = (undefined1 *)(uVar13 + 4);
        *(uint *)(uVar13 + 200) = uVar4;
        uVar6 = uVar4 - *(int *)(uVar13 + 0xc4);
        uVar7 = *(int *)(uVar13 + 0xc4) - *(int *)(uVar13 + 0xc0);
        uVar8 = *(int *)(uVar13 + 0xc0) - *(int *)(uVar13 + 0xbc);
        iVar9 = -(uint)(0 < iVar5) - (iVar5 >> 0x1f);
        iVar5 = iVar5 + ((int)(uVar6 * *(int *)(param_1 + 0x74) + uVar4 * *(int *)(param_1 + 0x70) +
                               uVar7 * *(int *)(param_1 + 0x78) + uVar8 * *(int *)(param_1 + 0x7c))
                        >> 9);
        *(int *)(param_1 + 0x58) = iVar5;
        iVar5 = iVar5 + (*(int *)(param_1 + 0x60) * 0x1f >> 5);
        *(int *)(param_1 + 0x60) = iVar5;
        *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + iVar9 * ((int)~uVar4 >> 0x1f | 1U);
        *(uint *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar9 * ((int)~uVar6 >> 0x1f | 1U);
        *(uint *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + iVar9 * ((int)~uVar7 >> 0x1f | 1U);
        *(uint *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + iVar9 * ((int)~uVar8 >> 0x1f | 1U);
        piVar17 = piVar18 + 1;
        *piVar18 = iVar5;
        *puVar1 = (ulong)puVar15;
        piVar18 = piVar17;
      } while (puVar15 != puVar2);
      if (puVar2 != puVar3) break;
LAB_0010287c:
      *puVar1 = (ulong)puVar3;
    }
    if (puVar3 < puVar2) {
      puVar11 = puVar3;
      do {
        puVar14 = puVar15 + 1;
        *puVar11 = *puVar15;
        puVar11 = puVar11 + 1;
        puVar15 = puVar14;
      } while (puVar14 != (undefined1 *)(uVar13 + 0xcc));
      goto LAB_0010287c;
    }
    lVar12 = 0;
    do {
      *(undefined1 *)(param_1 + 0x17f + lVar12) = *(undefined1 *)(uVar13 + 0xcb + lVar12);
      bVar10 = lVar12 != -199;
      lVar12 = lVar12 + -1;
    } while (bVar10);
    *puVar1 = (ulong)puVar3;
  } while( true );
}

