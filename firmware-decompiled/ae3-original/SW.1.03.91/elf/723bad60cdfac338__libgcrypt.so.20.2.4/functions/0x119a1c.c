// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x110 处的操作。
// rea decompile_all
// name: FUN_00119a1c
// address: 0x119a1c
// body: available
// range: 0x119a1c-0x119b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x119a74 to 0x11a4e0 FUN_0011a4e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119a1c(long param_1)

{
  long lVar1;
  ulong *puVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  
  lVar12 = param_1 + 0x110;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  (**(code **)(*(long *)(param_1 + 0x18) + 0x40))(param_1 + 0x240,lVar12,lVar12);
  uVar7 = FUN_00112a68();
  lVar1 = param_1 + 0x128;
  if ((uVar7 & 0x80000) != 0) {
    *(undefined1 **)(param_1 + 0x120) = &LAB_001196f0;
    FUN_0011a4e0(lVar12);
    return;
  }
  *(code **)(param_1 + 0x120) = FUN_001198dc;
  *(undefined8 *)(param_1 + 0x128) = 0;
  iVar11 = 3;
  uVar7 = (*(ulong *)(param_1 + 0x110) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)(param_1 + 0x110) & 0xff00ff00ff00ff) << 8;
  uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
  *(ulong *)(param_1 + 0x168) = uVar7 >> 0x20 | uVar7 << 0x20;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  uVar7 = (*(ulong *)(param_1 + 0x118) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)(param_1 + 0x118) & 0xff00ff00ff00ff) << 8;
  uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
  *(ulong *)(param_1 + 0x1e8) = uVar7 >> 0x20 | uVar7 << 0x20;
  iVar6 = 4;
  do {
    lVar9 = (long)iVar6;
    uVar4 = iVar6 << 1;
    lVar12 = (long)iVar6 * 8 + 0x80;
    iVar6 = iVar6 >> 1;
    lVar5 = (ulong)uVar4 * 8;
    lVar9 = lVar9 * -8;
    lVar3 = lVar1 + lVar5;
    *(undefined8 *)(lVar3 + lVar9) = *(undefined8 *)(lVar1 + lVar5);
    uVar7 = *(ulong *)(lVar3 + 0x80);
    *(ulong *)(lVar1 + lVar12) = uVar7;
    uVar10 = *(ulong *)(lVar3 + lVar9);
    lVar5 = 0;
    if ((uVar7 & 1) != 0) {
      lVar5 = 0xe1;
    }
    iVar11 = iVar11 + -1;
    *(ulong *)(lVar1 + lVar12) = uVar7 >> 1 | uVar10 << 0x3f;
    *(ulong *)(lVar3 + lVar9) = uVar10 >> 1 ^ lVar5 << 0x38;
  } while (iVar11 != 0);
  iVar11 = 3;
  iVar6 = 2;
  do {
    lVar12 = (long)iVar6;
    puVar8 = (ulong *)(param_1 + 0x130);
    do {
      puVar8[lVar12] = *(ulong *)(lVar1 + lVar12 * 8) ^ *puVar8;
      puVar2 = puVar8 + 1;
      puVar8[lVar12 + 0x10] = *(ulong *)(lVar1 + lVar12 * 8 + 0x80) ^ puVar8[0x10];
      puVar8 = puVar2;
    } while ((ulong *)(param_1 + 0x138 + (ulong)(iVar6 - 2) * 8) != puVar2);
    iVar6 = iVar6 << 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  return;
}

