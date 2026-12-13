// 功能：功能未能确认；可见对 _mcount、wait_for_completion_interruptible 的调用。
// rea decompile_all
// name: FUN_00103848
// address: 0x103848
// body: available
// range: 0x103848-0x10387b inclusive
// range: 0x103880-0x10393b inclusive
// range: 0x103940-0x10399b inclusive
// range: 0x1039a0-0x1039bb inclusive
// range: 0x1039c0-0x1039f3 inclusive
// range: 0x1039f8-0x103a43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00103848(long param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  _mcount();
  do {
    iVar3 = wait_for_completion_interruptible(param_1 + 0x150);
    if (iVar3 != 0) {
LAB_001039b0:
      lVar1 = sp_el0;
      while( true ) {
        *(undefined8 *)(lVar1 + 0x18) = 1;
        DataMemoryBarrier(2,3);
        cVar2 = kthread_should_stop();
        if (cVar2 != '\0') break;
        schedule();
      }
      *(undefined8 *)(lVar1 + 0x18) = 0;
      return 0;
    }
    mutex_lock(param_1);
    _raw_spin_lock_irq(*(undefined8 *)(param_1 + -0x738));
    if (*(long *)(param_1 + 0xa0) == 0) {
      _raw_spin_unlock_irq(*(undefined8 *)(param_1 + -0x738));
      mutex_unlock(param_1);
      goto LAB_001039b0;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x48) >> 5 & 1) == 0) {
      _raw_spin_unlock_irq(*(undefined8 *)(param_1 + -0x738));
      plVar5 = *(long **)(param_1 + 0xa0);
      if ((int)plVar5[0x16] == 0) {
        *(undefined4 *)(plVar5 + 0x29) = 0x70000;
      }
      else if (((*(int *)(*plVar5 + 0x80) == 0) ||
               (((uint)*(undefined8 *)(param_1 + 0x40) >> 2 & 1) != 0)) &&
              (*(ulong *)(*plVar5 + 0x88) <= (ulong)*(byte *)(param_1 + 0x7e))) {
        if ((*(char *)plVar5[0x17] == '\x12') &&
           (((uint)*(undefined8 *)(param_1 + 0x40) >> 3 & 1) != 0)) {
          local_8 = 0;
          uStack_20 = 0;
          local_18 = 0;
          uStack_10 = 0;
          local_28 = 0x1f02028000;
          FUN_001036f8(param_1,&local_28,0x24);
          *(undefined4 *)(*(long *)(param_1 + 0xa0) + 0x148) = 0;
        }
        else {
          (**(code **)(param_1 + 0x98))(plVar5,param_1);
          *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x228) = _jiffies;
        }
      }
      else {
        *(undefined4 *)(plVar5 + 0x29) = 0x40000;
      }
      _raw_spin_lock_irq(*(undefined8 *)(param_1 + -0x738));
      if (*(int *)(*(long *)(param_1 + 0xa0) + 0x148) == 0x50000) goto LAB_00103888;
      (**(code **)(*(long *)(param_1 + 0xa0) + 0xf8))();
      uVar4 = (uint)*(undefined8 *)(param_1 + 0x48);
    }
    else {
      *(undefined4 *)(*(long *)(param_1 + 0xa0) + 0x148) = 0x50000;
LAB_00103888:
      uVar4 = (uint)*(undefined8 *)(param_1 + 0x48);
    }
    if ((uVar4 >> 5 & 1) != 0) {
      complete(param_1 + 0x170);
      clear_bit(2,param_1 + 0x48);
      clear_bit(5,param_1 + 0x48);
    }
    *(undefined8 *)(param_1 + 0xa0) = 0;
    _raw_spin_unlock_irq(*(undefined8 *)(param_1 + -0x738));
    mutex_unlock(param_1);
  } while( true );
}

