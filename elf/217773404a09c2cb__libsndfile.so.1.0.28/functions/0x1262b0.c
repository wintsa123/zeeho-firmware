// 功能：功能未能确认；通过 param_1 + 0x40 处的函数指针间接调用。
// rea decompile_all
// name: FUN_001262b0
// address: 0x1262b0
// body: available
// range: 0x1262b0-0x12636b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001262b0(long param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  
  iVar8 = 0;
  uVar5 = 0;
  uVar1 = *(uint *)(param_1 + 0x48);
  iVar2 = *(int *)(param_1 + 0x4c);
  uVar7 = 0;
  for (lVar6 = 0; (int)lVar6 < 0x78 && iVar8 <= iVar2; lVar6 = lVar6 + 1) {
    if ((int)uVar5 < (int)uVar1) {
      lVar9 = (long)iVar8;
      iVar8 = iVar8 + 1;
      uVar3 = uVar5 & 0x1f;
      uVar5 = uVar5 + 8;
      uVar7 = uVar7 | (uint)*(byte *)(param_2 + lVar9) << (ulong)uVar3;
    }
    uVar5 = uVar5 - uVar1;
    *(ushort *)(param_3 + lVar6 * 2) = (short)(1 << (ulong)(uVar1 & 0x1f)) - 1U & (ushort)uVar7;
    uVar7 = uVar7 >> (ulong)(uVar1 & 0x1f);
  }
  for (lVar9 = 0; (int)lVar9 < (int)lVar6; lVar9 = lVar9 + 1) {
    uVar4 = (**(code **)(param_1 + 0x40))((long)*(short *)(param_3 + lVar9 * 2),param_1);
    *(undefined2 *)(param_3 + lVar9 * 2) = uVar4;
  }
  return 0;
}

