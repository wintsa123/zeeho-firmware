// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 param_1 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_00430e18
// address: 0x430e18
// body: available
// range: 0x430e18-0x430e83 inclusive
// range: 0x430e88-0x430ee7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00430e18(long param_1)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  uVar1 = *(ulong *)(param_1 + 0x20);
  if (uVar1 < *(ulong *)(param_1 + 0x28)) {
    if (*(int *)(param_1 + 0xc0) < 1) {
      iVar2 = FUN_004305c0(param_1,uVar1,*(ulong *)(param_1 + 0x28) - uVar1);
    }
    else {
      lVar4 = *(long *)(*(long *)(param_1 + 0xa0) + 0x18);
      iVar2 = FUN_0042d998(param_1,lVar4,*(long *)(*(long *)(param_1 + 0xa0) + 0x20) - lVar4 >> 2);
    }
    if (iVar2 == 0) goto LAB_00430e60;
LAB_00430ee0:
    uVar3 = 0xffffffff;
  }
  else {
LAB_00430e60:
    lVar4 = *(long *)(param_1 + 8) - *(long *)(param_1 + 0x10);
    if (lVar4 != 0) {
      lVar4 = (**(code **)(*(long *)(param_1 + 0xd8) + 0x80))(param_1,lVar4,1);
      if (lVar4 == -1) {
        lVar4 = tpidr_el0;
        if (*(int *)((undefined *)0x80 + lVar4) != 0x1d) goto LAB_00430ee0;
      }
      else {
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 8);
      }
    }
    uVar3 = 0;
    *(undefined8 *)(param_1 + 0x90) = 0xffffffffffffffff;
  }
  return uVar3;
}

