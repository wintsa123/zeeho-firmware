// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_001350e8
// address: 0x1350e8
// body: available
// range: 0x1350e8-0x1352ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001350e8(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint *puVar7;
  char cVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  
  lVar1 = param_1 + -0x2d80;
  _mcount();
  uVar10 = _raw_spin_lock_irqsave(param_1 + 0x230);
  if (*(char *)(param_1 + -0x5fd) != '\0') {
    bVar6 = false;
    iVar12 = 0;
LAB_00135184:
    do {
      iVar9 = kbase_backend_nr_atoms_on_slot(lVar1,iVar12);
      if (((0 < iVar9) && (lVar11 = kbase_gpu_inspect(lVar1,iVar12,0), lVar11 != 0)) &&
         ((*(ulong *)(param_1 + -0x3c0) & 1) == 0)) {
        uVar5 = *(uint *)(lVar11 + 0xe4);
        *(uint *)(lVar11 + 0xe4) = uVar5 + 1;
        uVar2 = *(uint *)(lVar11 + 0xdc) & 0x400;
        uVar4 = *(uint *)(param_1 + -0x275c);
        if (uVar2 == 0) {
          uVar4 = *(uint *)(param_1 + -0x2760);
        }
        puVar7 = (uint *)(param_1 + -0x2770);
        if (uVar2 == 0) {
          puVar7 = (uint *)(param_1 + -0x2774);
        }
        uVar3 = *puVar7;
        puVar7 = (uint *)(param_1 + -0x2768);
        if (uVar2 == 0) {
          puVar7 = (uint *)(param_1 + -0x276c);
        }
        if ((uVar3 < uVar5 & *(byte *)(param_1 + 200)) == 0) {
          if (uVar3 != uVar5) {
            if (*puVar7 == uVar5) {
              dev_warn(*(undefined8 *)(param_1 + -0x2d60),
                       "JS: Job Hard-Stopped (took more than %lu ticks at %lu ms/tick)",*puVar7,
                       (ulong)*(uint *)(param_1 + -0x2778) / 1000000);
              kbase_job_slot_hardstop(*(undefined8 *)(lVar11 + 0x38),iVar12,lVar11);
              goto LAB_00135174;
            }
            iVar12 = iVar12 + 1;
            if (uVar4 == uVar5) {
              bVar6 = true;
            }
            if ((int)(uint)*(byte *)(param_1 + -0x5fd) <= iVar12) break;
            goto LAB_00135184;
          }
        }
        else {
          *(uint *)(lVar11 + 0xe4) = uVar3;
        }
        kbase_job_slot_softstop_swflags
                  (lVar1,iVar12,lVar11,(ulong)('\x01' < *(char *)(param_1 + -0x2788)) << 8);
      }
LAB_00135174:
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)(uint)*(byte *)(param_1 + -0x5fd));
    if (bVar6) {
      dev_err(*(undefined8 *)(param_1 + -0x2d60),
              "JS: Job has been on the GPU for too long (JS_RESET_TICKS_SS/DUMPING timeout hit). Issueing GPU soft-reset to resolve."
             );
      cVar8 = kbase_prepare_to_reset_gpu_locked(lVar1);
      if (cVar8 != '\0') {
        kbase_reset_gpu_locked(lVar1);
      }
    }
  }
  if (*(char *)(param_1 + 0x40) != '\0') {
    hrtimer_start_range_ns(param_1,*(undefined4 *)(param_1 + -0x2778),0,1);
  }
  *(undefined1 *)(param_1 + 200) = 0;
  _raw_spin_unlock_irqrestore(param_1 + 0x230,uVar10);
  return 0;
}

