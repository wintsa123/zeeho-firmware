// 功能：功能未能确认；检查条件 param_1 == 2。
// rea decompile_all
// name: FUN_001e89a0
// address: 0x1e89a0
// body: available
// range: 0x1e89a0-0x1e8b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001e89a0(int param_1)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  
  if (((DAT_0029c000 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0029c000), iVar3 != 0)) {
    DAT_0029c008 = (long *)FUN_001ea01c();
    __cxa_guard_release(&DAT_0029c000);
  }
  plVar2 = DAT_0029c008;
  (**(code **)(*DAT_0029c008 + 0x10))(DAT_0029c008);
  plVar4 = DAT_0029c018;
  if (param_1 == 2) {
    if (DAT_0029c010 == 0) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    plVar4 = (long *)0x0;
  }
  else {
    if (param_1 - 1U < 2) {
      DAT_0029c010 = DAT_0029c010 + 1;
      if (DAT_0029c010 == 1) {
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      DAT_0029c010 = DAT_0029c010 + -1;
      if (DAT_0029c010 == 0) {
        iVar3 = 2;
      }
      else {
        iVar3 = 0;
      }
    }
    if (iVar3 == 1) {
      DAT_0029c018 = (long *)FUN_001e8974();
    }
    else if (iVar3 == 2) {
      DAT_0029c018 = (long *)0x0;
      (**(code **)(*DAT_0029c008 + 0x18))();
      if ((plVar4 != (long *)0x0) && (plVar4 != (long *)0x0)) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
      (**(code **)(*DAT_0029c008 + 0x10))();
      plVar4 = (long *)0x0;
      goto LAB_001e8b1c;
    }
    plVar4 = DAT_0029c018;
  }
LAB_001e8b1c:
  (**(code **)(*plVar2 + 0x18))(plVar2);
  return plVar4;
}

