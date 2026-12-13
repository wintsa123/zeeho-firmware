// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 0xc84 处的操作。
// rea decompile_all
// name: FUN_0042fb70
// address: 0x42fb70
// body: available
// range: 0x42fb70-0x42fcd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042fb70(long param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,long param_7,long param_8)

{
  char *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = " (auto_join)";
  if (param_5 == 0) {
    pcVar1 = "";
  }
  FUN_004161dc(2,
               "P2P: Request to join existing group (iface %02x:%02x:%02x:%02x:%02x:%02x dev %02x:%02x:%02x:%02x:%02x:%02x op_freq=%d)%s"
               ,*(undefined1 *)param_2,*(undefined1 *)((long)param_2 + 1),
               *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 5),
               *(undefined1 *)param_3,*(undefined1 *)((long)param_3 + 1),
               *(undefined1 *)((long)param_3 + 2),*(undefined1 *)((long)param_3 + 3),
               *(undefined1 *)(param_3 + 1),*(undefined1 *)((long)param_3 + 5),param_6,pcVar1);
  if (param_7 != 0 && param_8 != 0) {
    uVar2 = FUN_004151ec(param_7,param_8);
    FUN_004161dc(2,"P2P: Group SSID specified: %s",uVar2);
  }
  *(byte *)(param_1 + 0xd34) = *(byte *)(param_1 + 0xd34) & 0xfc | param_5 != 0;
  *(undefined4 *)(param_1 + 0xc78) = *param_2;
  *(undefined4 *)(param_1 + 0xc7a) = *(undefined4 *)((long)param_2 + 2);
  *(undefined4 *)(param_1 + 0xc7e) = *param_3;
  *(undefined4 *)(param_1 + 0xc80) = *(undefined4 *)((long)param_3 + 2);
  *(undefined4 *)(param_1 + 0xc84) = param_4;
  FUN_0042fb34(param_1);
  *(undefined4 *)(param_1 + 0xcb0) = 0;
  FUN_00430d80(param_1,param_6,param_7,param_8);
  return 0;
}

