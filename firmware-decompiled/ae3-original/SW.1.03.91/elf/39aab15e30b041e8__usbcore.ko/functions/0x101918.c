// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: FUN_00101918
// address: 0x101918
// body: available
// range: 0x101918-0x1019b3 inclusive
// range: 0x1019b8-0x1019f3 inclusive
// range: 0x1019f8-0x101a1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00101918(long param_1,long param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  _mcount();
  if (param_3 - 1 < 2) {
    iVar1 = FUN_00101680(param_2,param_3,0);
    if (iVar1 == 0) {
      FUN_001017c8(param_2,param_3,0);
      iVar1 = (**(code **)(*(long *)(param_1 + 0x108) + 0x148))(param_1,param_2,param_3);
      if (iVar1 != 0) {
        dev_warn(param_2 + 0x98,
                 "Could not disable xHCI %s timeout, bus schedule bandwidth may be impacted.\n",
                 (&PTR_DAT_0011f328)[param_3]);
      }
      if (param_3 != 1) {
        *(byte *)(param_2 + 0x485) = *(byte *)(param_2 + 0x485) & 0xef;
        return 0;
      }
      *(byte *)(param_2 + 0x485) = *(byte *)(param_2 + 0x485) & 0xf7;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff0;
    }
  }
  else {
    uVar2 = 0xffffffea;
    dev_warn(param_2 + 0x98,"%s: Can\'t disable non-U1 or U2 state.\n","usb_disable_link_state");
  }
  return uVar2;
}

