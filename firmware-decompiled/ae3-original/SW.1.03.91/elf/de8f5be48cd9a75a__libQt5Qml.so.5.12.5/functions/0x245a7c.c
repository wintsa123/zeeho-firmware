// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_00245a7c
// address: 0x245a7c
// body: available
// range: 0x245a7c-0x245b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00245a7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  code *pcVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  plVar2 = (long *)FUN_00247434(param_2);
  plVar5 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar5 + 1;
  if (plVar2 == (long *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *plVar2;
  }
  *plVar5 = lVar3;
  local_20 = plVar5;
  lVar3 = FUN_0024748c(&local_20);
  if (lVar3 == 0) {
    uVar4 = QV4::ExecutionEngine::throwTypeError(local_10);
  }
  else {
    local_18 = FUN_0022dec8(*(long *)(local_10 + 0x408) + 400,param_3,param_4,0);
    plVar6 = *(long **)(local_10 + 8);
    *(long **)(local_10 + 8) = plVar6 + 1;
    plVar2 = (long *)FUN_00247f54(&local_18);
    if (plVar2 == (long *)0x0) {
      *plVar6 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x245b68);
      (*pcVar1)();
    }
    lVar3 = *plVar2;
    *plVar6 = lVar3;
    *(undefined8 *)(*plVar5 + 0x18) = *(undefined8 *)(lVar3 + 0x18);
    uVar4 = 0;
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}

