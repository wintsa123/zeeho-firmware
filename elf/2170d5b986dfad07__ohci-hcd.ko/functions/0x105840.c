// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00105840
// address: 0x105840
// body: available
// range: 0x105840-0x105b4b inclusive
// range: 0x105b50-0x105b5b inclusive
// range: 0x105b60-0x105b73 inclusive
// range: 0x105b78-0x105b83 inclusive
// range: 0x105b88-0x105bbb inclusive
// range: 0x105bc0-0x105c17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00105840(long param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  _mcount();
  bVar1 = *(byte *)(param_1 + 0x41c);
  *(byte *)(param_1 + 0x41c) = bVar1 & 0xfe;
  uVar3 = *(uint *)(*(long *)(param_1 + 8) + 4);
  DataSynchronizationBarrier(3,1,0);
  *(uint *)(param_1 + 0x408) = uVar3;
  if ((uVar3 & 0x13c) != 0) {
    if (*(int *)(param_1 + 0x380) == 2) {
      return 0;
    }
LAB_00105894:
    if ((bVar1 & 1) == 0) {
      _raw_spin_unlock_irq(param_1);
      uVar2 = ohci_restart(param_1);
      usb_root_hub_lost_power(*(undefined8 *)(param_1 + -0x1c8));
      _raw_spin_lock_irq(param_1);
    }
    else {
      uVar2 = 0xfffffff0;
    }
    return uVar2;
  }
  if ((uVar3 & 0xc0) != 0x40) {
    if ((uVar3 & 0xc0) != 0xc0) goto LAB_00105894;
    uVar3 = uVar3 & 0xffffff03 | 0x40;
    *(uint *)(param_1 + 0x408) = uVar3;
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(*(long *)(param_1 + 8) + 4) = uVar3;
    DataSynchronizationBarrier(3,1,0);
  }
  if ((bVar1 & 1) == 0) {
    _raw_spin_unlock_irq(param_1);
    msleep(0x21);
    DataSynchronizationBarrier(3,1,0);
    if ((*(uint *)(*(long *)(param_1 + 8) + 4) & 0xc0) != 0x40) {
      dev_err(*(undefined8 *)(param_1 + -0x228),"controller won\'t resume\n");
      _raw_spin_lock_irq(param_1);
      return 0xfffffff0;
    }
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 8) + 0x20) = 0;
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 8) + 0x24) = 0;
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 8) + 0x28) = 0;
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 8) + 0x2c) = 0;
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 8) + 0x1c) = 0;
    DataSynchronizationBarrier(3,2,0);
    *(int *)(*(long *)(param_1 + 8) + 0x18) = (int)*(undefined8 *)(param_1 + 0x18);
    uVar3 = *(uint *)(param_1 + 0x418);
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(*(long *)(param_1 + 8) + 0x34) =
         *(uint *)(*(long *)(param_1 + 8) + 0x34) & 0x80000000 ^ 0x80000000 |
         *(uint *)(param_1 + 0x418);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(*(long *)(param_1 + 8) + 0x40) = ((uVar3 & 0x3fff) * 9) / 10;
  }
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*(long *)(param_1 + 8) + 0x10) = 0x8000005a;
  if (*(long *)(param_1 + 0x20) != 0) {
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 8) + 0x10) = 4;
  }
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*(long *)(param_1 + 8) + 4) = 0x80;
  DataSynchronizationBarrier(3,1,0);
  if ((bVar1 & 1) == 0) {
    msleep(3);
  }
  uVar3 = *(uint *)(param_1 + 0x408) & 0x200 | 0x83;
  *(uint *)(param_1 + 0x408) = uVar3;
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*(long *)(param_1 + 8) + 4) = uVar3;
  DataSynchronizationBarrier(3,1,0);
  if ((bVar1 & 1) == 0) {
    msleep(10);
    _raw_spin_lock_irq(param_1);
  }
  *(long *)(param_1 + 0x410) = _jiffies + 0x4b;
  if (*(long *)(param_1 + 0x20) == 0) {
    lVar4 = *(long *)(param_1 + 0x30);
    if (*(long *)(param_1 + 0x30) == 0) {
      uVar3 = 0;
      uVar5 = 0;
    }
    else {
      while (*(long *)(lVar4 + 0x28) != 0) {
        lVar4 = *(long *)(lVar4 + 0x28);
      }
      DataSynchronizationBarrier(3,2,0);
      *(int *)(*(long *)(param_1 + 8) + 0x20) = (int)*(undefined8 *)(lVar4 + 0x10);
      uVar3 = 0x10;
      uVar5 = 2;
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if (*(long *)(param_1 + 0x28) != 0) {
      while (*(long *)(lVar4 + 0x28) != 0) {
        lVar4 = *(long *)(lVar4 + 0x28);
      }
      DataSynchronizationBarrier(3,2,0);
      *(int *)(*(long *)(param_1 + 8) + 0x28) = (int)*(undefined8 *)(lVar4 + 0x10);
      uVar3 = uVar3 | 0x20;
      uVar5 = uVar5 | 4;
    }
  }
  else {
    uVar3 = 0;
    uVar5 = 0;
  }
  if ((*(int *)(param_1 + -0x1b0) == 0) && (*(int *)(param_1 + -0x1b4) == 0)) {
    if (uVar3 == 0) goto LAB_001059b8;
  }
  else {
    uVar3 = uVar3 | 0xc;
  }
  uVar3 = uVar3 | *(uint *)(param_1 + 0x408);
  *(uint *)(param_1 + 0x408) = uVar3;
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*(long *)(param_1 + 8) + 4) = uVar3;
  if (uVar5 != 0) {
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(*(long *)(param_1 + 8) + 8) = uVar5;
  }
  DataSynchronizationBarrier(3,1,0);
LAB_001059b8:
  *(undefined4 *)(param_1 + 0x380) = 2;
  return 0;
}

