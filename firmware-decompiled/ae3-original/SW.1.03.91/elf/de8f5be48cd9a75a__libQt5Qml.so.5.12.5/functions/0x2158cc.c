// 功能：功能未能确认；可见对 QV4::Value::toBooleanImpl 的调用。
// rea decompile_all
// name: FUN_002158cc
// address: 0x2158cc
// body: available
// range: 0x2158cc-0x2159df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002158cc(long param_1,long param_2,undefined8 param_3)

{
  undefined1 uVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong *puVar7;
  ulong *local_10;
  long *local_8;
  
  if (param_2 == 0) {
    return 0;
  }
  plVar6 = *(long **)(param_1 + 8);
  *(long **)(param_1 + 8) = plVar6 + 1;
  *plVar6 = param_2;
  plVar3 = (long *)FUN_0021655c(plVar6,*(long *)(param_1 + 0x428) + 0x50,0,0);
  puVar7 = *(ulong **)(param_1 + 8);
  *(ulong **)(param_1 + 8) = puVar7 + 1;
  local_10 = puVar7;
  local_8 = plVar3;
  cVar2 = FUN_001c05cc();
  if (((cVar2 == '\0') || ((ulong)plVar3 >> 0x31 != 0)) || (plVar3 == (long *)0x0)) {
    plVar3 = (long *)0x0;
  }
  else if (*(char *)(*(long *)(*plVar3 + 0x10) + 0xe) == '\0') {
    plVar3 = (long *)0x0;
  }
  *puVar7 = (ulong)plVar3;
  lVar4 = FUN_002127a0(&local_10);
  if (lVar4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar5 = FUN_002165b8(puVar7,param_3,0,0);
    puVar7 = *(ulong **)(param_1 + 8);
    *(ulong **)(param_1 + 8) = puVar7 + 1;
    *puVar7 = uVar5;
    if (uVar5 >> 0x31 == 1) {
      uVar1 = (int)uVar5 != 0;
    }
    else {
      uVar1 = QV4::Value::toBooleanImpl();
    }
  }
  *(long **)(param_1 + 8) = plVar6;
  return uVar1;
}

