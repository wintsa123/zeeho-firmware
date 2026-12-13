// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: FUN_00100f60
// address: 0x100f60
// body: available
// range: 0x100f60-0x1010ab inclusive
// range: 0x1010b0-0x1010ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5df9227568d7aae2a251dd4e943a09390f4ec4215872a06b598943f876c3fa3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100f60(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0xd8);
  lVar5 = lVar3 + 0xcc;
  _raw_spin_lock_bh(lVar5);
  if (*(int *)(lVar3 + 0xe8) != 0) {
    *(int *)(lVar3 + 0xe8) = *(int *)(lVar3 + 0xe8) + -1;
    FUN_00100f00(lVar3);
    _raw_spin_unlock_bh(lVar5);
    return;
  }
  if (*(long *)(param_1 + 200) == 0) {
    _raw_spin_unlock_bh(lVar5);
    return;
  }
  *(int *)(lVar3 + 0x118) = *(int *)(lVar3 + 0x118) + 1;
  _raw_spin_unlock_bh(lVar5);
  lVar3 = *(long *)(param_1 + 200);
  lVar5 = sp_el0;
  *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 0x200;
  uVar4 = 0;
  _raw_spin_lock(lVar3 + 0x420);
  lVar5 = tpidr_el1;
  uVar2 = *(undefined4 *)(&cpu_number + lVar5);
  if (*(int *)(lVar3 + 0x408) != 0) {
    do {
      lVar5 = uVar4 * 0x200;
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar1;
      lVar5 = *(long *)(lVar3 + 0x400) + lVar5;
      _raw_spin_lock(lVar5 + 0x80);
      *(undefined4 *)(lVar5 + 0x84) = uVar2;
      set_bit(2,lVar5 + 0x90);
      *(undefined4 *)(lVar5 + 0x84) = 0xffffffff;
      _raw_spin_unlock(lVar5 + 0x80);
    } while (uVar1 < *(uint *)(lVar3 + 0x408));
  }
  uVar4 = 0;
  usbnet_start_xmit(0,*(undefined8 *)(param_1 + 200));
  lVar5 = *(long *)(param_1 + 200);
  if (*(int *)(lVar5 + 0x408) != 0) {
    do {
      lVar3 = uVar4 * 0x200;
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar1;
      lVar3 = *(long *)(lVar5 + 0x400) + lVar3;
      clear_bit(2,lVar3 + 0x90);
      netif_schedule_queue(lVar3);
    } while (uVar1 < *(uint *)(lVar5 + 0x408));
  }
  _raw_spin_unlock(lVar5 + 0x420);
  __local_bh_enable_ip(0x101080,0x200);
  return;
}

