// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: kbase_pm_metrics_update
// address: 0x1394f8
// body: available
// range: 0x1394f8-0x1395d3 inclusive
// range: 0x1395d8-0x13960b inclusive
// range: 0x139610-0x13961b inclusive
// range: 0x139620-0x13962f inclusive
// range: 0x139638-0x139647 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_pm_metrics_update(long param_1,undefined8 *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 local_8;
  
  _mcount();
  uVar3 = _raw_spin_lock_irqsave(param_1 + 0x1e8);
  if (param_2 == (undefined8 *)0x0) {
    local_8 = ktime_get();
    param_2 = &local_8;
  }
  puVar6 = (undefined4 *)(param_1 + 0x1dc);
  iVar5 = 0;
  FUN_001392d8(param_1,*param_2);
  *(undefined1 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  do {
    while (lVar4 = kbase_gpu_inspect(param_1,iVar5,0), lVar4 == 0) {
LAB_001395a0:
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
      if (iVar5 == 3) goto LAB_001395b0;
    }
    if (*(int *)(lVar4 + 0x118) == 7) {
LAB_00139584:
      if ((*(uint *)(lVar4 + 0xdc) >> 10 & 1) == 0) {
        *puVar6 = 1;
        *(undefined1 *)(param_1 + 0x1d0) = 1;
      }
      else {
        if ((*(uint *)(lVar4 + 0xdc) >> 0xb & 1) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(lVar4 + 0xc0);
          if (1 < iVar2) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0x139630);
            (*pcVar1)();
          }
        }
        *(undefined4 *)(param_1 + (long)iVar2 * 4 + 0x1d4) = 1;
        *(undefined1 *)(param_1 + 0x1d0) = 1;
      }
      goto LAB_001395a0;
    }
    lVar4 = kbase_gpu_inspect(param_1,iVar5,1);
    if (lVar4 == 0) goto LAB_001395a0;
    if (*(int *)(lVar4 + 0x118) == 7) goto LAB_00139584;
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 1;
  } while (iVar5 != 3);
LAB_001395b0:
  _raw_spin_unlock_irqrestore(param_1 + 0x1e8,uVar3);
  return;
}

