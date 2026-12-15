// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: mmc_hw_reset
// address: 0x1026c8
// body: available
// range: 0x1026c8-0x102783 inclusive
// range: 0x102788-0x10282f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_hw_reset(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  
  _mcount();
  if (*(long *)(param_1 + 0x3a0) == 0) {
    iVar2 = -0x16;
  }
  else {
    lVar5 = param_1 + 0x33c;
    uVar3 = _raw_spin_lock_irqsave(lVar5);
    *(int *)(param_1 + 0x450) = *(int *)(param_1 + 0x450) + 1;
    _raw_spin_unlock_irqrestore(lVar5,uVar3);
    if (((*(long *)(param_1 + 0x448) == 0) || ((*(byte *)(param_1 + 0x350) >> 2 & 1) != 0)) ||
       (pcVar4 = *(code **)(*(long *)(param_1 + 0x448) + 0x58), pcVar4 == (code *)0x0)) {
      uVar3 = _raw_spin_lock_irqsave(lVar5);
      iVar2 = *(int *)(param_1 + 0x450) + -1;
      *(int *)(param_1 + 0x450) = iVar2;
      if ((iVar2 == 0) && (*(long *)(param_1 + 0x448) != 0)) {
        FUN_00101788(param_1);
      }
      _raw_spin_unlock_irqrestore(lVar5,uVar3);
      iVar2 = -0x5f;
    }
    else {
      iVar1 = (*pcVar4)(param_1);
      uVar3 = _raw_spin_lock_irqsave(lVar5);
      iVar2 = *(int *)(param_1 + 0x450) + -1;
      *(int *)(param_1 + 0x450) = iVar2;
      if ((iVar2 == 0) && (*(long *)(param_1 + 0x448) != 0)) {
        FUN_00101788(param_1);
      }
      _raw_spin_unlock_irqrestore(lVar5,uVar3);
      iVar2 = 0;
      if (iVar1 != 0) {
        lVar5 = *(long *)(param_1 + 0x58);
        if (lVar5 == 0) {
          lVar5 = *(long *)(param_1 + 0x18);
        }
        printk(&DAT_00116150,lVar5,iVar1);
        lVar5 = *(long *)(param_1 + 0x58);
        if (lVar5 == 0) {
          lVar5 = *(long *)(param_1 + 0x18);
        }
        printk(&DAT_00116180,lVar5);
        *(undefined4 *)(param_1 + 0x430) = 1;
        queue_delayed_work_on(4,_system_freezable_wq,param_1 + 0x3d0,0);
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}

