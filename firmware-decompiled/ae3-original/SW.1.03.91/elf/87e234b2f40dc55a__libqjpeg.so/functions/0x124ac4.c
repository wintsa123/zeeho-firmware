// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00124ac4
// address: 0x124ac4
// body: available
// range: 0x124ac4-0x124b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124ac4(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  long in_x4;
  uint *in_x5;
  int in_w6;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x250);
  if (*(int *)(lVar5 + 0x28) == 0) {
    uVar4 = (**(code **)(*(long *)(param_1 + 8) + 0x38))
                      (param_1,*(undefined8 *)(lVar5 + 0x10),*(undefined4 *)(lVar5 + 0x24),
                       *(undefined4 *)(lVar5 + 0x20),0);
    *(undefined8 *)(lVar5 + 0x18) = uVar4;
  }
  uVar1 = *(int *)(param_1 + 0x8c) - *(int *)(lVar5 + 0x24);
  uVar2 = *(int *)(lVar5 + 0x20) - *(uint *)(lVar5 + 0x28);
  uVar3 = in_w6 - *in_x5;
  if (uVar2 < uVar1) {
    uVar1 = uVar2;
  }
  if (uVar1 < uVar3) {
    uVar3 = uVar1;
  }
  (**(code **)(*(long *)(param_1 + 0x288) + 8))
            (param_1,*(long *)(lVar5 + 0x18) + (ulong)*(uint *)(lVar5 + 0x28) * 8,
             in_x4 + (ulong)*in_x5 * 8,uVar3);
  *in_x5 = *in_x5 + uVar3;
  uVar3 = uVar3 + *(int *)(lVar5 + 0x28);
  *(uint *)(lVar5 + 0x28) = uVar3;
  if (*(uint *)(lVar5 + 0x20) <= uVar3) {
    *(uint *)(lVar5 + 0x24) = *(int *)(lVar5 + 0x24) + *(uint *)(lVar5 + 0x20);
    *(undefined4 *)(lVar5 + 0x28) = 0;
  }
  return;
}

