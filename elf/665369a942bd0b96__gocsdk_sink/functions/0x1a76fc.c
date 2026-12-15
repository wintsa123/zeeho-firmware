// 功能：功能未能确认；可见将 1 写入 lVar1 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_001a76fc
// address: 0x1a76fc
// body: available
// range: 0x1a76fc-0x1a7a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a76fc(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  void *pvVar5;
  
  *param_1 = &PTR_FUN_00259570;
  param_1[1] = &PTR_LAB_002595c0;
  param_1[0x2114] = &PTR_FUN_00259550;
  FUN_001a6360(param_1 + 0x2114);
  if (param_1 != (undefined8 *)0xffffffffffff0378) {
    plVar2 = param_1 + 0x2114;
    while (plVar2 != param_1 + 0x1f91) {
      plVar4 = plVar2 + -3;
      lVar1 = tpidr_el0;
      if (*(char *)(lVar1 + 0x40) == '\0') {
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 1;
        FUN_001a4848(plVar4,plVar2[-1] - *plVar4 >> 2,plVar2[-2] - *plVar4 >> 2);
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 0;
      }
      lVar1 = tpidr_el0;
      if (*(char *)(lVar1 + 0x40) == '\0') {
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 1;
        FUN_001a6254(plVar4);
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 0;
      }
      plVar2 = plVar4;
      if ((void *)*plVar4 != (void *)0x0) {
        operator_delete((void *)*plVar4);
      }
    }
  }
  plVar2 = param_1 + 0x1d8d;
  if (plVar2 != (long *)0x0) {
    plVar4 = param_1 + 0x1f10;
    while (plVar4 != plVar2) {
      plVar3 = plVar4 + -3;
      FUN_001a73ec(plVar3);
      lVar1 = tpidr_el0;
      if (*(char *)(lVar1 + 0x40) == '\0') {
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 1;
        FUN_001a4848(plVar3,plVar4[-1] - *plVar3 >> 3,plVar4[-2] - *plVar3 >> 3);
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 0;
      }
      lVar1 = tpidr_el0;
      if (*(char *)(lVar1 + 0x40) == '\0') {
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 1;
        FUN_001a6254(plVar3);
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 0;
      }
      plVar4 = plVar3;
      if ((void *)*plVar3 != (void *)0x0) {
        operator_delete((void *)*plVar3);
      }
    }
  }
  plVar4 = param_1 + 0x167f;
  if (plVar4 != (long *)0x0) {
    while (plVar2 != plVar4) {
      plVar2 = plVar2 + -0xe;
      (**(code **)*plVar2)(plVar2);
    }
  }
  plVar2 = param_1 + 0xf71;
  if (plVar2 != (long *)0x0) {
    while (plVar4 != plVar2) {
      plVar4 = plVar4 + -0xe;
      (**(code **)*plVar4)(plVar4);
    }
  }
  plVar4 = param_1 + 0x863;
  if (plVar4 != (long *)0x0) {
    while (plVar2 != plVar4) {
      plVar2 = plVar2 + -0xe;
      (**(code **)*plVar2)(plVar2);
    }
  }
  if (param_1 != (undefined8 *)0xfffffffffffff558) {
    while (plVar4 != param_1 + 0x155) {
      plVar4 = plVar4 + -0xe;
      (**(code **)*plVar4)(plVar4);
    }
  }
  FUN_001a7100(param_1 + 0x151);
  FUN_0019d250(param_1 + 0x85);
  pvVar5 = (void *)param_1[3];
  if ((pvVar5 != (void *)0x0) && (pvVar5 != (void *)0x0)) {
    FUN_001a29a8(pvVar5);
    operator_delete(pvVar5);
  }
  param_1[1] = &DAT_002593e0;
  *param_1 = &DAT_002594e8;
  return;
}

