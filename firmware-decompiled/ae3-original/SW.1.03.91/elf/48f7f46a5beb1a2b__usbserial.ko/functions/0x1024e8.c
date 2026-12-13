// 功能：功能未能确认；可见对 _mcount、test_and_set_bit 的调用。
// rea decompile_all
// name: usb_serial_generic_write_start
// address: 0x1024e8
// body: available
// range: 0x1024e8-0x102543 inclusive
// range: 0x102548-0x102633 inclusive
// range: 0x102638-0x10265b inclusive
// range: 0x102660-0x1026f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0722c940b2c26c4eaf537129e96390a9c80abf29e75ebde0089d76cfe61a4692
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usb_serial_generic_write_start(long *param_1,undefined4 param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  
  plVar1 = param_1 + 0x52;
  _mcount();
  iVar4 = test_and_set_bit(0,plVar1);
  if (iVar4 != 0) {
    return 0;
  }
  plVar2 = param_1 + 0x2e;
  plVar3 = param_1 + 0x4a;
  while ((uVar7 = _raw_spin_lock_irqsave(plVar2), param_1[0x4a] != 0 &&
         ((int)param_1[0x43] != *(int *)((long)param_1 + 0x21c)))) {
    iVar4 = find_next_bit(plVar3,2,0);
    _raw_spin_unlock_irqrestore(plVar2,uVar7);
    lVar8 = param_1[(long)iVar4 + 0x48];
    iVar5 = (**(code **)(*(long *)(*param_1 + 8) + 0x1e0))
                      (param_1,*(undefined8 *)(lVar8 + 0x68),(long)(int)param_1[0x41]);
    *(int *)(lVar8 + 0x88) = iVar5;
    uVar7 = _raw_spin_lock_irqsave(plVar2);
    *(int *)(param_1 + 0x51) = (int)param_1[0x51] + iVar5;
    _raw_spin_unlock_irqrestore(plVar2,uVar7);
    clear_bit(iVar4,plVar3);
    iVar6 = usb_submit_urb(lVar8,param_2);
    if (iVar6 != 0) {
      if (((*(byte *)(param_1 + 0x20) & 1) == 0) || (DAT_00104eb0 == '\0')) {
        DAT_00104eb0 = '\x01';
        dev_err(param_1 + 0x5c,"%s - error submitting urb: %d\n","usb_serial_generic_write_start",
                iVar6);
      }
      set_bit(iVar4,plVar3);
      uVar7 = _raw_spin_lock_irqsave(plVar2);
      *(int *)(param_1 + 0x51) = (int)param_1[0x51] - iVar5;
      _raw_spin_unlock_irqrestore(plVar2,uVar7);
      DataMemoryBarrier(2,3);
      clear_bit(0,plVar1);
      return iVar6;
    }
  }
  DataMemoryBarrier(2,3);
  clear_bit(0,plVar1);
  _raw_spin_unlock_irqrestore(plVar2,uVar7);
  return 0;
}

