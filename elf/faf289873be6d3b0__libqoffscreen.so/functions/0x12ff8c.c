// 功能：功能未能确认；可见将 1 写入 lVar16 偏移 0x421 处的操作。
// rea decompile_all
// name: FUN_0012ff8c
// address: 0x12ff8c
// body: available
// range: 0x12ff8c-0x130233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012ff8c(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  ulong *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  undefined1 *puVar12;
  ulong *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  undefined8 uVar18;
  ulong uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  long lVar24;
  uint local_4;
  
  lVar16 = *(long *)(param_2 + 0x2d0);
  if (lVar16 != 0) {
    uVar4 = *(undefined4 *)(param_2 + 0x2c8);
    uVar5 = *(undefined4 *)(lVar16 + 0x450);
    uVar18 = *(undefined8 *)(lVar16 + 0x458);
    cVar7 = FUN_0012ff1c(lVar16 + 0x420,uVar4,uVar5,uVar18);
    if ((cVar7 != '\0') &&
       (uVar11 = FUN_0012f0d4(lVar16 + 0x420,uVar4,uVar5,uVar18), (int)uVar11 != 0)) {
      return uVar11;
    }
    lVar1 = param_1 + 0x10;
    uVar8 = FUN_0012f9f0(lVar1,*(undefined8 *)(*(long *)(param_1 + 0x28) + -8));
    if (uVar8 <= *(uint *)(param_1 + 0x30)) {
      local_4 = 0;
      uVar22 = *(int *)(lVar16 + 0x440) * uVar8;
      uVar17 = (uint)((*(long *)(param_1 + 0x28) + -8) - *(long *)(param_1 + 0x20) >> 3);
      if (uVar17 < uVar22) {
        local_4 = 0xa1;
      }
      else {
        iVar9 = uVar8 * 5;
        uVar21 = *(uint *)(lVar16 + 0x474);
        if (uVar21 < (uint)(iVar9 + *(int *)(lVar16 + 0x470))) {
          uVar19 = *(ulong *)(lVar16 + 0x460);
          uVar23 = *(ulong *)(lVar16 + 0x468);
          uVar11 = FUN_00127d8c(*(undefined8 *)(*(long *)(lVar16 + 0x428) + 0x10),1,uVar21,
                                iVar9 + uVar21,uVar19,&local_4);
          *(ulong *)(lVar16 + 0x460) = uVar11;
          if (local_4 != 0) goto LAB_00130078;
          *(ulong *)(lVar16 + 0x468) = uVar11 + *(uint *)(lVar16 + 0x470);
          *(int *)(lVar16 + 0x474) = *(int *)(lVar16 + 0x474) + iVar9;
          if ((uVar19 != 0) && (uVar19 != uVar11)) {
            puVar3 = *(ulong **)(param_1 + 0x28);
            for (puVar13 = *(ulong **)(param_1 + 0x20); puVar13 < puVar3; puVar13 = puVar13 + 1) {
              uVar14 = *puVar13;
              if ((uVar19 <= uVar14) && (uVar14 < uVar23)) {
                *puVar13 = uVar14 + (uVar11 - uVar19);
              }
            }
          }
        }
        iVar6 = uVar17 - uVar22;
        uVar17 = iVar6 + uVar8;
        *(int *)(lVar16 + 0x470) = *(int *)(lVar16 + 0x470) + iVar9;
        uVar21 = uVar17;
        for (uVar22 = 0; uVar22 < uVar8; uVar22 = uVar22 + 1) {
          lVar24 = *(long *)(lVar16 + 0x448);
          lVar20 = (ulong)(iVar6 + uVar22) * 8;
          iVar9 = FUN_0012f9f0(lVar1,*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar20));
          iVar9 = iVar9 << 0x10;
          lVar15 = 0;
          while( true ) {
            iVar10 = (int)lVar15;
            uVar2 = uVar21 + iVar10;
            lVar15 = lVar15 + 1;
            if (*(uint *)(lVar16 + 0x440) <= iVar10 + 1U) break;
            iVar10 = FUN_0012f9f0(lVar1,*(undefined8 *)
                                         (*(long *)(param_1 + 0x20) + (ulong)uVar2 * 8));
            iVar9 = iVar9 + iVar10 * *(int *)(lVar24 + lVar15 * 4);
          }
          *(undefined8 *)(*(long *)(param_1 + 0x20) + lVar20) = *(undefined8 *)(lVar16 + 0x468);
          puVar12 = *(undefined1 **)(lVar16 + 0x468);
          *(undefined1 **)(lVar16 + 0x468) = puVar12 + 1;
          *puVar12 = 0xff;
          puVar12 = *(undefined1 **)(lVar16 + 0x468);
          *(undefined1 **)(lVar16 + 0x468) = puVar12 + 1;
          *puVar12 = (char)((uint)iVar9 >> 0x18);
          puVar12 = *(undefined1 **)(lVar16 + 0x468);
          *(undefined1 **)(lVar16 + 0x468) = puVar12 + 1;
          *puVar12 = (char)((uint)iVar9 >> 0x10);
          puVar12 = *(undefined1 **)(lVar16 + 0x468);
          *(undefined1 **)(lVar16 + 0x468) = puVar12 + 1;
          *puVar12 = (char)((uint)iVar9 >> 8);
          puVar12 = *(undefined1 **)(lVar16 + 0x468);
          *(undefined1 **)(lVar16 + 0x468) = puVar12 + 1;
          *puVar12 = (char)iVar9;
          uVar21 = uVar2;
        }
        *(ulong *)(param_1 + 0x28) = *(long *)(param_1 + 0x20) + (ulong)uVar17 * 8;
      }
LAB_00130078:
      *(undefined1 *)(lVar16 + 0x421) = 1;
      return (ulong)local_4;
    }
  }
  return 3;
}

