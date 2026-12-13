// 功能：功能未能确认；可见对 dm_acl_find_by_handle、sm_find_by_handle 的调用。
// rea decompile_all
// name: sm_pairing_ltk_req
// address: 0x4d5378
// body: available
// range: 0x4d5378-0x4d549b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_pairing_ltk_req(undefined2 param_1,undefined8 param_2,short param_3)

{
  char cVar1;
  long lVar2;
  long lVar3;
  short *psVar4;
  ushort local_8;
  ushort local_6;
  
  lVar2 = dm_acl_find_by_handle(param_1);
  if (lVar2 != 0) {
    lVar3 = sm_find_by_handle(param_1);
    if ((lVar3 == 0) || ((*(ushort *)(lVar3 + 6) >> 5 & 1) == 0)) {
      if ((param_3 == 0) && (cVar1 = sm_is_buf_zero(param_2,8), cVar1 != '\0')) {
        psVar4 = (short *)dm_sm_get_enc_key(lVar2 + 0xc);
        if ((psVar4 == (short *)0x0) ||
           ((*psVar4 != 0 || (cVar1 = sm_is_buf_zero(psVar4 + 1,8), cVar1 == '\0')))) {
          sm_send_key_request(lVar2 + 0xc,0x4008,2,0);
        }
        else {
          sm_send_hci_long_term_key_request_reply(param_1,psVar4 + 5);
        }
      }
      else {
        CsrBtMemCpyPack(&local_8,param_2,4);
        DAT_00720c35 = (byte)((local_6 ^ local_8) >> 4) & 1;
        DAT_00720c34 = ((byte)(local_6 ^ local_8) & 0xf) + 1;
        DAT_00720c32 = 0;
        sm_aes_recreate_ltk(param_3,&local_8,param_1);
      }
    }
    else {
      sm_send_hci_long_term_key_request_reply(param_1,lVar3 + 0xe);
    }
  }
  return;
}

