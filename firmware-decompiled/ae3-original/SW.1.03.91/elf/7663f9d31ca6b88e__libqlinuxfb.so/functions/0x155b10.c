// 功能：功能未能确认；函数体调用了 FUN_00129f60。
// rea decompile_all
// name: FUN_00155b10
// address: 0x155b10
// body: available
// range: 0x155b10-0x155d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00155b10(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  
  puVar9 = (uint *)(param_1 + 0x2010);
  if (*(uint **)(param_2 + 0x140) < puVar9) {
    FUN_00129f60(param_2,8);
  }
  uVar2 = (*(uint *)(param_1 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 4) & 0xff00ff) << 8;
  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
  if (((uint)((int)*(undefined8 *)(param_2 + 0x140) - (int)param_1) < uVar2) || (uVar2 < 0x2010)) {
    FUN_00129f60(param_2,8);
  }
  lVar1 = param_1 + 0xc;
  uVar2 = (*(uint *)(param_1 + 0x200c) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x200c) & 0xff00ff) << 8;
  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
  if ((uint)((int)*(undefined8 *)(param_2 + 0x140) - (int)puVar9) / 0xc < uVar2) {
    FUN_00129f60(param_2,8);
  }
  uVar11 = 0;
  for (uVar10 = 0; uVar10 != uVar2; uVar10 = uVar10 + 1) {
    uVar3 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
    uVar5 = uVar3 << 0x10;
    uVar3 = uVar3 >> 0x10 | uVar5;
    uVar8 = (ulong)uVar3;
    uVar4 = (puVar9[1] & 0xff00ff00) >> 8 | (puVar9[1] & 0xff00ff) << 8;
    uVar6 = uVar4 << 0x10;
    uVar4 = uVar4 >> 0x10 | uVar6;
    uVar7 = (puVar9[2] & 0xff00ff00) >> 8 | (puVar9[2] & 0xff00ff) << 8;
    if (uVar4 < uVar3) {
      FUN_00129f60(param_2,8);
    }
    if (uVar10 != 0 && uVar3 <= uVar11) {
      FUN_00129f60(param_2,8);
    }
    if (*(int *)(param_2 + 0x148) != 0) {
      uVar11 = uVar4 - uVar3;
      if ((*(uint *)(param_2 + 0x150) < uVar11) ||
         (*(uint *)(param_2 + 0x150) - uVar11 <= (uVar7 >> 0x10 | uVar7 << 0x10))) {
        FUN_00129f60(param_2,0x10);
      }
      if (uVar5 == 0) {
        if (uVar6 != 0) {
          FUN_00129f60(param_2,8);
        }
        while (uVar7 = (uint)uVar8, uVar3 + 1 + uVar11 != uVar7) {
          if (((uint)*(byte *)(lVar1 + (uVar8 >> 3 & 0x1fff)) & 0x80 >> (uVar7 & 7)) != 0) {
            FUN_00129f60(param_2,8);
          }
          uVar8 = (ulong)(uVar7 + 1);
        }
      }
      else {
        while (uVar7 = (uint)uVar8, uVar7 != uVar3 + 1 + uVar11) {
          if (((uint)*(byte *)(lVar1 + (ulong)(uVar7 >> 0x13)) & 0x80 >> ((uint)(uVar8 >> 0x10) & 7)
              ) == 0) {
            FUN_00129f60(param_2,8);
          }
          if (((uint)*(byte *)(lVar1 + (uVar8 >> 3 & 0x1fff)) & 0x80 >> (uVar7 & 7)) == 0) {
            FUN_00129f60(param_2,8);
          }
          uVar8 = (ulong)(uVar7 + 1);
        }
      }
    }
    puVar9 = puVar9 + 3;
    uVar11 = uVar4;
  }
  return 0;
}

