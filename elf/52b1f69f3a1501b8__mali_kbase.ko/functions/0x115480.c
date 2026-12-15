// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_hwcnt_virtualizer_client_set_counters
// address: 0x115480
// body: available
// range: 0x115480-0x1156e7 inclusive
// range: 0x1156f0-0x1156f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_hwcnt_virtualizer_client_set_counters
              (long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  code *pcVar1;
  long lVar2;
  void *__dest;
  void *__src;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  int local_4;
  
  _mcount();
  if ((param_1 == (long *)0x0 || param_2 == (long *)0x0) ||
     (param_3 == (long *)0x0 || param_4 == (long *)0x0)) {
    return -0x16;
  }
  lVar5 = param_1[2];
  if (*param_2 != *(long *)(lVar5 + 0x10)) {
    return -0x16;
  }
  if ((param_5 != (long *)0x0) && (*param_2 != *param_5)) {
    return -0x16;
  }
  mutex_lock(lVar5 + 0x18);
  if ((*(long *)(lVar5 + 0x40) == 1) && ((char)param_1[7] == '\0')) {
    local_4 = kbase_hwcnt_accumulator_set_counters
                        (*(undefined8 *)(lVar5 + 0x58),param_2,param_3,param_4,param_5);
    if (local_4 != 0) goto LAB_0011564c;
    __src = (void *)param_2[1];
    lVar2 = param_1[3];
    __dest = (void *)param_1[4];
  }
  else {
    if (lVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x1156f4);
      (*pcVar1)();
    }
    if (*param_2 != *(long *)(lVar5 + 0x10)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x1156e8);
      (*pcVar1)();
    }
    if ((param_5 != (long *)0x0) && (*(long *)(lVar5 + 0x10) != *param_5)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x115534);
      (*pcVar1)();
    }
    memcpy(*(void **)(lVar5 + 0x68),(void *)param_2[1],*(size_t *)(*(long *)(lVar5 + 0x60) + 0x10));
    plVar7 = (long *)(lVar5 + 0x48);
    for (plVar4 = (long *)*plVar7; plVar7 != plVar4; plVar4 = (long *)*plVar4) {
      if ((param_1 != plVar4) &&
         (uVar3 = *(ulong *)(*(long *)(lVar5 + 0x60) + 0x10) >> 3, uVar3 != 0)) {
        lVar2 = 0;
        do {
          *(ulong *)(*(long *)(lVar5 + 0x68) + lVar2) =
               *(ulong *)(*(long *)(lVar5 + 0x68) + lVar2) | *(ulong *)(plVar4[4] + lVar2);
          lVar2 = lVar2 + 8;
        } while (uVar3 * 8 != lVar2);
      }
    }
    plVar4 = (long *)(lVar5 + 0x70);
    local_4 = kbase_hwcnt_accumulator_set_counters
                        (*(undefined8 *)(lVar5 + 0x58),lVar5 + 0x60,param_3,param_4,plVar4);
    if (local_4 != 0) goto LAB_0011564c;
    for (plVar6 = *(long **)(lVar5 + 0x48); plVar6 != plVar7; plVar6 = (long *)*plVar6) {
      if (param_1 != plVar6) {
        FUN_00115320(plVar6,plVar4);
      }
    }
    if (param_5 != (long *)0x0) {
      if ((char)param_1[7] == '\0') {
        plVar7 = plVar4;
      }
      else {
        plVar7 = param_1 + 5;
        kbase_hwcnt_dump_buffer_accumulate(plVar7,plVar4,param_1 + 3);
      }
      kbase_hwcnt_dump_buffer_copy(param_5,plVar7,param_1 + 3);
    }
    *(undefined1 *)(param_1 + 7) = 0;
    lVar2 = param_1[3];
    __src = (void *)param_2[1];
    __dest = (void *)param_1[4];
  }
  memcpy(__dest,__src,*(size_t *)(lVar2 + 0x10));
  *param_3 = param_1[8];
  param_1[8] = *param_4;
  *(long *)(lVar5 + 0x80) = *param_4;
LAB_0011564c:
  mutex_unlock(lVar5 + 0x18);
  return local_4;
}

