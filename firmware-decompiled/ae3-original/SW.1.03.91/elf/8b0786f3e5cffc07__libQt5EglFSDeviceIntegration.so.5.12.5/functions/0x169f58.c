// 功能：功能未能确认；函数体调用了 FUN_0013de78。
// rea decompile_all
// name: FUN_00169f58
// address: 0x169f58
// body: available
// range: 0x169f58-0x16a237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00169f58(long param_1,long param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *pbVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  
  pbVar1 = (byte *)(param_1 + 10);
  if (*(byte **)(param_2 + 0x140) < pbVar1) {
    FUN_0013de78(param_2,8);
  }
  uVar6 = (*(uint *)(param_1 + 6) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 6) & 0xff00ff) << 8;
  uVar8 = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10);
  uVar6 = (*(uint *)(param_1 + 2) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 2) & 0xff00ff) << 8;
  uVar11 = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10);
  if ((((ulong)(*(long *)(param_2 + 0x140) - param_1) < uVar11) || (uVar11 < 10)) ||
     ((uVar11 - 10) / 0xb < uVar8)) {
    FUN_0013de78(param_2,8);
  }
  uVar6 = 1;
  pbVar10 = pbVar1;
  while (pbVar10 != pbVar1 + uVar8 * 0xb) {
    pbVar12 = pbVar10 + 0xb;
    uVar9 = (*(uint *)(pbVar10 + 3) & 0xff00ff00) >> 8 | (*(uint *)(pbVar10 + 3) & 0xff00ff) << 8;
    uVar13 = uVar9 >> 0x10 | uVar9 << 0x10;
    uVar15 = (ulong)uVar13;
    uVar9 = (uint)pbVar10[1] << 8 | (uint)*pbVar10 << 0x10 | (uint)pbVar10[2];
    uVar7 = (*(uint *)(pbVar10 + 7) & 0xff00ff00) >> 8 | (*(uint *)(pbVar10 + 7) & 0xff00ff) << 8;
    uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
    uVar14 = (ulong)uVar7;
    if (uVar11 <= uVar15 || uVar11 <= uVar14) {
      FUN_0013de78(param_2,8);
    }
    if (uVar9 < uVar6) {
      FUN_0013de78(param_2,8);
    }
    uVar6 = uVar9 + 1;
    if (uVar13 != 0) {
      pbVar10 = (byte *)(param_1 + uVar15 + 4);
      if (*(byte **)(param_2 + 0x140) < pbVar10) {
        FUN_0013de78(param_2,8);
      }
      uVar9 = (*(uint *)(param_1 + uVar15) & 0xff00ff00) >> 8 |
              (*(uint *)(param_1 + uVar15) & 0xff00ff) << 8;
      uVar15 = (ulong)(uVar9 >> 0x10 | uVar9 << 0x10);
      if ((ulong)(*(long *)(param_2 + 0x140) - (long)pbVar10) >> 2 < uVar15) {
        FUN_0013de78(param_2,8);
      }
      uVar9 = 0;
      for (uVar16 = 0; uVar16 < uVar15; uVar16 = uVar16 + 1) {
        uVar5 = (uint)pbVar10[1] << 8 | (uint)*pbVar10 << 0x10 | (uint)pbVar10[2];
        uVar13 = pbVar10[3] + uVar5;
        if (0x10ffff < uVar13) {
          FUN_0013de78(param_2,8);
        }
        if (uVar5 < uVar9) {
          FUN_0013de78(param_2,8);
        }
        uVar9 = uVar13 + 1;
        pbVar10 = pbVar10 + 4;
      }
    }
    pbVar10 = pbVar12;
    if (uVar7 != 0) {
      pbVar12 = (byte *)(param_1 + uVar14 + 4);
      if (*(byte **)(param_2 + 0x140) < pbVar12) {
        FUN_0013de78(param_2,8);
      }
      uVar9 = (*(uint *)(param_1 + uVar14) & 0xff00ff00) >> 8 |
              (*(uint *)(param_1 + uVar14) & 0xff00ff) << 8;
      uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
      if ((ulong)(*(long *)(param_2 + 0x140) - (long)pbVar12) / 5 < (ulong)uVar9) {
        FUN_0013de78(param_2,8);
      }
      uVar13 = 0;
      while ((byte *)(param_1 + uVar14 + (ulong)uVar9 * 5 + 4) != pbVar12) {
        pbVar2 = pbVar12 + 5;
        uVar7 = (uint)pbVar12[1] << 8 | (uint)*pbVar12 << 0x10 | (uint)pbVar12[2];
        bVar3 = pbVar12[3];
        bVar4 = pbVar12[4];
        if (0x10ffff < uVar7) {
          FUN_0013de78(param_2,8);
        }
        if (uVar7 < uVar13) {
          FUN_0013de78(param_2,8);
        }
        uVar13 = uVar7 + 1;
        pbVar12 = pbVar2;
        if ((*(int *)(param_2 + 0x148) != 0) &&
           (*(uint *)(param_2 + 0x150) <= (uint)CONCAT11(bVar3,bVar4))) {
          FUN_0013de78(param_2,0x10);
        }
      }
    }
  }
  return 0;
}

