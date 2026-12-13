// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00386da4
// address: 0x386da4
// body: available
// range: 0x386da4-0x386ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x386e00 to 0x384458 FUN_00384458 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x386e4c to 0x386ae8 FUN_00386ae8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x386e84 to 0x386c78 FUN_00386c78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x386e94 to 0x384be4 FUN_00384be4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x386ea0 to 0x385580 FUN_00385580 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00386da4(long param_1,undefined1 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long lVar2;
  
  *(undefined1 *)(param_1 + 0x18) = 0;
  if (*(byte *)(param_1 + 0x10d) < *(byte *)(param_1 + 0x10e)) {
    FUN_00384458(param_1,*(undefined1 *)(param_1 + 0x19),param_3,param_2);
    return;
  }
  lVar2 = *(long *)(param_1 + 0x110);
  if (lVar2 == 0) {
    if (*(char *)(param_1 + 0x1a) == -0x74) {
      FUN_00385580();
      return;
    }
    if ((*(char *)(param_1 + 0x127) == '\x02') &&
       (*(char *)(*(long *)(param_1 + 0x118) + 0x28) == -0x7d)) {
      FUN_00386c78(param_1,*(undefined1 *)(*(long *)(param_1 + 0x118) + 1),1);
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x1a) == '\x11') {
      uVar1 = 2;
      if (*(long *)(lVar2 + 0x40) != 0) {
        uVar1 = 1;
      }
      FUN_003846a4(param_1,*(undefined8 *)(lVar2 + 0x48),uVar1);
      *(undefined8 *)(lVar2 + 0x48) = 0;
      return;
    }
    if ((*(char *)(param_1 + 0x127) == '\x02') && (*(char *)(param_1 + 0x101) != '\x06')) {
      if (*(char *)(param_1 + 0x10f) == '\x04') {
        FUN_00384be4(param_1,1);
        return;
      }
      FUN_00386ae8();
      return;
    }
  }
  return;
}

