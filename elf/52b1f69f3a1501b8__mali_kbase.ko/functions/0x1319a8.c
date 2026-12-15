// 功能：功能未能确认；可见对 _mcount、__kbase_tlstream_tl_event_atom_softstop_issue 的调用。
// rea decompile_all
// name: kbasep_job_slot_soft_or_hard_stop_do_action
// address: 0x1319a8
// body: available
// range: 0x1319a8-0x131a63 inclusive
// range: 0x131a68-0x131aeb inclusive
// range: 0x131af0-0x131b0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbasep_job_slot_soft_or_hard_stop_do_action
               (long param_1,int param_2,int param_3,uint param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  _mcount();
  if (param_3 == 2) {
    if ((*(uint *)(param_5 + 0x110) >> 0xb & 1) != 0) {
      return;
    }
    if ((((uint)*(undefined8 *)(param_1 + 0x29c0) >> 0x13 & 1) != 0) &&
       ((*(uint *)(param_5 + 0xdc) >> 2 & 1) != 0)) {
      return;
    }
    *(uint *)(param_5 + 0x110) = *(uint *)(param_5 + 0x110) | 2;
    if (*(int *)(param_1 + 0x2ac8) < 0) {
      __kbase_tlstream_tl_event_atom_softstop_issue(*(long *)(param_1 + 0x2ad0) + 0x200a0,param_5);
    }
    iVar4 = 0;
    if (((uint)*(undefined8 *)(param_1 + 0x29c0) >> 0xf & 1) != 0) {
      while( true ) {
        iVar2 = kbase_backend_nr_atoms_submitted(param_1,param_2);
        if (iVar2 <= iVar4) break;
        lVar3 = kbase_gpu_inspect(param_1,param_2,iVar4);
        kbase_as_poking_timer_retain_atom(param_1,*(undefined8 *)(lVar3 + 0x38));
        iVar4 = iVar4 + 1;
      }
    }
    if (((*(ulong *)(param_1 + 0x29d0) & 1) != 0) &&
       (param_3 = 6, (*(uint *)(param_5 + 0x110) & 8) == 0)) {
      param_3 = 4;
    }
  }
  else if (param_3 == 3) {
    if ((((uint)*(undefined8 *)(param_1 + 0x29c0) >> 0x11 & 1) != 0) && ((param_4 >> 2 & 1) != 0)) {
      dev_warn(*(undefined8 *)(param_1 + 0x20),
               "Attempt made to hard-stop a job that cannot be hard-stopped. core_reqs = 0x%X",
               param_4);
      return;
    }
    uVar1 = *(uint *)(param_5 + 0x110);
    *(uint *)(param_5 + 0x110) = uVar1 | 0x10;
    if (((*(ulong *)(param_1 + 0x29d0) & 1) != 0) && (param_3 = 7, (uVar1 & 8) == 0)) {
      param_3 = 5;
    }
  }
  kbase_reg_write(param_1,param_2 * 0x80 + 0x1820,param_3);
  return;
}

