// 功能：功能未能确认；可见对 _mcount、kbase_pm_metrics_update 的调用。
// rea decompile_all
// name: FUN_00132a70
// address: 0x132a70
// body: available
// range: 0x132a70-0x132ad3 inclusive
// range: 0x132af0-0x132b53 inclusive
// range: 0x132b58-0x132bd3 inclusive
// range: 0x132bd8-0x132c23 inclusive
// range: 0x132c28-0x132c33 inclusive
// range: 0x132c38-0x132c63 inclusive
// range: 0x132c68-0x132c93 inclusive
// range: 0x132c98-0x132ccf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00132a70(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  
  _mcount();
  iVar1 = *(int *)(param_2 + 0x118);
  if (iVar1 != 3) {
    if (iVar1 == 7) {
      lVar3 = *(long *)(param_2 + 0x38);
      *(undefined4 *)(param_2 + 0x118) = 6;
      kbase_pm_metrics_update(param_1,param_3);
      if ((*(uint *)(param_2 + 0xdc) >> 7 & 1) != 0) {
        kbase_pm_release_gpu_cycle_counter_nolock(param_1);
      }
      if (*(int *)(param_1 + 0x2ac8) < 0) {
        __kbase_tlstream_tl_nret_atom_lpu
                  (*(long *)(param_1 + 0x2ad0) + 0x200a0,param_2,
                   param_1 + ((long)*(int *)(param_2 + 0x10c) + 0xa08) * 4 + 0x10);
      }
      if (*(int *)(param_1 + 0x2ac8) < 0) {
        __kbase_tlstream_tl_nret_atom_as
                  (*(long *)(param_1 + 0x2ad0) + 0x200a0,param_2,
                   param_1 + (long)*(int *)(lVar3 + 0x1fccc) * 0x108 + 0x1670);
      }
      if (*(int *)(param_1 + 0x2ac8) < 0) {
        __kbase_tlstream_tl_nret_ctx_lpu
                  (*(long *)(param_1 + 0x2ad0) + 0x200a0,lVar3,
                   param_1 + ((long)*(int *)(param_2 + 0x10c) + 0xa08) * 4 + 0x10);
      }
    }
    else if (iVar1 == 0) {
      printk("Attempting to release atom not in ringbuffer\n");
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x132ad4);
      (*pcVar2)();
    }
    goto LAB_00132aac;
  }
  if ((*(uint *)(param_2 + 0x110) >> 0xb & 1) == 0) {
LAB_00132b60:
    iVar1 = *(int *)(param_2 + 0x1c0);
    if (iVar1 == 0 || iVar1 == 3) {
      if (iVar1 != 0) goto LAB_00132b88;
    }
    else {
      kbase_pm_protected_override_disable(param_1);
      kbase_pm_update_cores_state_nolock(param_1);
LAB_00132b80:
      if (*(int *)(param_2 + 0x1c0) != 0) {
LAB_00132b88:
        *(undefined1 *)(param_1 + 0x2f81) = 0;
      }
      if ((*(uint *)(param_2 + 0x110) >> 0xb & 1) != 0) goto LAB_00132b98;
    }
  }
  else {
    if (*(uint *)(param_2 + 0x1c0) < 2) goto LAB_00132b80;
    kbase_pm_protected_override_disable(param_1);
    kbase_pm_update_cores_state_nolock(param_1);
    if ((*(uint *)(param_2 + 0x110) >> 0xb & 1) == 0) goto LAB_00132b60;
    if (*(int *)(param_2 + 0x1c0) != 2) goto LAB_00132b80;
    kbase_pm_protected_entry_override_disable(param_1);
    if ((*(uint *)(param_2 + 0x110) >> 0xb & 1) == 0) goto LAB_00132b60;
    if (*(int *)(param_2 + 0x1c0) != 0) goto LAB_00132b88;
LAB_00132b98:
    if (*(int *)(param_2 + 0x1c0) - 2U < 2) {
      if (*(char *)(param_1 + 0x2f83) == '\0') {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0x132cd0);
        (*pcVar2)();
      }
      *(undefined1 *)(param_1 + 0x2f82) = 1;
      kbase_hwcnt_context_enable(*(undefined8 *)(param_1 + 0x2ab0));
      *(undefined1 *)(param_1 + 0x2f83) = 0;
    }
  }
  if (((*(ulong *)(param_1 + 0x29c8) >> 0x20 & 1) != 0) &&
     ((*(uint *)(param_2 + 0x110) >> 0xd & 1) != 0)) {
    kbase_pm_protected_l2_override(param_1,0);
    *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xffffdfff;
  }
LAB_00132aac:
  *(undefined4 *)(param_2 + 0x1c0) = 0;
  *(undefined4 *)(param_2 + 0x118) = 1;
  return;
}

