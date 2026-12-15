// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_001588f8
// address: 0x1588f8
// body: available
// range: 0x1588f8-0x158adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001588f8(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  if (*(int *)(param_1 + 0xe8) == 0) {
    uVar9 = *(ulong *)(param_1 + 0x80) * 0x40;
    uVar7 = *(ulong *)(param_1 + 0x80) >> 0x3a | *(long *)(param_1 + 0x88) << 6;
    uVar3 = (long)*(int *)(param_1 + 0x90) + uVar9;
    if (uVar3 < uVar9) {
      uVar7 = uVar7 + 1;
    }
    FUN_00158898(param_1,0,0);
    iVar6 = *(int *)(param_1 + 0x90);
    iVar1 = iVar6 + 1;
    *(int *)(param_1 + 0x90) = iVar1;
    *(undefined1 *)(param_1 + iVar6) = 0x80;
    if (0x20 < iVar1) {
      while (iVar1 = *(int *)(param_1 + 0x90), iVar1 < 0x40) {
        *(int *)(param_1 + 0x90) = iVar1 + 1;
        *(undefined1 *)(param_1 + iVar1) = 0;
      }
      FUN_00158898(param_1,0,0);
    }
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x90);
      lVar8 = (long)iVar1;
      if (0x1f < iVar1) break;
      *(int *)(param_1 + 0x90) = iVar1 + 1;
      *(undefined1 *)(param_1 + lVar8) = 0;
    }
    lVar4 = param_1 + lVar8;
    *(undefined8 *)(param_1 + lVar8) = 0;
    uVar7 = (uVar7 << 3 & 0xff00ff00ff00ff00) >> 8 |
            (uVar3 >> 0x3d | uVar7 << 3 & 0xff00ff00ff00ff) << 8;
    uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
    *(undefined8 *)(lVar4 + 8) = 0;
    *(ulong *)(lVar4 + 0x10) = uVar7 >> 0x20 | uVar7 << 0x20;
    uVar7 = (uVar3 * 8 & 0xff00ff00ff00ff00) >> 8 | (uVar3 * 8 & 0xff00ff00ff00ff) << 8;
    uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
    *(ulong *)(lVar4 + 0x18) = uVar7 >> 0x20 | uVar7 << 0x20;
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 0x20;
    FUN_00158898(param_1,0,0);
    lVar8 = 0;
    do {
      uVar7 = *(ulong *)(param_1 + lVar8 + 0xa8);
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      *(ulong *)(param_1 + lVar8) = uVar7 >> 0x20 | uVar7 << 0x20;
      lVar8 = lVar8 + 8;
    } while (lVar8 != 0x40);
  }
  else {
    FUN_001586f4(param_1,0,0);
    lVar8 = *(long *)(param_1 + 0xf0);
    uVar7 = lVar8 + 1;
    *(ulong *)(param_1 + 0xf0) = uVar7;
    *(undefined1 *)(param_1 + lVar8) = 0x80;
    if (0x20 < uVar7) {
      while (uVar7 = *(ulong *)(param_1 + 0xf0), uVar7 < 0x40) {
        *(ulong *)(param_1 + 0xf0) = uVar7 + 1;
        *(undefined1 *)(param_1 + uVar7) = 0;
      }
      FUN_001586f4(param_1,0,0);
    }
    while (uVar7 = *(ulong *)(param_1 + 0xf0), uVar7 < 0x20) {
      *(ulong *)(param_1 + 0xf0) = uVar7 + 1;
      *(undefined1 *)(param_1 + uVar7) = 0;
    }
    puVar2 = (undefined8 *)(param_1 + uVar7);
    uVar5 = *(undefined8 *)(param_1 + 0x100);
    *puVar2 = *(undefined8 *)(param_1 + 0xf8);
    puVar2[1] = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x110);
    puVar2[2] = *(undefined8 *)(param_1 + 0x108);
    puVar2[3] = uVar5;
    *(long *)(param_1 + 0xf0) = *(long *)(param_1 + 0xf0) + 0x20;
    FUN_001586f4(param_1,0,0);
    lVar8 = 0;
    do {
      uVar7 = *(ulong *)(param_1 + lVar8 + 0xa8);
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      *(ulong *)(param_1 + lVar8) = uVar7 >> 0x20 | uVar7 << 0x20;
      lVar8 = lVar8 + 8;
    } while (lVar8 != 0x40);
  }
  return;
}

