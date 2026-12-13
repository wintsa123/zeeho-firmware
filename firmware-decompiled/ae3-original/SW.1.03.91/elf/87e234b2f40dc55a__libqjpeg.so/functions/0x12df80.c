// 功能：功能未能确认；函数体调用了 FUN_0012dccc、FUN_0011df60。
// rea decompile_all
// name: FUN_0012df80
// address: 0x12df80
// body: available
// range: 0x12df80-0x12e083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012df80(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ushort *puVar9;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  int local_10;
  long local_8;
  
  uVar1 = *(uint *)(param_1 + 0x220);
  lVar7 = *(long *)(param_1 + 0x268);
  if (((*(int *)(param_1 + 0x174) == 0) || (*(int *)(lVar7 + 0x3c) != 0)) ||
     (iVar2 = FUN_0012dccc(), iVar2 != 0)) {
    uVar6 = (ulong)*(uint *)(lVar7 + 0x20);
    local_28 = **(undefined8 **)(param_1 + 0x28);
    local_20 = (*(undefined8 **)(param_1 + 0x28))[1];
    uVar5 = *(ulong *)(lVar7 + 0x18);
    local_8 = param_1;
    for (lVar8 = 0; iVar2 = (int)uVar6, (int)lVar8 < *(int *)(param_1 + 0x1e8); lVar8 = lVar8 + 1) {
      puVar9 = *(ushort **)(param_2 + lVar8 * 8);
      if (iVar2 < 1) {
        iVar2 = FUN_0011df60(&local_28,uVar5,uVar6,1);
        if (iVar2 == 0) goto LAB_0012e024;
        uVar5 = local_18;
        iVar2 = local_10;
      }
      uVar6 = (ulong)(iVar2 - 1);
      if ((uVar5 >> (uVar6 & 0x3f) & 1) != 0) {
        *puVar9 = (ushort)(1 << (ulong)(uVar1 & 0x1f)) | *puVar9;
      }
    }
    puVar3 = *(undefined8 **)(param_1 + 0x28);
    *puVar3 = local_28;
    puVar3[1] = local_20;
    *(ulong *)(lVar7 + 0x18) = uVar5;
    *(int *)(lVar7 + 0x20) = iVar2;
    *(int *)(lVar7 + 0x3c) = *(int *)(lVar7 + 0x3c) + -1;
    uVar4 = 1;
  }
  else {
LAB_0012e024:
    uVar4 = 0;
  }
  return uVar4;
}

