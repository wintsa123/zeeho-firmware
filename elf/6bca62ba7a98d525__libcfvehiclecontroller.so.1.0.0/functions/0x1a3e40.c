// 功能：功能未能确认；可见对 std::__throw_system_error、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: std::unique_lock<std::mutex>::unlock
// address: 0x1a3e40
// body: available
// range: 0x1a3e40-0x1a3e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::unique_lock<std::mutex>::unlock() */

undefined8 * std::unique_lock<std::mutex>::unlock(void)

{
  ulong uVar1;
  uint uVar2;
  undefined8 *in_x0;
  undefined8 *puVar3;
  undefined8 *__s;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *extraout_x0;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *in_x2;
  long *plVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  if (*(char *)(in_x0 + 1) != '\0') {
    puVar3 = (undefined8 *)0x0;
    if ((pthread_mutex_t *)*in_x0 != (pthread_mutex_t *)0x0) {
      uVar2 = pthread_mutex_unlock((pthread_mutex_t *)*in_x0);
      puVar3 = (undefined8 *)(ulong)uVar2;
      *(undefined1 *)(in_x0 + 1) = 0;
    }
    return puVar3;
  }
  auVar11 = std::__throw_system_error(1);
  uVar7 = auVar11._8_8_;
  puVar3 = auVar11._0_8_;
  if (uVar7 == 1) {
    __s = puVar3 + 6;
    *__s = 0;
  }
  else {
    if (0x1fffffffffffffff < uVar7) {
      std::__throw_bad_alloc();
      __cxa_begin_catch();
      puVar3[5] = *in_x2;
      uVar6 = __cxa_rethrow();
      __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar6);
    }
    __s = operator_new(uVar7 << 3);
    memset(__s,0,uVar7 << 3);
  }
  plVar4 = (long *)puVar3[2];
  puVar3[2] = 0;
  if (plVar4 != (long *)0x0) {
    lVar10 = 0;
    do {
      while( true ) {
        plVar9 = (long *)*plVar4;
        uVar1 = 0;
        if (uVar7 != 0) {
          uVar1 = (ulong)(long)(int)plVar4[1] / uVar7;
        }
        lVar8 = (long)(int)plVar4[1] - uVar1 * uVar7;
        if ((long *)__s[lVar8] == (long *)0x0) break;
        *plVar4 = *(long *)__s[lVar8];
        *(long **)__s[lVar8] = plVar4;
LAB_001a3f00:
        plVar4 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_001a3f48;
      }
      *plVar4 = puVar3[2];
      puVar3[2] = plVar4;
      __s[lVar8] = puVar3 + 2;
      if (*plVar4 == 0) {
        lVar10 = lVar8;
        goto LAB_001a3f00;
      }
      __s[lVar10] = plVar4;
      plVar4 = plVar9;
      lVar10 = lVar8;
    } while (plVar9 != (long *)0x0);
  }
LAB_001a3f48:
  puVar5 = (undefined8 *)*puVar3;
  if (puVar5 != puVar3 + 6) {
    operator_delete(puVar5);
    puVar5 = extraout_x0;
  }
  *puVar3 = __s;
  puVar3[1] = uVar7;
  return puVar5;
}

