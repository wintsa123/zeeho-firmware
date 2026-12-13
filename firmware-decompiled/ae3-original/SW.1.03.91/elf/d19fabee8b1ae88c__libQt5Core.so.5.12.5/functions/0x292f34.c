// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00292f34
// address: 0x292f34
// body: available
// range: 0x292f34-0x29307b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00292f34(long param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  
  uVar2 = *(uint *)(param_2 + 0x10);
  if ((uVar2 >> 8 & 1) != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x4000;
  }
  if ((uVar2 >> 7 & 1) != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x2000;
  }
  if ((uVar2 >> 6 & 1) != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x1000;
  }
  if ((uVar2 >> 5 & 1) != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x40;
  }
  if ((uVar2 >> 4 & 1) != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x20;
  }
  if ((uVar2 >> 3 & 1) != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x10;
  }
  if ((uVar2 >> 2 & 1) != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 4;
  }
  if ((uVar2 >> 1 & 1) != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 2;
  }
  if ((uVar2 & 1) != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
  }
  uVar2 = uVar2 & 0xf000;
  uVar3 = *(uint *)(param_1 + 4);
  if (uVar2 == 0x8000) {
    uVar3 = uVar3 | 0x20000;
  }
  else if (uVar2 == 0x4000) {
    uVar3 = uVar3 | 0x40000;
  }
  else {
    if (uVar2 == 0x6000) goto LAB_00292fe0;
    uVar3 = uVar3 | 0x800000;
  }
  *(uint *)(param_1 + 4) = uVar3;
LAB_00292fe0:
  uVar2 = *(uint *)(param_1 + 4);
  *(uint *)(param_1 + 4) = uVar2 | 0x400000;
  if (*(int *)(param_2 + 0x14) == 0) {
    *(uint *)(param_1 + 4) = uVar2 | 0x40400000;
  }
  lVar4 = *(long *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 0x30);
  lVar5 = *(long *)(param_2 + 0x70);
  *(long *)(param_1 + 0x10) = lVar4 / 1000000 + *(long *)(param_2 + 0x48) * 1000;
  *(undefined8 *)(param_1 + 0x18) = 0;
  lVar4 = *(long *)(param_2 + 0x60);
  *(long *)(param_1 + 0x20) = lVar5 / 1000000 + *(long *)(param_2 + 0x68) * 1000;
  *(long *)(param_1 + 0x28) = lVar4 / 1000000 + *(long *)(param_2 + 0x58) * 1000;
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  return;
}

