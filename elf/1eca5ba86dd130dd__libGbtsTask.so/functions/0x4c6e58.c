// 功能：功能未能确认；可见对 Send_DM_Mode_Change_Event、Send_DM_Switch_Role_Complete 的调用。
// rea decompile_all
// name: dm_unhandled_command
// address: 0x4c6e58
// body: available
// range: 0x4c6e58-0x4c6f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c6ee0 to 0x241980 DM_SendMessageAMphandle (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4c6f00 to 0x236110 Send_DM_Mode_Change_Event (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4c6f74 to 0x240df0 Send_DM_Switch_Role_Complete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_unhandled_command(ushort *param_1,undefined1 param_2)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  
  uVar1 = *param_1;
  if ((param_1[1] & 1) == 0) {
    return;
  }
  if (((ushort)(uVar1 - 0x30a) < 4) || (uVar1 == 0xa01)) {
    Send_DM_Mode_Change_Event(param_2,param_1 + 4,0,0);
    return;
  }
  if (uVar1 == 0x30e) {
    Send_DM_Switch_Role_Complete(param_2,param_1 + 2,0);
    return;
  }
  puVar3 = (ushort *)CsrPmemAlloc(0x60);
  puVar3[0] = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  puVar3[0x11] = 0;
  puVar3[0x12] = 0;
  puVar3[0x13] = 0;
  puVar3[0x14] = 0;
  puVar3[0x15] = 0;
  puVar3[0x16] = 0;
  puVar3[0x17] = 0;
  puVar3[0x18] = 0;
  puVar3[0x19] = 0;
  puVar3[0x1a] = 0;
  puVar3[0x1b] = 0;
  puVar3[0x1c] = 0;
  puVar3[0x1d] = 0;
  puVar3[0x1e] = 0;
  puVar3[0x1f] = 0;
  puVar3[0x20] = 0;
  puVar3[0x21] = 0;
  puVar3[0x22] = 0;
  puVar3[0x23] = 0;
  puVar3[0x24] = 0;
  puVar3[0x25] = 0;
  puVar3[0x26] = 0;
  puVar3[0x27] = 0;
  puVar3[0x28] = 0;
  puVar3[0x29] = 0;
  puVar3[0x2a] = 0;
  puVar3[0x2b] = 0;
  puVar3[0x2c] = 0;
  puVar3[0x2d] = 0;
  puVar3[0x2e] = 0;
  puVar3[0x2f] = 0;
  *puVar3 = uVar1 ^ 0x200;
  *(undefined1 *)(puVar3 + 2) = param_2;
  if ((uVar1 >> 9 & 1) != 0) {
    cVar2 = dm_hci_handle_and_tbdaddr(uVar1);
    if (cVar2 == '\0') {
      *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(param_1 + 4);
    }
    else {
      tbdaddr_copy(puVar3 + 4,param_1 + 4);
    }
    uVar1 = *puVar3;
    if (uVar1 < 0xc7d) {
      if (((uVar1 < 0xc7b) && (uVar1 != 0x41d)) && (uVar1 != 0xc2d)) goto LAB_004c6ed0;
    }
    else if (uVar1 != 0x1405) goto LAB_004c6ed0;
    *(undefined4 *)(puVar3 + 10) = *(undefined4 *)(param_1 + 10);
  }
LAB_004c6ed0:
  DM_SendMessageAMphandle(puVar3);
  return;
}

