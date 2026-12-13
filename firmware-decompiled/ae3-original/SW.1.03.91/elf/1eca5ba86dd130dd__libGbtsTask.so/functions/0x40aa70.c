// 功能：功能未能确认；可见对 dm_hci_ulp_add_device_to_white_list_req、dm_hci_ulp_set_scan_parameters_req 的调用。
// rea decompile_all
// name: FUN_0040aa70
// address: 0x40aa70
// body: available
// range: 0x40aa70-0x40ab3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040aa70(undefined8 param_1,long param_2,long param_3,long param_4)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  undefined8 local_8;
  
  local_8 = 0;
  if (*(char *)(param_4 + 4) == '\0') {
    if (*(short *)(param_3 + 0xe) != 0) {
      uVar1 = *(short *)(param_3 + 0xe) - 1;
      *(ushort *)(param_3 + 0xe) = uVar1;
      dm_hci_ulp_add_device_to_white_list_req
                (*(long *)(param_3 + 0x10) + (ulong)uVar1 * 0xc,&local_8);
      uVar2 = 0x2211;
      pcVar4 = FUN_0040aa70;
      goto LAB_0040aac4;
    }
    uVar3 = *(undefined1 *)(param_3 + 0xc);
  }
  else {
    *(undefined1 *)(param_3 + 0xc) = 0;
    uVar3 = 0;
  }
  dm_hci_ulp_set_scan_parameters_req
            (*(undefined1 *)(param_3 + 7),*(undefined2 *)(param_3 + 8),*(undefined2 *)(param_3 + 10)
             ,0,uVar3,&local_8);
  uVar2 = 0x220b;
  pcVar4 = (code *)&LAB_0040bd84;
LAB_0040aac4:
  CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,uVar2,param_3,local_8,pcVar4);
  *(undefined8 *)(param_2 + 0x78) = 0;
  return;
}

