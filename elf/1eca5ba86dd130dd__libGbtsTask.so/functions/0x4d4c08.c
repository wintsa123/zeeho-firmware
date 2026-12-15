// 功能：功能未能确认；可见对 sm_check_smp_timeout、sm_aes_pack_pairing 的调用。
// rea decompile_all
// name: sm_pdu_from_air_p1
// address: 0x4d4c08
// body: available
// range: 0x4d4c08-0x4d4e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_pdu_from_air_p1(int *param_1,undefined4 param_2,long param_3)

{
  char cVar1;
  short sVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  undefined2 uVar6;
  int *local_18 [2];
  undefined8 local_8;
  
  local_18[0] = param_1;
  switch(param_2) {
  case 1:
    cVar1 = sm_check_smp_timeout(param_1);
    if (cVar1 != '\0') {
      return;
    }
    sm_aes_pack_pairing((long)local_18[0] + 0x3e,param_3);
    if (*(long *)(local_18[0] + 0x16) == 0) {
      uVar4 = sm_acl_from_pairing();
      sVar2 = dm_acl_lock(uVar4,0,1);
      if (sVar2 == 2) {
        sm_pairing_failed(local_18[0],8);
        return;
      }
    }
    send_dm_sm_io_capability_response_ind();
    send_dm_sm_io_capability_request_ind(local_18[0]);
    break;
  case 2:
    sm_aes_pack_pairing((long)param_1 + 0x3e,param_3);
    send_dm_sm_io_capability_response_ind(local_18[0]);
    *(ushort *)((long)local_18[0] + 6) = *(ushort *)((long)local_18[0] + 6) & 0xfff7;
    sm_process_pairing_information();
    break;
  default:
    sm_drop_link(param_1);
    return;
  case 5:
    sm_pairing_complete(param_1,*(undefined1 *)(param_3 + 1),1);
    return;
  case 0xb:
    if (*(long *)(param_1 + 0x16) == 0) {
      lVar3 = sm_acl_from_pairing();
      lVar3 = dm_acl_find_by_tbdaddr_acl_type(lVar3 + 0xc,1);
      if (lVar3 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined2 *)(lVar3 + 0x1e);
      }
      lVar3 = sm_acl_from_pairing(local_18[0]);
      dm_sm_security_req(0xffffffff,lVar3 + 0xc,uVar6,0,*(byte *)(param_3 + 1) | 0x1000,&local_8);
      *(ushort *)((long)local_18[0] + 6) = *(ushort *)((long)local_18[0] + 6) | 8;
      sm_handle_security_req(local_8);
      CsrPmemFree(local_8);
      break;
    }
    goto LAB_004d4c64;
  case 0xc:
    sm_l2cap_pairing_reqrsp(local_18,param_3);
  }
  if (local_18[0] != (int *)0x0) {
LAB_004d4c64:
    if ((*(ushort *)((long)local_18[0] + 6) & 0xfffb) == 0) {
      iVar5 = *local_18[0];
      *(undefined1 *)(local_18[0] + 2) = 1;
      *(undefined2 *)((long)local_18[0] + 6) = 7;
      if (iVar5 - 2U < 2) {
        cVar1 = dm_sm_auto_accept_just_works();
        if (cVar1 == '\0') {
          send_user_confirmation_request(local_18[0]);
          return;
        }
        iVar5 = *local_18[0];
      }
      if (iVar5 == 4) {
        sm_send_passkey_indication(local_18[0],(long)local_18[0] + 0x2e);
      }
      else if (iVar5 == 5) {
        sm_send_passkey_request();
        return;
      }
      lVar3 = sm_acl_from_pairing(local_18[0]);
      if ((*(ushort *)(lVar3 + 0x1e) & 1) == 0) {
        sm_aes_generate_rand_confirm(local_18[0]);
      }
    }
  }
  return;
}

