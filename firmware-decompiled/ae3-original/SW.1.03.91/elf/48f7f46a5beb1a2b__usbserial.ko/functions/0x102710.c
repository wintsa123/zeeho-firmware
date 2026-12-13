// 功能：功能未能确认；可见对 _mcount、tty_termios_baud_rate 的调用。
// rea decompile_all
// name: usb_serial_generic_wait_until_sent
// address: 0x102710
// body: available
// range: 0x102710-0x1027cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0722c940b2c26c4eaf537129e96390a9c80abf29e75ebde0089d76cfe61a4692
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void usb_serial_generic_wait_until_sent(long param_1,ulong param_2)

{
  long lVar1;
  uint uVar2;
  ulong *puVar3;
  char cVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar7 = 1;
  _mcount();
  plVar6 = *(long **)(param_1 + 0x288);
  uVar5 = tty_termios_baud_rate(param_1 + 0x130);
  if (uVar5 != 0) {
    uVar2 = 0;
    if (uVar5 != 0) {
      uVar2 = 0x9c4 / uVar5;
    }
    uVar7 = (ulong)uVar2;
    if (uVar7 == 0) {
      uVar7 = 1;
    }
  }
  uVar8 = 0;
  if (param_2 != 0) {
    if (param_2 < uVar7) {
      uVar7 = param_2;
    }
    uVar8 = param_2;
  }
  puVar3 = (ulong *)sp_el0;
  lVar1 = _jiffies + uVar8;
  while( true ) {
    cVar4 = (**(code **)(*(long *)(*plVar6 + 8) + 0x168))(plVar6);
    if (cVar4 != '\0') {
      return;
    }
    schedule_timeout_interruptible(uVar7);
    if ((*puVar3 & 1) != 0) break;
    if ((param_2 != 0) && (lVar1 - _jiffies < 0)) {
      return;
    }
  }
  return;
}

