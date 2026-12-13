// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrPmemFree 的调用。
// rea decompile_all
// name: sdp_l2cap_handler
// address: 0x4bc2d0
// body: available
// range: 0x4bc2d0-0x4bc49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sdp_l2cap_handler(void)

{
  char cVar1;
  short local_a;
  ushort *local_8;
  
  CsrSchedMessageGet(&local_a,&local_8);
  if (local_a == -1) {
    CsrPmemFree();
    return;
  }
  switch(*local_8) {
  case 0x541:
    cVar1 = sds_cid_match(local_8[2]);
    if (cVar1 == '\0') {
      SDC_Auto_Connect_Confirm(local_8);
    }
    else {
      SDS_Auto_Connect_Confirm(local_8);
    }
    break;
  case 0x542:
    SDS_Auto_Connect_Indication();
    break;
  case 0x543:
    cVar1 = sdc_cid_match(local_8[2]);
    if (cVar1 == '\0') {
      cVar1 = sds_cid_match(local_8[2]);
      if (cVar1 == '\0') {
        L2CA_DisconnectRsp((char)local_8[5],local_8[2]);
      }
      else {
        SDS_Disconnect_Indication(local_8);
      }
    }
    else {
      SDC_Disconnect_Indication(local_8);
    }
    break;
  case 0x544:
    cVar1 = sdc_cid_match(local_8[2]);
    if (cVar1 == '\0') {
      cVar1 = sds_cid_match(local_8[2]);
      if (cVar1 != '\0') {
        SDS_Disconnect_Confirm(local_8);
      }
    }
    else {
      SDC_Disconnect_Confirm(local_8);
    }
    break;
  case 0x54b:
    cVar1 = sdc_cid_match(local_8[2]);
    if (cVar1 == '\0') {
      cVar1 = sds_cid_match(local_8[2]);
      if (cVar1 != '\0') {
        SDS_Datawrite_Confirm(local_8);
      }
    }
    else {
      SDC_Datawrite_Confirm(local_8);
    }
    break;
  case 0x54c:
    cVar1 = sdc_cid_match(local_8[2]);
    if (cVar1 == '\0') {
      cVar1 = sds_cid_match(local_8[2]);
      if (cVar1 != '\0') {
        SDS_Dataread_Indication(local_8);
      }
    }
    else {
      SDC_Dataread_Indication(local_8);
    }
  }
  L2CA_FreePrimitive(local_8);
  return;
}

