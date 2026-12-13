// 功能：功能未能确认；可见对 dm_hci_ulp_set_advertise_enable_req、gap_get_local_address 的调用。
// rea decompile_all
// name: FUN_0040b298
// address: 0x40b298
// body: available
// range: 0x40b298-0x40b463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0040b298(long param_1,long param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined1 local_20 [4];
  undefined2 local_1c [2];
  long local_18;
  undefined8 local_10;
  undefined1 auStack_c [4];
  undefined4 local_8;
  
  local_18 = 0;
  if (*(short *)(param_2 + 0x30) == 0) {
    if (*(char *)(param_2 + 0x18) == '\0') {
      if (*(char *)(param_2 + 8) == '\0') {
        if ((*(byte *)(param_2 + 7) & 1) == 0) {
          if ((byte)(*(char *)(param_2 + 6) - 1U) < 2) {
            dm_hci_ulp_set_advertise_enable_req(1,&local_18);
            uVar3 = 0x220a;
            pcVar4 = (code *)&LAB_0040b01c;
          }
          else {
            if (*(char *)(param_2 + 6) != '\x04') {
              return 0;
            }
            FUN_0040ac44(*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4),0,
                         *(undefined1 *)(param_1 + 0x87e),*(undefined1 *)(param_1 + 0x87f),0,0xc);
            pcVar4 = (code *)0x0;
            uVar3 = 0;
          }
        }
        else {
          local_10 = 0;
          local_8 = 0;
          uVar3 = gap_get_local_address();
          local_20 = (undefined1  [4])0x0;
          local_1c[0] = 0;
          bdaddr_to_hex(uVar3,local_20);
          puVar1 = local_1c;
          do {
            puVar2 = (undefined2 *)((long)puVar1 + -1);
            *(undefined1 *)((long)puVar1 + 1) = *(undefined1 *)puVar1;
            puVar1 = puVar2;
          } while (puVar2 != (undefined2 *)(local_20 + -1));
          hex_to_addr(local_20,auStack_c);
          dm_hci_ulp_set_advertising_parameters_req
                    (*(undefined2 *)(param_2 + 0x28),*(undefined2 *)(param_2 + 0x2a),
                     *(undefined1 *)(param_2 + 0x2c),0,&stack0xfffffffffffffff0,
                     *(undefined1 *)(param_2 + 0x2d),*(undefined1 *)(param_2 + 0x2e),&local_18);
          uVar3 = 0x2206;
          pcVar4 = FUN_0040b650;
          *(byte *)(param_2 + 7) = *(byte *)(param_2 + 7) & 0xfe;
        }
      }
      else {
        dm_hci_ulp_set_advertising_data_req
                  (*(char *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10),&local_18);
        *(undefined1 *)(param_2 + 8) = 0;
        uVar3 = 0x2208;
        pcVar4 = FUN_0040b834;
      }
    }
    else {
      dm_hci_ulp_set_scan_response_data_req
                (*(char *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20),&local_18);
      *(undefined1 *)(param_2 + 0x18) = 0;
      uVar3 = 0x2209;
      pcVar4 = (code *)&LAB_0040bfd8;
    }
  }
  else {
    dm_hci_ulp_clear_white_list_req(&local_18);
    uVar3 = 0x2210;
    pcVar4 = (code *)&LAB_0040beac;
  }
  if (local_18 == 0) {
    return 0;
  }
  CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,uVar3,param_2,local_18,pcVar4);
  return 1;
}

