// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x46 处的操作。
// rea decompile_all
// name: FUN_002015a8
// address: 0x2015a8
// body: available
// range: 0x2015a8-0x2016cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002015a8(undefined4 *param_1)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    *param_1 = 1;
    param_1[0x45] = 0;
    *(undefined2 *)(param_1 + 0x46) = 0;
    *(undefined2 *)((long)param_1 + 0x11a) = 0;
    *(undefined8 *)(param_1 + 1) = 0;
    *(undefined8 *)(param_1 + 3) = 0;
    FUN_001fb8b4(param_1 + 5);
    for (iVar2 = 0; iVar2 < 0xc; iVar2 = iVar2 + 1) {
      lVar3 = (long)iVar2;
      *(undefined2 *)((long)param_1 + lVar3 * 2 + 0xb4) = (&DAT_002271a0)[iVar2];
      *(undefined2 *)((long)param_1 + lVar3 * 2 + 0xcc) = (&DAT_002271b8)[iVar2];
      *(undefined2 *)((long)param_1 + lVar3 * 2 + 0xe4) = (&DAT_002271d0)[iVar2];
      *(undefined2 *)((long)param_1 + lVar3 * 2 + 0xfc) = (&DAT_002271e8)[iVar2];
    }
    for (iVar2 = 0; iVar2 < 0x60; iVar2 = iVar2 + 1) {
      *(undefined2 *)((long)param_1 + (long)iVar2 * 2 + 0x1dc) = 10000;
      *(undefined2 *)((long)param_1 + (long)iVar2 * 2 + 0x11c) = 0;
    }
    *(undefined8 *)(param_1 + 0xaa) = 0;
    *(undefined2 *)(param_1 + 0xac) = 0;
    *(undefined8 *)((long)param_1 + 0x2b2) = 0;
    *(undefined2 *)((long)param_1 + 0x2ba) = 0;
    *(undefined8 *)(param_1 + 0xaf) = 0;
    for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
      *(undefined2 *)((long)param_1 + (long)iVar2 * 2 + 0x29c) = 0x640;
    }
    uVar1 = FUN_00201400(param_1,0);
    if ((int)uVar1 == 0) {
      param_1[0xb7] = 0x2a;
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

