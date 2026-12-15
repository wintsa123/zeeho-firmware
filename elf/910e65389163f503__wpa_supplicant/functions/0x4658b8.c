// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1f0 处的操作。
// rea decompile_all
// name: FUN_004658b8
// address: 0x4658b8
// body: available
// range: 0x4658b8-0x465a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004658b8(long param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  
  if (*(int *)(param_1 + 0x1e8) == 0) {
    *(undefined4 *)(param_1 + 0x1f0) = 0;
  }
  if (((*(uint *)(param_1 + 0x254) >> 1 & 1) != 0) && (*(int *)(param_1 + 0x28c) == 0)) {
    *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(param_1 + 0x260);
  }
  if (*(int *)(param_1 + 0x264) == 0) {
    uVar1 = FUN_00427a4c(*(uint *)(param_1 + 0x254),*(undefined4 *)(param_1 + 0x260),
                         *(undefined4 *)(param_1 + 0x28c));
    *(undefined4 *)(param_1 + 0x268) = uVar1;
  }
  else {
    *(int *)(param_1 + 0x268) = *(int *)(param_1 + 0x264);
  }
  if (*(int *)(param_1 + 0x270) == 0) {
    uVar1 = 0x15180;
    if (*(int *)(param_1 + 0x268) == 8) {
      uVar1 = 600;
    }
    *(undefined4 *)(param_1 + 0x26c) = uVar1;
  }
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0xb0);
    puVar2[2] = *puVar2;
    puVar2[5] = puVar2[3];
  }
  if (*(int *)(param_1 + 0x254) != 0) {
    uVar1 = 4;
    if (*(int *)(param_1 + 100) == 0) {
      uVar1 = 3;
    }
    *(undefined4 *)(param_1 + 0x144) = uVar1;
    return;
  }
  if (*(int *)(param_1 + 100) == 0) {
    if (*(int *)(param_1 + 0x1a8) != 0) {
      *(undefined4 *)(param_1 + 0x144) = 1;
      uVar1 = 4;
      if (*(ulong *)(param_1 + 0x188) < 0xd) {
        uVar1 = 2;
      }
      *(undefined4 *)(param_1 + 0x260) = uVar1;
      *(undefined4 *)(param_1 + 0x268) = uVar1;
      *(undefined4 *)(param_1 + 0x28c) = uVar1;
      if (param_2 == 0) {
        return;
      }
      *(undefined4 *)(param_1 + 600) = 4;
      return;
    }
    if (*(int *)(param_1 + 0x61c) != 0) {
      *(undefined4 *)(param_1 + 0x144) = 5;
      *(undefined4 *)(param_1 + 0x260) = 0;
      *(undefined4 *)(param_1 + 0x268) = 0x10;
      *(undefined4 *)(param_1 + 0x28c) = 0x10;
      return;
    }
    *(undefined4 *)(param_1 + 0x144) = 0;
    if (param_2 == 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x260) = 1;
    *(undefined4 *)(param_1 + 0x268) = 1;
    *(undefined4 *)(param_1 + 0x28c) = 1;
    uVar1 = 4;
    goto LAB_004659b4;
  }
  uVar3 = *(ulong *)(param_1 + 0x1e0);
  *(undefined4 *)(param_1 + 0x144) = 2;
  *(ulong *)(param_1 + 0x1b0) = uVar3;
  if (param_2 == 0) {
LAB_004659cc:
    uVar1 = 1;
  }
  else {
    if (uVar3 == 0) {
      if (*(int *)(param_1 + 0x1a8) == 0) goto LAB_004659cc;
      uVar3 = *(ulong *)(param_1 + 0x188);
    }
    uVar1 = 2;
    if (0xc < uVar3) {
      uVar1 = 4;
    }
  }
  *(undefined4 *)(param_1 + 0x260) = uVar1;
  *(undefined4 *)(param_1 + 0x268) = uVar1;
  *(undefined4 *)(param_1 + 0x28c) = uVar1;
  if (param_2 == 0) {
    return;
  }
  uVar1 = 8;
LAB_004659b4:
  *(undefined4 *)(param_1 + 600) = uVar1;
  return;
}

