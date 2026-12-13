// 功能：功能未能确认；可见对 CsrSchedMessageGet、att_l2cap_handler 的调用。
// rea decompile_all
// name: att_handler
// address: 0x4ed6c0
// body: available
// range: 0x4ed6c0-0x4ed9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4ed728 to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void att_handler(undefined8 *param_1)

{
  ushort *puVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  short local_a;
  ushort *local_8;
  
  puVar5 = (undefined2 *)*param_1;
  while( true ) {
    while( true ) {
      cVar2 = CsrSchedMessageGet(&local_a,&local_8);
      puVar1 = local_8;
      while( true ) {
        if (cVar2 == '\0') {
          return;
        }
        local_8 = puVar1;
        if (local_a != 5) break;
        att_l2cap_handler(puVar5,*puVar1);
        cVar2 = CsrSchedMessageGet(&local_a,&local_8);
        puVar1 = local_8;
      }
      if (local_a != 0x12) break;
      switch(*puVar1) {
      case 0x900:
        att_register_req(puVar5,puVar1);
        break;
      case 0x901:
        att_unregister_req(puVar5,puVar1);
        break;
      default:
        goto switchD_004ed7f4_caseD_902;
      case 0x903:
        att_add_req(puVar5,puVar1);
        break;
      case 0x904:
        att_remove_req(puVar5,puVar1);
        break;
      case 0x905:
        att_connect_req(puVar5,puVar1);
        break;
      case 0x906:
        att_disconnect_req(puVar5,puVar1);
        break;
      case 0x907:
        att_exchange_mtu_req(puVar5,puVar1);
        break;
      case 0x908:
        att_exchange_mtu_rsp(puVar5,puVar1);
        break;
      case 0x909:
        att_find_info_req(puVar5,puVar1);
        break;
      case 0x90a:
        att_find_by_type_value_req(puVar5,puVar1);
        break;
      case 0x90b:
        att_read_by_type_req(puVar5,puVar1);
        break;
      case 0x90c:
        att_read_req(puVar5,puVar1);
        break;
      case 0x90d:
        att_read_blob_req(puVar5,puVar1);
        break;
      case 0x90e:
        att_read_multi_req(puVar5,puVar1);
        break;
      case 0x90f:
        att_read_by_group_type_req(puVar5,puVar1);
        break;
      case 0x910:
        att_write_req(puVar5,puVar1);
        break;
      case 0x911:
        att_prepare_write_req(puVar5,puVar1);
        break;
      case 0x912:
        att_execute_write_req(puVar5,puVar1);
        break;
      case 0x913:
        att_handle_value_req(puVar5,puVar1);
        break;
      case 0x914:
        att_handle_value_rsp(puVar5,puVar1);
        break;
      case 0x915:
        att_access_rsp(puVar5,puVar1);
        break;
      case 0x916:
        att_connect_rsp(puVar5,puVar1);
      }
      attlib_free(puVar1);
    }
    if ((local_a != 4) || (*puVar1 != 0x3dd)) break;
    lVar3 = att_conn_find(puVar5,puVar1[8]);
    if (lVar3 == 0) {
      CsrPmemFree(*(undefined8 *)(puVar1 + 0xc));
    }
    else if ((char)puVar1[9] == '\x01') {
      if ((char)puVar1[0x10] == '\0') {
        att_l2ca_dataread_ind(puVar5,0,lVar3);
      }
      else {
        *(ushort *)(lVar3 + 0x18) = *(ushort *)(lVar3 + 0x18) & 0xffbf;
        CsrPmemFree(*(undefined8 *)(lVar3 + 0x30));
        *(undefined8 *)(lVar3 + 0x30) = 0;
        *(undefined8 *)(lVar3 + 0x38) = 0;
        *(undefined2 *)(lVar3 + 0x40) = 0;
        *(undefined8 *)(lVar3 + 0x20) = 0;
      }
      att_check_pending_queue(puVar5,lVar3);
    }
    else {
      *(ushort *)(lVar3 + 0x18) = *(ushort *)(lVar3 + 0x18) & 0xbfff;
      if ((char)puVar1[0x10] == '\0') {
        *(long *)(lVar3 + 0x58) = *(long *)(lVar3 + 0x58) + 0xc;
        att_pkt_send();
        uVar4 = 0;
      }
      else {
        CsrPmemFree(*(undefined8 *)(lVar3 + 0x50));
        *(undefined8 *)(lVar3 + 0x58) = 0;
        *(undefined8 *)(lVar3 + 0x50) = 0;
        uVar4 = 0xff74;
      }
      att_write_cfm(*puVar5,*(undefined2 *)(lVar3 + 8),uVar4);
    }
    dm_free_primitive(puVar1);
  }
switchD_004ed7f4_caseD_902:
                    /* WARNING: Subroutine does not return */
  CsrPanic(1,3,"BLUESTACK_PANIC");
}

