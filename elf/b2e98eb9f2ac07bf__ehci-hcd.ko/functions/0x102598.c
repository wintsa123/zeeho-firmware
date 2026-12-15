// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irq 的调用。
// rea decompile_all
// name: FUN_00102598
// address: 0x102598
// body: available
// range: 0x102598-0x102797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102598(long param_1,char param_2)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  lVar1 = param_1 + 0xd4;
  _mcount();
  _raw_spin_lock_irq(lVar1);
  if ((*(byte *)(param_1 + 0x2c0) >> 1 & 1) != 0) {
    uVar3 = *(uint *)(param_1 + 0xd0) & 0xf;
    while (uVar3 = uVar3 - 1, uVar3 != 0xffffffff) {
      puVar2 = (uint *)(*(long *)(param_1 + 0xc0) + ((long)(int)uVar3 + 0x20) * 4 + 4);
      DataSynchronizationBarrier(3,1,0);
      if ((*(byte *)(param_1 + 0x2b5) >> 5 & 1) == 0) {
        DataSynchronizationBarrier(3,2,0);
        *puVar2 = *puVar2 & 0xffbfffff;
      }
    }
    _raw_spin_unlock_irq(lVar1);
    msleep(5);
    _raw_spin_lock_irq(lVar1);
  }
  uVar3 = *(uint *)(param_1 + 0xd0) & 0xf;
  while (uVar3 = uVar3 - 1, uVar3 != 0xffffffff) {
    puVar2 = (uint *)(*(long *)(param_1 + 0xc0) + ((long)(int)uVar3 + 0x10) * 4 + 4);
    uVar4 = *puVar2;
    DataSynchronizationBarrier(3,1,0);
    uVar5 = uVar4 & 0xff8fffd5;
    if (param_2 == '\0') {
      if ((uVar4 & 1) == 0) {
        uVar5 = uVar5 | 0x500000;
      }
      else {
        uVar5 = uVar5 | 0x600000;
      }
    }
    if ((*(byte *)(param_1 + 0x2b5) >> 5 & 1) == 0) {
      DataSynchronizationBarrier(3,2,0);
      *puVar2 = uVar5;
    }
  }
  if ((*(byte *)(param_1 + 0x2c0) >> 1 & 1) != 0) {
    uVar3 = *(uint *)(param_1 + 0xd0) & 0xf;
    while (uVar3 = uVar3 - 1, uVar3 != 0xffffffff) {
      puVar2 = (uint *)(*(long *)(param_1 + 0xc0) + ((long)(int)uVar3 + 0x20) * 4 + 4);
      DataSynchronizationBarrier(3,1,0);
      if ((*(byte *)(param_1 + 0x2b5) >> 5 & 1) == 0) {
        DataSynchronizationBarrier(3,2,0);
        *puVar2 = *puVar2 | 0x400000;
      }
    }
  }
  if (param_2 == '\0') {
    DataSynchronizationBarrier(3,1,0);
    uVar3 = *(uint *)(param_1 + 0xd0) & 0xf;
    uVar5 = *(uint *)(*(long *)(param_1 + 0xc0) + 4) >> 2;
    while( true ) {
      if ((uVar5 & 1) != 0) {
        usb_hcd_resume_root_hub(param_1 + -0x228);
        _raw_spin_unlock_irq(lVar1);
        return;
      }
      uVar3 = uVar3 - 1;
      if (uVar3 == 0xffffffff) break;
      DataSynchronizationBarrier(3,1,0);
      uVar5 = *(uint *)(*(long *)(param_1 + 0xc0) + ((long)(int)uVar3 + 0x10) * 4 + 4) >> 1;
    }
  }
  _raw_spin_unlock_irq(lVar1);
  return;
}

