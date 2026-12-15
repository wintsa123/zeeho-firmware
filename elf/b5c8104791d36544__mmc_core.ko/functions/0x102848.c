// 功能：功能未能确认；可见对 _mcount、kstrtoll 的调用。
// rea decompile_all
// name: FUN_00102848
// address: 0x102848
// body: available
// range: 0x102848-0x102923 inclusive
// range: 0x102928-0x10292f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102848(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulong local_8;
  
  _mcount();
  iVar1 = kstrtoll(param_3,0,&local_8);
  if (iVar1 == 0) {
    if (local_8 == 2) {
      *(undefined8 *)(param_1 + 0x508) = 0;
      *(undefined8 *)(param_1 + 0x510) = 0;
      *(undefined8 *)(param_1 + 0x518) = 0;
      *(undefined8 *)(param_1 + 0x520) = 0;
      *(undefined8 *)(param_1 + 0x528) = 0;
      *(undefined8 *)(param_1 + 0x530) = 0;
      *(undefined8 *)(param_1 + 0x538) = 0;
      *(undefined8 *)(param_1 + 0x540) = 0;
      *(undefined8 *)(param_1 + 0x548) = 0;
      *(undefined8 *)(param_1 + 0x550) = 0;
      *(undefined8 *)(param_1 + 0x558) = 0;
      *(undefined8 *)(param_1 + 0x560) = 0;
      *(undefined8 *)(param_1 + 0x568) = 0;
      *(undefined8 *)(param_1 + 0x570) = 0;
      *(undefined8 *)(param_1 + 0x578) = 0;
      *(undefined8 *)(param_1 + 0x580) = 0;
      *(undefined8 *)(param_1 + 0x588) = 0;
      *(undefined8 *)(param_1 + 0x590) = 0;
      *(undefined8 *)(param_1 + 0x598) = 0;
      *(undefined8 *)(param_1 + 0x5a0) = 0;
      *(undefined8 *)(param_1 + 0x5a8) = 0;
      *(undefined8 *)(param_1 + 0x5b0) = 0;
      *(undefined8 *)(param_1 + 0x5b8) = 0;
      *(undefined8 *)(param_1 + 0x5c0) = 0;
      *(undefined8 *)(param_1 + 0x5c8) = 0;
      *(undefined8 *)(param_1 + 0x5d0) = 0;
      *(undefined8 *)(param_1 + 0x5d8) = 0;
      *(undefined8 *)(param_1 + 0x5e0) = 0;
      *(undefined8 *)(param_1 + 0x5e8) = 0;
      *(undefined8 *)(param_1 + 0x5f0) = 0;
      *(undefined8 *)(param_1 + 0x5f8) = 0;
      *(undefined8 *)(param_1 + 0x600) = 0;
      *(undefined8 *)(param_1 + 0x608) = 0;
      *(undefined8 *)(param_1 + 0x610) = 0;
      *(undefined8 *)(param_1 + 0x618) = 0;
      *(undefined8 *)(param_1 + 0x620) = 0;
      *(undefined8 *)(param_1 + 0x628) = 0;
      *(undefined8 *)(param_1 + 0x630) = 0;
      *(undefined8 *)(param_1 + 0x638) = 0;
      *(undefined8 *)(param_1 + 0x640) = 0;
      *(undefined8 *)(param_1 + 0x648) = 0;
      *(undefined8 *)(param_1 + 0x650) = 0;
      *(undefined8 *)(param_1 + 0x658) = 0;
      *(undefined8 *)(param_1 + 0x660) = 0;
      *(undefined8 *)(param_1 + 0x668) = 0;
      *(undefined8 *)(param_1 + 0x670) = 0;
      *(undefined8 *)(param_1 + 0x678) = 0;
      *(undefined8 *)(param_1 + 0x680) = 0;
      *(undefined8 *)(param_1 + 0x688) = 0;
      *(undefined8 *)(param_1 + 0x690) = 0;
      *(undefined8 *)(param_1 + 0x698) = 0;
      *(undefined8 *)(param_1 + 0x6a0) = 0;
    }
    else if (local_8 < 2) {
      *(int *)(param_1 + 0x500) = (int)local_8;
    }
  }
  else {
    param_4 = 0xffffffffffffffea;
  }
  return param_4;
}

