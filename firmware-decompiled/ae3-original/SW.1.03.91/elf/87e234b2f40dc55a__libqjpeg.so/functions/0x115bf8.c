// 功能：功能未能确认；可见将 0x1b 写入 puVar4 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00115bf8
// address: 0x115bf8
// body: available
// range: 0x115bf8-0x115cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115bf8(long *param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = param_1[0x23];
  if (lVar6 == 0) {
    iVar3 = *(int *)((long)param_1 + 0x5c);
    if (4 < iVar3) {
      puVar4 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar4 + 5) = 0x1b;
      *(int *)((long)puVar4 + 0x2c) = iVar3;
      *(undefined4 *)(puVar4 + 6) = 4;
      (*(code *)*puVar4)();
    }
    iVar3 = *(int *)((long)param_1 + 0x5c);
    *(int *)(param_1 + 0x2e) = iVar3;
    for (lVar6 = 0; (int)lVar6 < iVar3; lVar6 = lVar6 + 1) {
      param_1[lVar6 + 0x2f] = param_1[0xd] + lVar6 * 0x60;
    }
    *(undefined8 *)((long)param_1 + 0x1cc) = 0x3f00000000;
    *(undefined8 *)((long)param_1 + 0x1d4) = 0;
  }
  else {
    lVar5 = (long)*(int *)(param_1[0x3e] + 0x2c) * 0x24;
    lVar1 = lVar6 + lVar5;
    iVar3 = *(int *)(lVar6 + lVar5);
    *(int *)(param_1 + 0x2e) = iVar3;
    for (lVar6 = 0; (int)lVar6 < iVar3; lVar6 = lVar6 + 1) {
      param_1[lVar6 + 0x2f] = param_1[0xd] + (long)*(int *)(lVar1 + lVar6 * 4 + 4) * 0x60;
    }
    *(undefined4 *)((long)param_1 + 0x1cc) = *(undefined4 *)(lVar1 + 0x14);
    *(undefined4 *)(param_1 + 0x3a) = *(undefined4 *)(lVar1 + 0x18);
    uVar2 = *(undefined4 *)(lVar1 + 0x20);
    *(undefined4 *)((long)param_1 + 0x1d4) = *(undefined4 *)(lVar1 + 0x1c);
    *(undefined4 *)(param_1 + 0x3b) = uVar2;
  }
  return;
}

