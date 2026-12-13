// 功能：设置 item_value。
// rea decompile_all
// name: set_item_value
// address: 0x103cec
// body: available
// range: 0x103cec-0x103daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 set_item_value(long param_1,char param_2)

{
  int *piVar1;
  long lVar2;
  
  if (param_1 == 0) {
    _nc_Default_Item[0x3a] = param_2;
  }
  else {
    lVar2 = *(long *)(param_1 + 0x20);
    if (((*(uint *)(param_1 + 0x30) & 1) == 0) ||
       ((lVar2 != 0 && ((*(uint *)(lVar2 + 0xb0) & 1) != 0)))) {
      piVar1 = __errno_location();
      *piVar1 = -0xc;
      return 0xfffffff4;
    }
    if (((*(char *)(param_1 + 0x3a) != param_2) && (*(char *)(param_1 + 0x3a) = param_2, lVar2 != 0)
        ) && ((*(ushort *)(lVar2 + 0xb4) & 1) != 0)) {
      wmove(*(undefined8 *)(lVar2 + 0x30),
            (int)*(short *)(lVar2 + 0x1a) * (int)*(short *)(param_1 + 0x36),
            ((int)*(short *)(lVar2 + 0x14) + (int)*(short *)(lVar2 + 0x18)) *
            (int)*(short *)(param_1 + 0x38));
      _nc_Post_Item(lVar2,param_1);
      _nc_Show_Menu(lVar2);
    }
  }
  piVar1 = __errno_location();
  *piVar1 = 0;
  return 0;
}

