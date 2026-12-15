// 功能：功能未能确认；可见对 _mcount、atbm_rx_directly 的调用。
// rea decompile_all
// name: atbm_rx_tasklet_process_encap
// address: 0x162b58
// body: available
// range: 0x162b58-0x162bb3 inclusive
// range: 0x162bb8-0x162bdb inclusive
// range: 0x162be0-0x162c03 inclusive
// range: 0x162c08-0x162c2b inclusive
// range: 0x162c50-0x162ca3 inclusive
// range: 0x162ca8-0x162d2b inclusive
// range: 0x162d30-0x162d33 inclusive
// range: 0x162d54-0x162d6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_rx_tasklet_process_encap(long *param_1,long param_2)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  code *pcVar4;
  int iVar5;
  undefined2 *puVar6;
  long local_8;
  
  _mcount();
  bVar1 = *(byte *)(param_2 + 0x88);
  param_1[1] = param_2;
  puVar6 = *(undefined2 **)(param_2 + 200);
  param_1[4] = (long)puVar6;
  switch(bVar1 & 7) {
  case 1:
    atbm_rx_directly(param_1);
    return 0;
  case 2:
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x162c2c);
    (*pcVar4)();
  case 3:
    uVar3 = puVar6[1] & 0xd3f;
    if (uVar3 == 0x903) {
      puVar6[1] = 2;
    }
    else {
      if (uVar3 != 0x904) {
        printk(&DAT_002c2008,atbm_log,uVar3);
        return 1;
      }
      puVar6[1] = 1;
    }
    ieee80211_ble_dev_recv(*(undefined8 *)(*param_1 + 0x518),puVar6,*puVar6);
    consume_skb(param_1[1]);
    return 1;
  case 4:
    atbm_process_wsm_cmd_frame(param_1);
    return 0;
  case 5:
    puVar6 = *(undefined2 **)(param_2 + 200);
    uVar2 = *puVar6;
    uVar3 = puVar6[1];
    local_8 = param_2;
    skb_trim(param_2,0);
    skb_put(param_1[1],uVar2);
    iVar5 = wsm_handle_rx(*param_1,uVar3 & 0xfff,puVar6,&local_8);
    if (iVar5 != 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0x162d34);
      (*pcVar4)();
    }
    if (local_8 != 0) {
      consume_skb();
    }
    break;
  case 6:
    wsm_receive_indication_8023_frame(*param_1,param_2);
    break;
  case 7:
    ieee80211_napi_sched(*(undefined8 *)(*param_1 + 0x518));
    return 0;
  default:
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x162ba0);
    (*pcVar4)();
  }
  return 1;
}

