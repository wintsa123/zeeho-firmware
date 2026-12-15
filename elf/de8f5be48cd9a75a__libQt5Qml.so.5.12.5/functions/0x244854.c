// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_00244854
// address: 0x244854
// body: available
// range: 0x244854-0x244a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00244854(undefined8 param_1,long param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  puVar5 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar5 + 1;
  local_28 = puVar5;
  if ((param_2 == 0) || (puVar2 = (undefined8 *)FUN_00214b08(param_2), puVar2 == (undefined8 *)0x0))
  {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar2;
  }
  *puVar5 = uVar3;
  lVar4 = FUN_002127a0(&local_28);
  if (lVar4 == 0) {
    uVar3 = QV4::ExecutionEngine::throwTypeError(local_10);
    goto LAB_002448bc;
  }
  local_20 = &QArrayData::shared_null;
  FUN_00223574(&local_18,&local_10);
  uVar3 = FUN_0021655c(puVar5,*(long *)(local_10 + 0x420) + 0x158,0,0);
  *local_18 = uVar3;
  if (local_10[0x10] == (ExecutionEngine)0x0) {
    cVar1 = FUN_0022350c(local_18);
    if (cVar1 != '\0') {
      FUN_001d14ec((QString *)&local_20,0x67);
    }
    uVar3 = FUN_0021655c(puVar5,*(long *)(local_10 + 0x420) + 0x160,0,0);
    *local_18 = uVar3;
    if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_0024492c;
    cVar1 = FUN_0022350c(local_18);
    if (cVar1 != '\0') {
      FUN_001d14ec((QString *)&local_20,0x69);
    }
    uVar3 = FUN_0021655c(puVar5,*(long *)(local_10 + 0x420) + 0x168,0,0);
    *local_18 = uVar3;
    if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_0024492c;
    cVar1 = FUN_0022350c(local_18);
    if (cVar1 != '\0') {
      FUN_001d14ec((QString *)&local_20,0x6d);
    }
    uVar3 = FUN_0021655c(puVar5,*(long *)(local_10 + 0x420) + 0x170,0,0);
    *local_18 = uVar3;
    if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_0024492c;
    cVar1 = FUN_0022350c(local_18);
    if (cVar1 != '\0') {
      FUN_001d14ec((QString *)&local_20,0x75);
    }
    uVar3 = FUN_0021655c(puVar5,*(long *)(local_10 + 0x420) + 0x178,0,0);
    *local_18 = uVar3;
    if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_0024492c;
    cVar1 = FUN_0022350c(local_18);
    if (cVar1 != '\0') {
      FUN_001d14ec((QString *)&local_20,0x79);
    }
    uVar3 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_20);
  }
  else {
LAB_0024492c:
    uVar3 = 0;
  }
  FUN_001be5ec((QString *)&local_20);
LAB_002448bc:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar3;
}

