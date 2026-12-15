// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_001778c8
// address: 0x1778c8
// body: available
// range: 0x1778c8-0x177983 inclusive
// range: 0x177988-0x177a13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001778c8(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ushort local_3a;
  undefined1 auStack_38 [16];
  code *local_28;
  undefined1 local_1f;
  undefined8 local_8;
  
  _mcount();
  local_3a = 0;
  lVar2 = *(long *)(*(long *)(param_1 + 0x50) + 8);
  if (DAT_002d09ab == '\0') {
    DAT_002d09ab = '\x01';
    printk(&DAT_002c6890,atbm_log);
  }
  if (*(long *)(lVar2 + 0x568) == lVar2 + 0x568) {
    uVar3 = 1;
    if ((*(ulong *)(param_1 + 0x10) & 1) == 0) {
      (**(code **)(*(long *)(lVar2 + 0x5c0) + 0x30))(*(undefined8 *)(lVar2 + 0x5c8));
      if (((*(long *)(lVar2 + 0x770) == 0) || (*(int *)(lVar2 + 0x778) == 1)) ||
         (*(int *)(lVar2 + 0x624) == 0)) {
        (**(code **)(*(long *)(lVar2 + 0x5c0) + 0x38))(*(undefined8 *)(lVar2 + 0x5c8));
        return 1;
      }
      atbm_bh_read_ctrl_reg_unlock(lVar2,&local_3a);
      if ((local_3a & 0xcfff) == 0) {
        lVar1 = *(long *)(lVar2 + 0x5c8);
        uVar3 = 0;
      }
      else {
        lVar1 = sp_el0;
        *(undefined8 *)(lVar1 + 0x18) = 0;
        lVar1 = *(long *)(lVar2 + 0x5c8);
        local_28 = atbm_rx_tasklet_process_encap;
        local_1f = 1;
        local_8 = *(undefined8 *)(lVar1 + 0xe8);
        if (*(code **)(lVar1 + 0xd0) != (code *)0x0) {
          (**(code **)(lVar1 + 0xd0))(auStack_38);
          lVar1 = *(long *)(lVar2 + 0x5c8);
        }
        uVar3 = 1;
      }
      (**(code **)(*(long *)(lVar2 + 0x5c0) + 0x38))(lVar1);
    }
  }
  else {
    uVar3 = 1;
    set_bit(0,param_1 + 0x10);
  }
  return uVar3;
}

