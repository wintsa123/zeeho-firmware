// 功能：功能未能确认；可见对 Send_DM_Mode_Change_Event 的调用。
// rea decompile_all
// name: dm_acl_hci_mode_change
// address: 0x4c4ad8
// body: available
// range: 0x4c4ad8-0x4c4b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c4b38 to 0x4c4a08 FUN_004c4a08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4c4b6c to 0x4c4a08 FUN_004c4a08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_acl_hci_mode_change(long param_1,char param_2,undefined1 param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x28) = param_3;
  Send_DM_Mode_Change_Event(param_2,param_1 + 0x10,param_3);
  uVar1 = *(ushort *)(param_1 + 0x1e);
  if (param_2 == '\0') {
    *(undefined2 *)(param_1 + 0xfe) = 3;
    uVar2 = 3;
    if ((uVar1 & 0x80) != 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
    if ((uVar1 >> 7 & 1) != 0) {
      uVar2 = 2;
      if (*(short *)(param_1 + 0xfe) != 0) {
        *(short *)(param_1 + 0xfe) = *(short *)(param_1 + 0xfe) + -1;
        *(ushort *)(param_1 + 0x1e) = uVar1 & 0xff7f;
        FUN_004c4a08(2,param_1);
        return;
      }
    }
  }
  *(ushort *)(param_1 + 0x1e) = uVar1 & 0xff7f;
  FUN_004c4a08(uVar2,param_1);
  return;
}

