// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c0 处的操作。
// rea decompile_all
// name: XML_ParserReset
// address: 0x10a528
// body: available
// range: 0x10a528-0x10a6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 XML_ParserReset(long param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long local_10;
  long lStack_8;
  
  if ((param_1 == 0) || (*(long *)(param_1 + 0x380) != 0)) {
    return 0;
  }
  plVar2 = (long *)*(long *)(param_1 + 0x2b0);
  while (plVar2 != (long *)0x0) {
    lVar1 = *plVar2;
    *plVar2 = *(undefined8 *)(param_1 + 0x2b8);
    lVar4 = plVar2[10];
    while (lVar4 != 0) {
      lVar3 = *(long *)(lVar4 + 8);
      *(undefined8 *)(lVar4 + 8) = *(undefined8 *)(param_1 + 0x2c8);
      *(long *)(param_1 + 0x2c8) = lVar4;
      lVar4 = lVar3;
    }
    plVar2[10] = 0;
    *(long **)(param_1 + 0x2b8) = plVar2;
    plVar2 = (long *)lVar1;
  }
  lVar4 = *(long *)(param_1 + 0x238);
  while (lVar4 != 0) {
    lVar1 = *(long *)(lVar4 + 0x10);
    *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(param_1 + 0x240);
    *(long *)(param_1 + 0x240) = lVar4;
    lVar4 = lVar1;
  }
  lVar4 = *(long *)(param_1 + 0x2c0);
  while (lVar4 != 0) {
    lVar1 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = *(undefined8 *)(param_1 + 0x2c8);
    *(long *)(param_1 + 0x2c8) = lVar4;
    lVar4 = lVar1;
  }
  (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x1d0));
  if (*(code **)(param_1 + 0x1e8) != (code *)0x0) {
    (**(code **)(param_1 + 0x1e8))(*(undefined8 *)(param_1 + 0x1d8));
  }
  FUN_0010470c(param_1 + 0x310);
  FUN_0010470c(param_1 + 0x340);
  (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x1c0));
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  FUN_00104f48(param_1,param_2);
  lVar4 = *(long *)(param_1 + 0x2a0);
  local_10 = *(long *)(lVar4 + 0x28);
  lStack_8 = local_10 + *(long *)(lVar4 + 0x38) * 8;
  while (lVar1 = FUN_001046dc(&local_10), lVar1 != 0) {
    if (*(int *)(lVar1 + 0x1c) != 0) {
      (**(code **)(param_1 + 0x28))(*(undefined8 *)(lVar1 + 0x20));
    }
  }
  FUN_00104634(lVar4);
  *(undefined1 *)(lVar4 + 0x103) = 0;
  FUN_00104634(lVar4 + 0x108);
  FUN_00104634(lVar4 + 0x28);
  FUN_00104634(lVar4 + 0x50);
  FUN_00104634(lVar4 + 0x78);
  FUN_0010470c(lVar4 + 0xa0);
  FUN_0010470c(lVar4 + 0xd0);
  *(undefined8 *)(lVar4 + 0x130) = 0;
  *(undefined8 *)(lVar4 + 0x138) = 0;
  *(undefined1 *)(lVar4 + 0x140) = 0;
  (**(code **)(param_1 + 0x28))(*(undefined8 *)(lVar4 + 0x160));
  *(undefined8 *)(lVar4 + 0x160) = 0;
  (**(code **)(param_1 + 0x28))(*(undefined8 *)(lVar4 + 0x148));
  *(undefined1 *)(lVar4 + 0x102) = 0;
  *(undefined8 *)(lVar4 + 0x148) = 0;
  *(undefined8 *)(lVar4 + 0x150) = 0;
  *(undefined2 *)(lVar4 + 0x100) = 1;
  *(undefined8 *)(lVar4 + 0x158) = 0;
  return 1;
}

