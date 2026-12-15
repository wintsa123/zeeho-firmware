// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、NAN 的调用。
// rea decompile_all
// name: FUN_00251b5c
// address: 0x251b5c
// body: available
// range: 0x251b5c-0x251c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00251b5c(undefined8 param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  double dVar7;
  long *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  plVar6 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar6 + 1;
  local_18 = plVar6;
  if ((param_2 == 0) || (plVar2 = (long *)FUN_00252050(param_2), plVar2 == (long *)0x0)) {
    lVar5 = 0;
  }
  else {
    lVar5 = *plVar2;
  }
  *plVar6 = lVar5;
  lVar3 = FUN_00251f58(&local_18);
  if ((lVar3 == 0) || (*(char *)(lVar5 + 0x28) != '\0')) {
    uVar4 = QV4::ExecutionEngine::throwTypeError(local_10);
  }
  else {
    uVar1 = FUN_00269b1c(*(undefined8 *)(lVar5 + 0x18));
    if (uVar1 < 0x7fffffff) {
      uVar4 = (ulong)uVar1 | 0x3800000000000;
    }
    else {
      dVar7 = (double)uVar1;
      if (NAN(dVar7)) {
        dVar7 = NAN;
      }
      uVar4 = (ulong)dVar7 ^ 0xfffc000000000000;
    }
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}

