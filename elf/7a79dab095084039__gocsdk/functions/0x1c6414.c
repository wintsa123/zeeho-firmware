// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_001c6414
// address: 0x1c6414
// body: available
// range: 0x1c6414-0x1c6a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c6414(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 *puVar5;
  
  puVar5 = param_1 + 0x16;
  *param_1 = &PTR_FUN_002531f0;
  FUN_001c8280(puVar5);
  lVar1 = tpidr_el0;
  if (*(char *)(lVar1 + 0x40) == '\0') {
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 1;
    FUN_0019f7e8(puVar5,(long)(param_1[0x18] - param_1[0x16]) >> 3,
                 (long)(param_1[0x17] - param_1[0x16]) >> 3);
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 0;
  }
  lVar1 = tpidr_el0;
  if (*(char *)(lVar1 + 0x40) == '\0') {
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 1;
    FUN_001a01f4(puVar5);
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 0;
  }
  if ((void *)param_1[0x16] != (void *)0x0) {
    operator_delete((void *)param_1[0x16]);
  }
  puVar5 = param_1 + 0x13;
  FUN_001c8280(puVar5);
  lVar1 = tpidr_el0;
  if (*(char *)(lVar1 + 0x40) == '\0') {
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 1;
    FUN_0019f7e8(puVar5,(long)(param_1[0x15] - param_1[0x13]) >> 3,
                 (long)(param_1[0x14] - param_1[0x13]) >> 3);
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 0;
  }
  lVar1 = tpidr_el0;
  if (*(char *)(lVar1 + 0x40) == '\0') {
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 1;
    FUN_001a01f4(puVar5);
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 0;
  }
  if ((void *)param_1[0x13] != (void *)0x0) {
    operator_delete((void *)param_1[0x13]);
  }
  puVar5 = (undefined8 *)param_1[0x12];
  if ((puVar5 != (undefined8 *)0x0) && (puVar5 != (undefined8 *)0x0)) {
    pvVar3 = (void *)puVar5[2];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar5[1];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)*puVar5;
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    operator_delete(puVar5);
  }
  pvVar3 = (void *)param_1[0x11];
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    pvVar4 = *(void **)((long)pvVar3 + 0x58);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x50);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x48);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x18);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x10);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 8);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)param_1[0x10];
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    pvVar4 = *(void **)((long)pvVar3 + 0x58);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x50);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x48);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x18);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x10);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 8);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    operator_delete(pvVar3);
  }
  puVar5 = (undefined8 *)param_1[0xf];
  if ((puVar5 != (undefined8 *)0x0) && (puVar5 != (undefined8 *)0x0)) {
    pvVar3 = (void *)puVar5[2];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar5[1];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)*puVar5;
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    operator_delete(puVar5);
  }
  puVar5 = (undefined8 *)param_1[0xe];
  if ((puVar5 != (undefined8 *)0x0) && (puVar5 != (undefined8 *)0x0)) {
    pvVar3 = (void *)puVar5[2];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar5[1];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)*puVar5;
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    operator_delete(puVar5);
  }
  pvVar3 = (void *)param_1[0xd];
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    lVar1 = (long)pvVar3 + 0x20;
    FUN_001c9198(lVar1);
    lVar2 = tpidr_el0;
    if (*(char *)(lVar2 + 0x40) == '\0') {
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 1;
      FUN_0019f7e8(lVar1,*(long *)((long)pvVar3 + 0x30) - *(long *)((long)pvVar3 + 0x20) >> 3,
                   *(long *)((long)pvVar3 + 0x28) - *(long *)((long)pvVar3 + 0x20) >> 3);
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 0;
    }
    lVar2 = tpidr_el0;
    if (*(char *)(lVar2 + 0x40) == '\0') {
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 1;
      FUN_001a01f4(lVar1);
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    if (*(void **)((long)pvVar3 + 0x20) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar3 + 0x20));
    }
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      FUN_0019f7e8((long)pvVar3 + 8,
                   (*(long *)((long)pvVar3 + 0x18) - *(long *)((long)pvVar3 + 8) >> 5) *
                   -0x5555555555555555,
                   (*(long *)((long)pvVar3 + 0x10) - *(long *)((long)pvVar3 + 8) >> 5) *
                   -0x5555555555555555);
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      FUN_001a01f4((long)pvVar3 + 8);
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    if (*(void **)((long)pvVar3 + 8) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar3 + 8));
    }
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)param_1[0xc];
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    pvVar4 = *(void **)((long)pvVar3 + 0x58);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x50);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x48);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x18);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x10);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 8);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)param_1[0xb];
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    pvVar4 = *(void **)((long)pvVar3 + 0x58);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x50);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x48);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x18);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 0x10);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    pvVar4 = *(void **)((long)pvVar3 + 8);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
      operator_delete__(pvVar4);
    }
    operator_delete(pvVar3);
  }
  return;
}

