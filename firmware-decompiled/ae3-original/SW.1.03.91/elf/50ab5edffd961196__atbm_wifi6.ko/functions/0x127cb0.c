// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: ieee80211_chandef_to_op_class
// address: 0x127cb0
// body: available
// range: 0x127cb0-0x127d0b inclusive
// range: 0x127d10-0x127d5b inclusive
// range: 0x127d60-0x127f2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_chandef_to_op_class(long param_1,undefined1 *param_2)

{
  ushort uVar1;
  uint uVar2;
  
  _mcount();
  uVar1 = *(ushort *)(*(long *)(param_1 + 0x18) + 4);
  if (uVar1 - 0x96c < 0x3d) {
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 0:
    case 1:
      *param_2 = 0x51;
      return 1;
    case 2:
      *param_2 = 0x54;
      return 1;
    case 3:
      *param_2 = 0x53;
      return 1;
    }
  }
  else {
    if (uVar1 == 0x9b4) {
      *param_2 = 0x52;
      return 1;
    }
    uVar2 = (uint)uVar1;
    if (uVar2 - 0x143c < 0x3d) {
      switch(*(undefined4 *)(param_1 + 0x10)) {
      case 0:
      case 1:
        *param_2 = 0x9b;
        return 1;
      case 2:
        *param_2 = 0x75;
        return 1;
      case 3:
        *param_2 = 0x74;
        return 1;
      }
    }
    else if (uVar2 - 0x148c < 0x3d) {
      switch(*(undefined4 *)(param_1 + 0x10)) {
      case 0:
      case 1:
        *param_2 = 0x76;
        return 1;
      case 2:
        *param_2 = 0x78;
        return 1;
      case 3:
        *param_2 = 0x77;
        return 1;
      }
    }
    else if (uVar2 - 0x157c < 0xdd) {
      switch(*(undefined4 *)(param_1 + 0x10)) {
      case 0:
      case 1:
        *param_2 = 0x79;
        return 1;
      case 2:
        *param_2 = 0x7b;
        return 1;
      case 3:
        *param_2 = 0x7a;
        return 1;
      }
    }
    else {
      if (100 < uVar2 - 0x1671) {
        if (uVar1 - 0xe3d0 < 0x2a31) {
          *param_2 = 0xb4;
          return 1;
        }
        return 0;
      }
      switch(*(undefined4 *)(param_1 + 0x10)) {
      case 0:
      case 1:
        *param_2 = 0x7d;
        return 1;
      case 2:
        *param_2 = 0x7f;
        return 1;
      case 3:
        *param_2 = 0x7e;
        return 1;
      }
    }
  }
  printk(&DAT_002b8b30,atbm_log);
  return 0;
}

