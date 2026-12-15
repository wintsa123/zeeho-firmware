// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: usb_serial_generic_tiocmiwait
// address: 0x102f38
// body: available
// range: 0x102f38-0x102feb inclusive
// range: 0x102ff0-0x103033 inclusive
// range: 0x103038-0x103053 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0722c940b2c26c4eaf537129e96390a9c80abf29e75ebde0089d76cfe61a4692
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong usb_serial_generic_tiocmiwait(long param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auStack_58 [40];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x288);
  uVar3 = _raw_spin_lock_irqsave(lVar5 + 0x170);
  local_8 = *(undefined4 *)(lVar5 + 0x284);
  local_30 = *(undefined8 *)(lVar5 + 0x25c);
  uStack_28 = *(undefined8 *)(lVar5 + 0x264);
  local_20 = *(undefined8 *)(lVar5 + 0x26c);
  uStack_18 = *(undefined8 *)(lVar5 + 0x274);
  local_10 = *(undefined8 *)(lVar5 + 0x27c);
  _raw_spin_unlock_irqrestore(lVar5 + 0x170,uVar3);
  cVar1 = FUN_00102e10(*(undefined8 *)(param_1 + 0x288),param_2,&local_30);
  if (cVar1 == '\0') {
    init_wait_entry(auStack_58,0);
    while( true ) {
      uVar4 = prepare_to_wait_event(lVar5 + 0xd8,auStack_58,1);
      cVar1 = FUN_00102e10(*(undefined8 *)(param_1 + 0x288),param_2,&local_30);
      if (cVar1 != '\0') break;
      if (uVar4 != 0) {
        if ((int)uVar4 != 0) {
          return uVar4 & 0xffffffff;
        }
        goto LAB_00102fb4;
      }
      schedule();
    }
    finish_wait(lVar5 + 0xd8,auStack_58);
  }
LAB_00102fb4:
  uVar2 = 0xfffffffb;
  if ((*(ulong *)(lVar5 + 0xf8) & 1) != 0) {
    uVar2 = 0;
  }
  return (ulong)uVar2;
}

