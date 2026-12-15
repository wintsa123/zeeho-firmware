// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_hwcnt_virtualizer_client_dump
// address: 0x1156f8
// body: available
// range: 0x1156f8-0x1158fb inclusive
// range: 0x115900-0x115903 inclusive
// range: 0x115908-0x11592b inclusive
// range: 0x115930-0x11594b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_hwcnt_virtualizer_client_dump
              (long param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  _mcount();
  if (((param_2 == (undefined8 *)0x0 || param_3 == (undefined8 *)0x0) || param_1 == 0) ||
     ((lVar5 = *(long *)(param_1 + 0x10), param_4 != (long *)0x0 &&
      (*param_4 != *(long *)(lVar5 + 0x10))))) {
    return -0x16;
  }
  mutex_lock(lVar5 + 0x18);
  if ((*(long *)(lVar5 + 0x40) == 1) && (*(char *)(param_1 + 0x38) == '\0')) {
    iVar2 = kbase_hwcnt_accumulator_dump(*(undefined8 *)(lVar5 + 0x58),param_2,param_3,param_4);
    if (iVar2 != 0) goto LAB_001158d0;
    uVar3 = *(undefined8 *)(param_1 + 0x40);
  }
  else {
    if (lVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x1158fc);
      (*pcVar1)();
    }
    if ((param_4 != (long *)0x0) && (*param_4 != *(long *)(lVar5 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x115788);
      (*pcVar1)();
    }
    if (((*(long *)(lVar5 + 8) != 0) && (*(long *)(lVar5 + 0x80) != *(long *)(param_1 + 0x40))) &&
       (lVar4 = kbase_hwcnt_accumulator_timestamp_ns(*(undefined8 *)(lVar5 + 0x58)),
       (ulong)(lVar4 - *(long *)(lVar5 + 0x80)) < *(ulong *)(lVar5 + 8))) {
      if (*(char *)(param_1 + 0x38) == '\0') {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0x115904);
        (*pcVar1)();
      }
      if (param_4 != (long *)0x0) {
        kbase_hwcnt_dump_buffer_copy(param_4,param_1 + 0x28,param_1 + 0x18);
      }
      iVar2 = 0;
      *(undefined1 *)(param_1 + 0x38) = 0;
      *param_2 = *(undefined8 *)(param_1 + 0x40);
      *param_3 = *(undefined8 *)(lVar5 + 0x80);
      *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar5 + 0x80);
      goto LAB_001158d0;
    }
    if (lVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x11592c);
      (*pcVar1)();
    }
    if ((param_4 != (long *)0x0) && (*param_4 != *(long *)(lVar5 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x1157ac);
      (*pcVar1)();
    }
    lVar4 = lVar5 + 0x70;
    iVar2 = kbase_hwcnt_accumulator_dump(*(undefined8 *)(lVar5 + 0x58),param_2,param_3,lVar4);
    if (iVar2 != 0) goto LAB_001158d0;
    for (plVar6 = *(long **)(lVar5 + 0x48); plVar6 != (long *)(lVar5 + 0x48);
        plVar6 = (long *)*plVar6) {
      if ((long *)param_1 != plVar6) {
        FUN_00115320(plVar6,lVar4);
      }
    }
    if (param_4 != (long *)0x0) {
      if (*(char *)(param_1 + 0x38) == '\0') {
        lVar7 = lVar4;
      }
      else {
        lVar7 = param_1 + 0x28;
        kbase_hwcnt_dump_buffer_accumulate(lVar7,lVar4,param_1 + 0x18);
      }
      kbase_hwcnt_dump_buffer_copy(param_4,lVar7,param_1 + 0x18);
    }
    *(undefined1 *)(param_1 + 0x38) = 0;
    uVar3 = *(undefined8 *)(param_1 + 0x40);
  }
  *param_2 = uVar3;
  *(undefined8 *)(param_1 + 0x40) = *param_3;
  *(undefined8 *)(lVar5 + 0x80) = *param_3;
LAB_001158d0:
  mutex_unlock(lVar5 + 0x18);
  return iVar2;
}

