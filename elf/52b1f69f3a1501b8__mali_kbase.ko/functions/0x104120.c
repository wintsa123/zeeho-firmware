// 功能：功能未能确认；可见对 _mcount、queue_work_on 的调用。
// rea decompile_all
// name: kbase_jit_backing_lost
// address: 0x104120
// body: available
// range: 0x104120-0x1041ab inclusive
// range: 0x1041b0-0x1041b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kbase_jit_backing_lost(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  
  _mcount();
  lVar5 = FUN_00100f28(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x48));
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1041b4);
    (*pcVar4)();
  }
  lVar1 = param_1 + 0x68;
  if (lVar1 != *(long *)(param_1 + 0x68)) {
    lVar6 = *(long *)(param_1 + 0x68);
    plVar2 = *(long **)(param_1 + 0x70);
    *(long **)(lVar6 + 8) = plVar2;
    *plVar2 = lVar6;
    uVar3 = _system_wq;
    lVar6 = *(long *)(lVar5 + 0x20840);
    *(long *)(lVar6 + 8) = lVar1;
    *(long *)(param_1 + 0x68) = lVar6;
    *(long *)(param_1 + 0x70) = lVar5 + 0x20840;
    *(long *)(lVar5 + 0x20840) = lVar1;
    queue_work_on(4,uVar3,lVar5 + 0x20878);
  }
  return;
}

