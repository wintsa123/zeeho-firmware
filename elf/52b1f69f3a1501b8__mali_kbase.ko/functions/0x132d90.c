// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00132d90
// address: 0x132d90
// body: available
// range: 0x132d90-0x132e2b inclusive
// range: 0x132e30-0x132f03 inclusive
// range: 0x132f08-0x132f27 inclusive
// range: 0x132f38-0x132f53 inclusive
// range: 0x132f58-0x132f5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00132d90(long param_1,long *param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  
  _mcount();
  if (*(undefined8 **)(param_1 + 0x2f70) == (undefined8 *)0x0) {
    if (DAT_00156923 == '\0') {
      DAT_00156923 = 1;
      printk("Cannot enter protected mode: protected callbacks not specified.\n");
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x132f28);
      (*pcVar1)();
    }
  }
  else {
    iVar2 = (*(code *)**(undefined8 **)(param_1 + 0x2f70))(*(undefined8 *)(param_1 + 0x2f78));
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x2f80) = 1;
      kbase_ipa_protection_mode_switch_event(param_1);
      *(undefined1 *)(param_1 + 0x2f81) = 0;
      kbase_pm_protected_override_disable(param_1);
      kbase_pm_update_cores_state_nolock(param_1);
      if ((*(uint *)(param_1 + 0x2ac8) & 1) != 0) {
        __kbase_tlstream_aux_protected_enter_end(*(long *)(param_1 + 0x2ad0) + 0x40140,param_1);
      }
      *(undefined4 *)(param_2[param_3] + 0x118) = 6;
      return 0;
    }
    dev_warn(*(undefined8 *)(param_1 + 0x20),"Failed to enable protected mode: %d\n",iVar2);
  }
  *(undefined1 *)(param_1 + 0x2f81) = 0;
  kbase_pm_protected_override_disable(param_1);
  kbase_pm_update_cores_state_nolock(param_1);
  if ((*(uint *)(param_1 + 0x2ac8) & 1) != 0) {
    __kbase_tlstream_aux_protected_enter_end(*(long *)(param_1 + 0x2ad0) + 0x40140,param_1);
  }
  if (*(char *)(param_1 + 0x2f83) == '\0') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x132f5c);
    (*pcVar1)();
  }
  *(undefined1 *)(param_1 + 0x2f82) = 1;
  kbase_hwcnt_context_enable(*(undefined8 *)(param_1 + 0x2ab0));
  *(undefined1 *)(param_1 + 0x2f83) = 0;
  *(undefined4 *)(param_2[param_3] + 0xd8) = 0x4003;
  lVar3 = param_2[param_3];
  FUN_00132a70(param_1,lVar3,0);
  *(undefined4 *)(lVar3 + 0x118) = 0xffffffff;
  if ((param_3 == 0) || (*(int *)(*param_2 + 0x118) == 0)) {
    FUN_00132cf0(param_1,param_4,0);
    kbase_jm_return_atom_to_js(param_1,param_2[param_3]);
    return 0xffffffea;
  }
  return 0xffffffea;
}

