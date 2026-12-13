// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irq 的调用。
// rea decompile_all
// name: FUN_00104b28
// address: 0x104b28
// body: available
// range: 0x104b28-0x104bcb inclusive
// range: 0x104bd0-0x104c3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104b28(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  
  _mcount();
  _raw_spin_lock_irq(param_1 + 0x2fc);
  plVar7 = *(long **)(param_2 + 0x20);
  if ((plVar7 != (long *)0x0) && (lVar6 = plVar7[2], lVar6 != 0)) {
    if ((int)plVar7[1] == 0) {
      plVar4 = plVar7 + 2;
      iVar5 = 0;
      lVar3 = 0;
      lVar2 = lVar6;
    }
    else {
      lVar3 = 0;
      iVar5 = 0;
      lVar2 = (long)*(int *)(param_2 + 0x28) * 8 + -8;
      plVar4 = (long *)(lVar6 + lVar2);
      if (*(int *)(*plVar7 + 0x4b8) < 1) {
        lVar2 = *(long *)(lVar6 + lVar2);
      }
      else {
        do {
          lVar2 = lVar3 * 8;
          lVar3 = lVar3 + 1;
          if (*(long *)(lVar6 + lVar2) != 0) {
            iVar5 = iVar5 + 1;
          }
        } while ((int)lVar3 < *(int *)(*plVar7 + 0x4b8));
        lVar2 = *plVar4;
      }
      lVar3 = lVar6;
      if (lVar2 == 0) goto LAB_00104bb4;
    }
    if ((long *)(lVar2 + 0x20) == *(long **)(lVar2 + 0x20)) {
      lVar6 = *(long *)(lVar2 + 0x10);
      plVar1 = *(long **)(lVar2 + 0x18);
      *(long **)(lVar6 + 8) = plVar1;
      *plVar1 = lVar6;
      *(undefined8 *)(lVar2 + 0x10) = 0xdead000000000100;
      *(undefined1 **)(lVar2 + 0x18) = &DAT_dead000000000200;
      *plVar4 = 0;
      kfree();
      if (iVar5 == 1) {
        plVar7[2] = 0;
        kfree(lVar3);
      }
    }
  }
LAB_00104bb4:
  _raw_spin_unlock_irq(param_1 + 0x2fc);
  return;
}

