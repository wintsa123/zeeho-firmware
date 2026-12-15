// 功能：功能未能确认；可见对 _mcount、get_usb_role 的调用。
// rea decompile_all
// name: FUN_00101048
// address: 0x101048
// body: available
// range: 0x101048-0x1010e3 inclusive
// range: 0x1010e8-0x10111b inclusive
// range: 0x101120-0x101153 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f71f3212dcd025a4601fefe0d15dfade58de26717b77bce5d73ff9a617235a8c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00101048(undefined8 param_1,undefined8 param_2,char *param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined1 uStack_c;
  undefined2 uStack_b;
  undefined1 uStack_9;
  char cStack_8;
  undefined2 uStack_7;
  
  _mcount();
  iVar1 = get_usb_role();
  if (iVar1 == 1) {
    cStack_8 = '\0';
    local_10 = 0x5f627375;
    uStack_c = 0x68;
    uStack_b = 0x736f;
    uStack_9 = 0x74;
    iVar1 = sprintf(param_3,"%s\n",&local_10);
    return (long)iVar1;
  }
  if (iVar1 == 0) {
    local_10 = 0x6c6c756e;
    uStack_c = 0;
    iVar1 = sprintf(param_3,"%s\n",&local_10);
    return (long)iVar1;
  }
  if (iVar1 == 2) {
    local_10 = 0x5f627375;
    uStack_c = 100;
    uStack_b = 0x7665;
    uStack_9 = 0x69;
    cStack_8 = 99;
    uStack_7 = 0x65;
    iVar1 = sprintf(param_3,"%s\n",&local_10);
    return (long)iVar1;
  }
  printk("err: unknown otg role(%d)\n",iVar1);
  local_10 = 0x6e6b6e75;
  uStack_c = 0x6f;
  uStack_b = 0x6e77;
  uStack_9 = 0;
  iVar1 = sprintf(param_3,"%s\n",&local_10);
  return (long)iVar1;
}

