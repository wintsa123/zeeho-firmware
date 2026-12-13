// 功能：功能未能确认；可见调用方 QQmlContextData::propertyNames。
// rea decompile_all
// name: FUN_002d4aac
// address: 0x2d4aac
// body: available
// range: 0x2d4aac-0x2d4b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002d4aac(long *param_1,long param_2,uint param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  
  plVar1 = (long *)(param_2 + 0xb0);
  FUN_002d4a2c(plVar1);
  lVar7 = *(long *)(param_2 + 0xb0);
  uVar3 = *(uint *)(lVar7 + 0x20);
  if (uVar3 == 0) {
    plVar5 = plVar1;
  }
  else {
    uVar2 = param_3 ^ *(uint *)(lVar7 + 0x24);
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = uVar2 / uVar3;
    }
    plVar5 = (long *)(*(long *)(lVar7 + 8) + (ulong)(uVar2 - uVar4 * uVar3) * 8);
    while ((plVar6 = (long *)*plVar5, (long *)lVar7 != plVar6 &&
           ((uVar2 != *(uint *)(plVar6 + 1) || (*(uint *)((long)plVar6 + 0xc) != param_3))))) {
      plVar5 = plVar6;
    }
  }
  lVar7 = *plVar5;
  FUN_002d4a2c(plVar1);
  if (*(long *)(param_2 + 0xb0) == lVar7) {
    QV4::CompiledData::CompilationUnit::createNamedObjectsPerComponent((int)param_2);
  }
  else {
    *param_1 = 0;
    lVar7 = *(long *)(lVar7 + 0x10);
    *param_1 = lVar7;
    if (lVar7 != 0) {
      FUN_001c0a20();
    }
  }
  return param_1;
}

