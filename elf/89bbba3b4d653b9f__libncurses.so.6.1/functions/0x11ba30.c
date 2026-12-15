// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x80 处的操作。
// rea decompile_all
// name: _nc_freewin
// address: 0x11ba30
// body: available
// range: 0x11ba30-0x11bb6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 _nc_freewin(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *__ptr_00;
  long lVar5;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  puVar3 = (undefined8 *)0x0;
  __ptr_00 = _DAT_0014b348;
  while( true ) {
    if (__ptr_00 == (undefined8 *)0x0) {
      return 0xffffffff;
    }
    puVar1 = __ptr_00 + 2;
    puVar4 = (undefined8 *)*__ptr_00;
    if (puVar1 == param_1) break;
    puVar3 = __ptr_00;
    __ptr_00 = puVar4;
  }
  lVar5 = _nc_screen_chain;
  do {
    if (lVar5 == 0) {
LAB_0011baa8:
      if (puVar3 == (undefined8 *)0x0) {
        _DAT_0014b348 = puVar4;
      }
      else {
        *puVar3 = puVar4;
      }
      if ((*(ushort *)((long)__ptr_00 + 0x1c) & 1) == 0) {
        for (lVar5 = 0; (int)lVar5 <= (int)*(short *)((long)__ptr_00 + 0x14); lVar5 = lVar5 + 1) {
          __ptr = *(void **)(__ptr_00[7] + lVar5 * 0x10);
          if (__ptr != (void *)0x0) {
            free(__ptr);
          }
        }
      }
      free((void *)__ptr_00[7]);
      free(__ptr_00);
      return 0;
    }
    if (puVar1 == *(undefined8 **)(lVar5 + 0x80)) {
      *(undefined8 *)(lVar5 + 0x80) = 0;
      puVar2 = &curscr;
LAB_0011ba98:
      if (puVar1 == (undefined8 *)*puVar2) {
        *puVar2 = 0;
      }
      goto LAB_0011baa8;
    }
    if (puVar1 == *(undefined8 **)(lVar5 + 0x90)) {
      *(undefined8 *)(lVar5 + 0x90) = 0;
      puVar2 = &stdscr;
      goto LAB_0011ba98;
    }
    if (puVar1 == *(undefined8 **)(lVar5 + 0x88)) {
      *(undefined8 *)(lVar5 + 0x88) = 0;
      puVar2 = &newscr;
      goto LAB_0011ba98;
    }
    lVar5 = *(long *)(lVar5 + 0x538);
  } while( true );
}

