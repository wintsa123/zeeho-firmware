// 功能：功能未能确认；可见对 nl_dump_line、nl_cancel_down_bytes 的调用。
// rea decompile_all
// name: FUN_00128cb4
// address: 0x128cb4
// body: available
// range: 0x128cb4-0x128e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00128cb4(long param_1,undefined8 param_2)

{
  code *pcVar1;
  double dVar2;
  char *local_48;
  char acStack_40 [9];
  undefined1 local_37;
  
  FUN_00128a44();
  nl_dump_line(param_2,
               "    Stats:    bytes    packets     errors    dropped   fifo-err compressed\n");
  dVar2 = (double)nl_cancel_down_bytes(*(undefined8 *)(param_1 + 0xd8),&local_48);
  strcpy(acStack_40,"     RX %X.2f %s %10lu %10lu %10lu %10lu %10lu\n");
  local_37 = 0x39;
  if (*local_48 != 'B') {
    local_37 = 0x37;
  }
  nl_dump_line((double)(float)dVar2,param_2,acStack_40,local_48,*(undefined8 *)(param_1 + 200),
               *(undefined8 *)(param_1 + 0xe8),*(undefined8 *)(param_1 + 0xf8),
               *(undefined8 *)(param_1 + 0x118),*(undefined8 *)(param_1 + 0x108));
  dVar2 = (double)nl_cancel_down_bytes(*(undefined8 *)(param_1 + 0xe0),&local_48);
  strcpy(acStack_40,"     TX %X.2f %s %10lu %10lu %10lu %10lu %10lu\n");
  local_37 = 0x39;
  if (*local_48 != 'B') {
    local_37 = 0x37;
  }
  nl_dump_line((double)(float)dVar2,param_2,acStack_40,local_48,*(undefined8 *)(param_1 + 0xd0),
               *(undefined8 *)(param_1 + 0xf0),*(undefined8 *)(param_1 + 0x100),
               *(undefined8 *)(param_1 + 0x120),*(undefined8 *)(param_1 + 0x110));
  nl_dump_line(param_2,
               "    Errors:  length       over        crc      frame     missed  multicast\n");
  nl_dump_line(param_2,"     RX  %10lu %10lu %10lu %10lu %10lu %10lu\n",
               *(undefined8 *)(param_1 + 0x128),*(undefined8 *)(param_1 + 0x130),
               *(undefined8 *)(param_1 + 0x138),*(undefined8 *)(param_1 + 0x140),
               *(undefined8 *)(param_1 + 0x148),*(undefined8 *)(param_1 + 0x178));
  nl_dump_line(param_2,"            aborted    carrier  heartbeat     window  collision\n");
  nl_dump_line(param_2,"     TX  %10lu %10lu %10lu %10lu %10lu\n",*(undefined8 *)(param_1 + 0x150),
               *(undefined8 *)(param_1 + 0x158),*(undefined8 *)(param_1 + 0x160),
               *(undefined8 *)(param_1 + 0x168),*(undefined8 *)(param_1 + 0x170));
  if ((*(long *)(param_1 + 0x2e0) != 0) &&
     (pcVar1 = *(code **)(*(long *)(param_1 + 0x2e0) + 0x30), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1,param_2);
  }
  FUN_001266a8(param_1,&LAB_00125c74,param_2);
  if ((*(ulong *)(param_1 + 0x30) >> 0x21 & 1) != 0) {
    FUN_00133e88(param_1,param_2);
  }
  return;
}

