// 功能：功能未能确认；可见对 _mcount、kbase_backend_nr_atoms_on_slot 的调用。
// rea decompile_all
// name: kbase_job_slot_hardstop
// address: 0x132658
// body: available
// range: 0x132658-0x132703 inclusive
// range: 0x132708-0x13274b inclusive
// range: 0x132750-0x13277f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_job_slot_hardstop(long param_1,undefined4 param_2,long param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 8);
  if (((uint)*(undefined8 *)(lVar5 + 0x29c8) >> 8 & 1) == 0) {
LAB_0013268c:
    uVar6 = 0;
  }
  else {
    iVar7 = 0;
    if (param_3 == 0) {
      do {
        iVar3 = kbase_backend_nr_atoms_on_slot(lVar5,param_2);
        iVar1 = iVar7 + 1;
        if (iVar3 <= iVar7) goto LAB_0013268c;
        lVar4 = kbase_gpu_inspect(lVar5,param_2,iVar7);
        iVar7 = iVar1;
      } while (((lVar4 == 0) || (param_1 != *(long *)(lVar4 + 0x38))) ||
              ((*(uint *)(lVar4 + 0xdc) >> 0xd & 1) == 0));
      uVar6 = 1;
    }
    else {
      uVar6 = *(uint *)(param_3 + 0xdc) >> 0xd & 1;
    }
  }
  cVar2 = kbase_backend_soft_hard_stop_slot(lVar5,param_1,param_2,param_3,3);
  if (cVar2 != '\0') {
    if (((((uint)*(undefined8 *)(*(long *)(param_1 + 8) + 0x29c0) >> 0x12 & 1) != 0) ||
        (((uint)((ulong)*(undefined8 *)(*(long *)(param_1 + 8) + 0x29c0) >> 0x24) & 1) != 0 ||
         uVar6 != 0)) && (cVar2 = kbase_prepare_to_reset_gpu_locked(lVar5), cVar2 != '\0')) {
      dev_err(*(undefined8 *)(lVar5 + 0x20),
              "Issueing GPU soft-reset after hard stopping due to hardware issue");
      kbase_reset_gpu_locked(lVar5);
      return;
    }
  }
  return;
}

