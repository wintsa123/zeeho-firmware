// 功能：功能未能确认；可见对 QString::arg、QQmlType::typeName 的调用。
// rea decompile_all
// name: FUN_00317b34
// address: 0x317b34
// body: available
// range: 0x317b34-0x317c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00317b34(ExecutionEngine *param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  QString aQStack_28 [8];
  undefined *local_20;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  long local_8;
  
  local_20 = &DAT_0039a3a0;
  FUN_001d6254(auStack_18,*param_2);
  QString::arg(auStack_10,&local_20,auStack_18,0,0x20);
  QQmlType::typeName();
  lVar1 = local_8 + *(long *)(local_8 + 0x10);
  if (lVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar2 = 0;
    do {
      uVar4 = uVar2 & 0xffffffff;
      if (*(uint *)(local_8 + 4) <= (uint)uVar2) break;
      uVar2 = uVar2 + 1;
    } while (*(char *)(lVar1 + uVar2 + -1) != '\0');
  }
  QString::arg(aQStack_28,auStack_10,uVar4,lVar1,0,0x20);
  FUN_001b9960(&local_8);
  FUN_001be5ec(auStack_10);
  FUN_001be5ec(auStack_18);
  FUN_001be5ec(&local_20);
  uVar3 = QV4::ExecutionEngine::throwTypeError(param_1,aQStack_28);
  FUN_001be5ec(aQStack_28);
  return uVar3;
}

