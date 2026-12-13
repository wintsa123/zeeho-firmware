// 功能：功能未能确认；可见对 munmap 的调用。
// rea decompile_all
// name: FUN_00113abc
// address: 0x113abc
// body: available
// range: 0x113abc-0x113ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113abc(void)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *__ptr;
  undefined8 *puVar6;
  
  __ptr = &DAT_001aa720;
  do {
    puVar6 = (undefined8 *)*__ptr;
    if (*(int *)(__ptr + 3) != 0) {
      puVar1 = (undefined8 *)__ptr[1];
      uVar2 = __ptr[2];
      if (7 < uVar2) {
        uVar3 = uVar2 - 8 >> 3;
        puVar5 = puVar1;
        do {
          puVar4 = puVar5 + 1;
          *puVar5 = 0xffffffffffffffff;
          puVar5 = puVar4;
        } while (puVar4 != puVar1 + uVar3 + 1);
        uVar2 = uVar2 & 7;
        puVar1 = puVar1 + uVar3 + 1;
      }
      puVar5 = (undefined8 *)((long)puVar1 + uVar2);
      for (; puVar1 != puVar5; puVar1 = (undefined8 *)((long)puVar1 + 1)) {
        *(undefined1 *)puVar1 = 0xff;
      }
      puVar1 = (undefined8 *)__ptr[1];
      uVar2 = __ptr[2];
      if (7 < uVar2) {
        uVar3 = uVar2 - 8 >> 3;
        puVar5 = puVar1;
        do {
          puVar4 = puVar5 + 1;
          *puVar5 = 0xaaaaaaaaaaaaaaaa;
          puVar5 = puVar4;
        } while (puVar4 != puVar1 + uVar3 + 1);
        uVar2 = uVar2 & 7;
        puVar1 = puVar1 + uVar3 + 1;
      }
      puVar5 = (undefined8 *)((long)puVar1 + uVar2);
      for (; puVar1 != puVar5; puVar1 = (undefined8 *)((long)puVar1 + 1)) {
        *(undefined1 *)puVar1 = 0xaa;
      }
      puVar1 = (undefined8 *)__ptr[1];
      uVar2 = __ptr[2];
      if (7 < uVar2) {
        uVar3 = uVar2 - 8 >> 3;
        puVar5 = puVar1;
        do {
          puVar4 = puVar5 + 1;
          *puVar5 = 0x5555555555555555;
          puVar5 = puVar4;
        } while (puVar4 != puVar1 + uVar3 + 1);
        uVar2 = uVar2 & 7;
        puVar1 = puVar1 + uVar3 + 1;
      }
      puVar5 = (undefined8 *)((long)puVar1 + uVar2);
      for (; puVar1 != puVar5; puVar1 = (undefined8 *)((long)puVar1 + 1)) {
        *(undefined1 *)puVar1 = 0x55;
      }
      puVar1 = (undefined8 *)__ptr[1];
      uVar2 = __ptr[2];
      if (7 < uVar2) {
        uVar3 = uVar2 - 8 >> 3;
        puVar5 = puVar1;
        do {
          puVar4 = puVar5 + 1;
          *puVar5 = 0;
          puVar5 = puVar4;
        } while (puVar4 != puVar1 + uVar3 + 1);
        uVar2 = uVar2 & 7;
        puVar1 = puVar1 + uVar3 + 1;
      }
      puVar5 = (undefined8 *)((long)puVar1 + uVar2);
      for (; puVar1 != puVar5; puVar1 = (undefined8 *)((long)puVar1 + 1)) {
        *(undefined1 *)puVar1 = 0;
      }
      if (*(int *)((long)__ptr + 0x1c) == 0) {
        free((void *)__ptr[1]);
      }
      else {
        munmap((void *)__ptr[1],__ptr[2]);
      }
      __ptr[1] = 0;
      *(undefined4 *)(__ptr + 3) = 0;
      if (__ptr == &DAT_001aa720) {
        DAT_001aa730 = 0;
      }
      else {
        free(__ptr);
      }
    }
    __ptr = puVar6;
  } while (puVar6 != (undefined8 *)0x0);
  DAT_001aa720 = 0;
  DAT_001aa754 = 0;
  return;
}

