// 功能：功能未能确认；函数体调用了 FUN_00388bfc、FUN_00229cc4。
// rea decompile_all
// name: QQuickStochasticEngine::start
// address: 0x386800
// body: available
// range: 0x386800-0x386907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStochasticEngine::start(int, int) */

void __thiscall QQuickStochasticEngine::start(QQuickStochasticEngine *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  long *plVar5;
  code *pcVar6;
  
  if (param_1 < *(int *)(*(long *)(this + 0x18) + 4)) {
    piVar2 = (int *)FUN_00388bfc(this + 0x18);
    *piVar2 = param_2;
    puVar3 = (undefined8 *)FUN_00229cc4(this + 0x10,param_2);
    plVar5 = (long *)*puVar3;
    pcVar6 = *(code **)(*plVar5 + 0x60);
    puVar4 = (undefined4 *)FUN_00388bfc(this + 0x28,param_1);
    uVar1 = (*pcVar6)(plVar5);
    *puVar4 = uVar1;
    plVar5 = (long *)FUN_00229cc4(this + 0x10,param_2);
    if (*(char *)(*plVar5 + 0x28) == '\0') {
      puVar4 = (undefined4 *)FUN_00388bfc(this + 0x30,param_1);
      *puVar4 = 0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00388bfc(this + 0x30,param_1);
      *puVar4 = 0xfff0bdc0;
    }
    puVar4 = (undefined4 *)FUN_00388bfc(this + 0x20,param_1);
    *puVar4 = 0xffffffff;
    this[0x58] = (QQuickStochasticEngine)0x0;
    (**(code **)(*(long *)this + 0x60))(this,param_1);
    this[0x58] = (QQuickStochasticEngine)0x1;
  }
  return;
}

