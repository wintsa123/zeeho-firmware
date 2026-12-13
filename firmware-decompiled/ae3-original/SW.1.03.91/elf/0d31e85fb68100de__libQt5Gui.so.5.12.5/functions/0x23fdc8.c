// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0023fdc8
// address: 0x23fdc8
// body: available
// range: 0x23fdc8-0x23fea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023fdc8(long param_1,long param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  
  puVar8 = *(uint **)(param_1 + 0x28);
  uVar3 = (int)(*(long *)(param_2 + 0x38) >> 2) - *(int *)(param_2 + 4);
  uVar4 = (int)(*(long *)(param_1 + 0x38) >> 2) - *(int *)(param_1 + 4);
  puVar7 = *(uint **)(param_2 + 0x28);
  for (iVar9 = 0; iVar9 < *(int *)(param_2 + 8); iVar9 = iVar9 + 1) {
    puVar1 = puVar7 + *(int *)(param_2 + 4);
    for (; puVar7 < puVar1; puVar7 = puVar7 + 1) {
      uVar6 = *puVar7;
      uVar5 = uVar6 >> 0x18;
      if (uVar5 != 0xff) {
        if (uVar5 == 0) {
          uVar6 = 0;
        }
        else {
          iVar2 = *(int *)(qt_inv_premul_factor + (ulong)uVar5 * 4);
          uVar6 = (uVar6 >> 0x10 & 0xff) * iVar2 + 0x8000 & 0xff0000 |
                  (uVar6 & 0xff) * iVar2 + 0x8000 >> 0x10 & 0xff |
                  ((uVar6 >> 8 & 0xff) * iVar2 + 0x8000 >> 0x10 & 0xff) << 8 | uVar6 & 0xff000000;
        }
      }
      *puVar8 = uVar6;
      puVar8 = puVar8 + 1;
    }
    puVar7 = (uint *)((long)puVar7 +
                     (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2));
    puVar8 = (uint *)((long)puVar8 +
                     (-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2));
  }
  return;
}

