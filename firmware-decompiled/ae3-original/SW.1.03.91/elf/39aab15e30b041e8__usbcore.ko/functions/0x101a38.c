// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: usb_set_device_state
// address: 0x101a38
// body: available
// range: 0x101a38-0x101ac3 inclusive
// range: 0x101ac8-0x101b13 inclusive
// range: 0x101b18-0x101b77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void usb_set_device_state(long param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  byte bVar3;
  
  _mcount();
  uVar2 = _raw_spin_lock_irqsave(&DAT_00128018);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      FUN_001010e0(param_1);
    }
    else {
      if (*(long *)(param_1 + 0x38) == 0) {
        if (iVar1 != 8) {
          if (param_2 != 8) {
            *(int *)(param_1 + 0x18) = param_2;
            _raw_spin_unlock_irqrestore(&DAT_00128018);
            return;
          }
          goto LAB_00101af0;
        }
      }
      else if (iVar1 != 8) {
        if (param_2 != 8) {
          bVar3 = 0;
          if ((param_2 == 7) && ((*(uint *)(param_1 + 0x4bc) >> 9 & 1) == 0)) {
            bVar3 = *(byte *)(*(long *)(param_1 + 0x370) + 7) & 0x20;
          }
          *(int *)(param_1 + 0x18) = param_2;
          _raw_spin_unlock_irqrestore(&DAT_00128018);
          device_set_wakeup_capable(param_1 + 0x98,bVar3 != 0);
          return;
        }
LAB_00101af0:
        *(int *)(param_1 + 0x18) = param_2;
        *(long *)(param_1 + 0x4c8) = *(long *)(param_1 + 0x4c8) + _jiffies;
        _raw_spin_unlock_irqrestore(&DAT_00128018);
        return;
      }
      if (param_2 != 8) {
        *(int *)(param_1 + 0x18) = param_2;
        *(long *)(param_1 + 0x4c8) = *(long *)(param_1 + 0x4c8) - _jiffies;
        _raw_spin_unlock_irqrestore(&DAT_00128018);
        return;
      }
    }
  }
  _raw_spin_unlock_irqrestore(&DAT_00128018,uVar2);
  return;
}

