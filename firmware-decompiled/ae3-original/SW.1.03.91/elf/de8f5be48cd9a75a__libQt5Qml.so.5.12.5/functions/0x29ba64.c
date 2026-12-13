// 功能：功能未能确认；可见对 IdentifierTable::markObjects、CompiledData::CompilationUnit::markObjects 的调用。
// rea decompile_all
// name: QV4::ExecutionEngine::markObjects
// address: 0x29ba64
// body: available
// range: 0x29ba64-0x29bb23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionEngine::markObjects(QV4::MarkStack*) */

void __thiscall QV4::ExecutionEngine::markObjects(ExecutionEngine *this,MarkStack *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  
  lVar4 = 0;
  do {
    uVar5 = *(ulong *)(this + lVar4 + 700);
    if (uVar5 != 0) {
      uVar2 = uVar5 >> 5 & 0x7ff;
      lVar1 = (uVar5 & 0xffffffffffff0000) + 0x100;
      lVar6 = (uVar2 >> 6) * 8;
      uVar2 = 1L << ((uint)uVar2 & 0x3f);
      uVar7 = *(ulong *)(lVar1 + lVar6);
      if ((uVar2 & uVar7) == 0) {
        *(ulong *)(lVar1 + lVar6) = uVar2 | uVar7;
        puVar3 = *(ulong **)param_1;
        *puVar3 = uVar5;
        *(ulong **)param_1 = puVar3 + 1;
      }
    }
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0x108);
  FUN_001c4e38(param_1);
  IdentifierTable::markObjects(*(IdentifierTable **)(this + 0x2a4),param_1);
  for (plVar8 = *(long **)(this + 0x430);
      (plVar8 != (long *)0x0 && ((CompilationUnit *)(plVar8 + -7) != (CompilationUnit *)0x0));
      plVar8 = (long *)*plVar8) {
    CompiledData::CompilationUnit::markObjects((CompilationUnit *)(plVar8 + -7),param_1);
    FUN_001c4e38(param_1);
  }
  return;
}

