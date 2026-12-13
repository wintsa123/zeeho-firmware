// 功能：功能未能确认；通过 param_1 + 0x340 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0014951c
// address: 0x14951c
// body: available
// range: 0x14951c-0x1496a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014951c(long param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  undefined8 uVar6;
  uint *puVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong local_8;
  
  uVar6 = (**(code **)(param_1 + 0x340))(param_1,0x6b65726e,param_2,&local_8);
  if ((int)uVar6 == 0) {
    if (local_8 < 4) {
      uVar6 = 0x8e;
    }
    else {
      uVar6 = FUN_00127a84(param_2,local_8,param_1 + 0x508);
      if ((int)uVar6 == 0) {
        lVar10 = *(long *)(param_1 + 0x508);
        uVar13 = 0;
        *(ulong *)(param_1 + 0x510) = local_8;
        uVar9 = lVar10 + 4;
        local_8 = lVar10 + local_8;
        uVar14 = 0;
        uVar12 = 0;
        uVar11 = (uint)CONCAT11(*(undefined1 *)(lVar10 + 2),*(undefined1 *)(lVar10 + 3));
        if (0x20 < uVar11) {
          uVar11 = 0x20;
        }
        while ((uVar12 < uVar11 && (uVar9 + 6 <= local_8))) {
          uVar5 = CONCAT11(*(undefined1 *)(uVar9 + 2),*(undefined1 *)(uVar9 + 3));
          if (uVar5 < 0xf) break;
          uVar1 = uVar9 + uVar5;
          uVar2 = local_8;
          if (uVar1 < local_8) {
            uVar2 = uVar1;
          }
          if (((*(char *)(uVar9 + 4) == '\0') && ((*(byte *)(uVar9 + 5) & 3) == 1)) &&
             (uVar9 + 0xe <= uVar2)) {
            lVar10 = uVar2 - (uVar9 + 0xe);
            uVar8 = (uint)CONCAT11(*(undefined1 *)(uVar9 + 6),*(undefined1 *)(uVar9 + 7));
            if (lVar10 < (int)(uVar8 * 6)) {
              uVar8 = (uint)(lVar10 / 6);
            }
            uVar3 = 1 << (ulong)(uVar12 & 0x1f);
            uVar14 = uVar14 | uVar3;
            if (uVar8 != 0) {
              puVar7 = (uint *)(uVar9 + 0x14);
              uVar4 = (*(uint *)(uVar9 + 0xe) & 0xff00ff00) >> 8 |
                      (*(uint *)(uVar9 + 0xe) & 0xff00ff) << 8;
              uVar9 = (ulong)(uVar8 - 1);
              uVar8 = uVar4 >> 0x10 | uVar4 << 0x10;
              for (; uVar9 != 0; uVar9 = uVar9 - 1) {
                uVar4 = (*puVar7 & 0xff00ff00) >> 8 | (*puVar7 & 0xff00ff) << 8;
                uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
                if (uVar4 <= uVar8) goto LAB_00149670;
                puVar7 = (uint *)((long)puVar7 + 6);
                uVar8 = uVar4;
              }
              uVar13 = uVar13 | uVar3;
            }
          }
LAB_00149670:
          uVar12 = uVar12 + 1;
          uVar9 = uVar2;
        }
        *(uint *)(param_1 + 0x518) = uVar12;
        *(uint *)(param_1 + 0x51c) = uVar14;
        *(uint *)(param_1 + 0x520) = uVar13;
      }
    }
  }
  return uVar6;
}

