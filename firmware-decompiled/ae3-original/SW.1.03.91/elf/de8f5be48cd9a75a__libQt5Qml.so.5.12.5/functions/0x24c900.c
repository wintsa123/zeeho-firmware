// 功能：功能未能确认；可见对 QVariant::toString、QVariant::canConvert 的调用。
// rea decompile_all
// name: FUN_0024c900
// address: 0x24c900
// body: available
// range: 0x24c900-0x24ca17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024c900(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  size_t sVar4;
  undefined8 uVar5;
  ExecutionEngine *this;
  undefined1 local_58 [8];
  long local_50;
  long lStack_48;
  undefined4 local_40 [2];
  char *local_38;
  undefined4 local_30 [2];
  char *local_28;
  undefined4 *puStack_20;
  undefined4 *local_18;
  undefined4 **local_10;
  undefined1 *local_8;
  
  plVar3 = (long *)FUN_0024cac8(param_2);
  if (plVar3 == (long *)0x0) {
    uVar5 = 0;
  }
  else {
    this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
    QVariant::toString();
    if ((*(int *)(local_50 + 4) == 0) &&
       (cVar2 = QVariant::canConvert((int)*(undefined8 *)(*plVar3 + 0x20)), cVar2 == '\0')) {
      local_40[0] = 9;
      local_38 = "QVariant(";
      local_28 = (char *)QVariant::typeName();
      local_30[0] = 0;
      if (local_28 != (char *)0x0) {
        sVar4 = strlen(local_28);
        local_30[0] = (undefined4)sVar4;
      }
      puStack_20 = local_40;
      local_18 = local_30;
      local_58[0] = 0x29;
      local_10 = &puStack_20;
      local_8 = local_58;
      FUN_0024cb20(&lStack_48,&local_10);
      lVar1 = local_50;
      local_50 = lStack_48;
      lStack_48 = lVar1;
      FUN_001be5ec(&lStack_48);
    }
    uVar5 = QV4::ExecutionEngine::newString(this,(QString *)&local_50);
    FUN_001be5ec((QString *)&local_50);
  }
  return uVar5;
}

