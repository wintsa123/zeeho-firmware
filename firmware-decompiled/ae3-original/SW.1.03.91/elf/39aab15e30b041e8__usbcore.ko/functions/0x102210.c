// 功能：功能未能确认；可见对 _mcount、usb_control_msg 的调用。
// rea decompile_all
// name: usb_disable_ltm
// address: 0x102210
// body: available
// range: 0x102210-0x1022cb inclusive
// range: 0x1022d0-0x1022e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 usb_disable_ltm(int *param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  _mcount();
  if ((((((*(uint *)(*(long *)(*(long *)(param_1 + 0x10) + 0x60) + 0x1c) < 5) ||
         (lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x10) + 0x60) + 0x360), lVar1 == 0)) ||
        (lVar1 = *(long *)(lVar1 + 0x10), lVar1 == 0)) ||
       (((*(byte *)(lVar1 + 3) >> 1 & 1) == 0 || ((uint)param_1[7] < 5)))) ||
      ((*(long *)(param_1 + 0xd8) == 0 ||
       ((lVar1 = *(long *)(*(long *)(param_1 + 0xd8) + 0x10), lVar1 == 0 ||
        ((*(byte *)(lVar1 + 3) >> 1 & 1) == 0)))))) || (*(long *)(param_1 + 0xdc) == 0)) {
    return 0;
  }
  uVar2 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,1,0,0x32,0,0,0,5000);
  return uVar2;
}

