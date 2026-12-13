// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_hwcnt_virtualizer_client_destroy
// address: 0x115c78
// body: available
// range: 0x115c78-0x115dfb inclusive
// range: 0x115e00-0x115e03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_hwcnt_virtualizer_client_destroy(long *param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  _mcount();
  if (param_1 != (long *)0x0) {
    mutex_lock(param_1[2] + 0x18);
    lVar6 = param_1[2];
    if (lVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x115e04);
      (*pcVar1)();
    }
    lVar3 = *param_1;
    plVar5 = (long *)param_1[1];
    *(long **)(lVar3 + 8) = plVar5;
    *plVar5 = lVar3;
    *param_1 = (long)&DAT_dead000000000100;
    param_1[1] = (long)&DAT_dead000000000200;
    lVar3 = *(long *)(lVar6 + 0x40) + -1;
    *(long *)(lVar6 + 0x40) = lVar3;
    if (lVar3 == 0) {
      FUN_001153a0(lVar6);
      mutex_unlock(param_1[2] + 0x18);
      FUN_00115408(param_1);
      return;
    }
    memset(*(void **)(lVar6 + 0x68),0,*(size_t *)(*(long *)(lVar6 + 0x60) + 0x10));
    plVar7 = (long *)(lVar6 + 0x48);
    for (plVar5 = (long *)*plVar7; plVar5 != plVar7; plVar5 = (long *)*plVar5) {
      uVar4 = *(ulong *)(*(long *)(lVar6 + 0x60) + 0x10) >> 3;
      if (uVar4 != 0) {
        lVar3 = 0;
        do {
          *(ulong *)(*(long *)(lVar6 + 0x68) + lVar3) =
               *(ulong *)(*(long *)(lVar6 + 0x68) + lVar3) | *(ulong *)(plVar5[4] + lVar3);
          lVar3 = lVar3 + 8;
        } while (lVar3 != uVar4 * 8);
      }
    }
    iVar2 = kbase_hwcnt_accumulator_set_counters
                      (*(undefined8 *)(lVar6 + 0x58),lVar6 + 0x60,auStack_10,&local_8,lVar6 + 0x70);
    if (iVar2 != 0) {
      *(undefined8 *)(lVar6 + 0x80) = local_8;
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x115dfc);
      (*pcVar1)();
    }
    for (plVar5 = *(long **)(lVar6 + 0x48); plVar7 != plVar5; plVar5 = (long *)*plVar5) {
      FUN_00115320(plVar5,lVar6 + 0x70);
    }
    *(undefined8 *)(lVar6 + 0x80) = local_8;
    mutex_unlock(param_1[2] + 0x18);
    FUN_00115408(param_1);
  }
  return;
}

