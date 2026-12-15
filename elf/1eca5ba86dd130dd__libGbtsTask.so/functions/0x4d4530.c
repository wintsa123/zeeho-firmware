// 功能：功能未能确认；可见对 sm_acl_from_pairing、dm_acl_find_by_tbdaddr_acl_type 的调用。
// rea decompile_all
// name: FUN_004d4530
// address: 0x4d4530
// body: available
// range: 0x4d4530-0x4d468b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d4608 to 0x242450 sm_start_encryption (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d4620 to 0x23acd0 sm_l2cap_security_request (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d463c to 0x23c220 sm_pairing_complete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d465c to 0x23a990 sm_send_key_request (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004d4530(long param_1,uint param_2)

{
  char cVar1;
  short sVar2;
  long lVar3;
  long lVar4;
  undefined2 *puVar5;
  undefined8 uVar6;
  long lVar7;
  
  param_2 = param_2 & 0xffff;
  lVar3 = sm_acl_from_pairing();
  lVar3 = lVar3 + 0xc;
  lVar4 = dm_acl_find_by_tbdaddr_acl_type(lVar3,1);
  if ((lVar4 == 0) || (*(char *)(lVar4 + 0x5c) == '\0')) {
LAB_004d45d0:
    lVar4 = sm_acl_from_pairing(param_1);
    if ((*(ushort *)(lVar4 + 0x1e) & 1) != 0) {
      sm_l2cap_security_request(param_1,param_2);
      return;
    }
    puVar5 = (undefined2 *)dm_sm_get_enc_key(lVar3);
    if (puVar5 == (undefined2 *)0x0) {
      sm_send_key_request(lVar3,param_2,2,0);
      return;
    }
    sm_start_encryption(param_1,puVar5 + 5,puVar5 + 1,*puVar5);
    return;
  }
  if ((param_2 >> 0xc & 1) == 0) {
    uVar6 = 0;
  }
  else {
    lVar7 = *(long *)(param_1 + 0x58);
    *(ushort *)(lVar4 + 0x58) = *(ushort *)(lVar4 + 0x58) | 0x20;
    if ((((lVar7 != 0) &&
         (lVar4 = sm_acl_from_pairing(param_1), (*(ushort *)(lVar4 + 0x1e) & 1) == 0)) &&
        (*(short *)(*(long *)(param_1 + 0x58) + 2) == -1)) ||
       (((lVar4 = sm_acl_from_pairing(param_1), (*(ushort *)(lVar4 + 0x1e) & 1) != 0 ||
         (lVar4 = dm_sm_get_enc_key(lVar3), lVar4 != 0)) &&
        ((lVar4 = sm_acl_from_pairing(param_1), (*(ushort *)(lVar4 + 0x1e) & 1) == 0 ||
         ((cVar1 = dm_sm_is_ulp_keys_secure_connection(lVar3), cVar1 != '\0' ||
          (sVar2 = dm_sm_get_diversifier(lVar3), sVar2 != 0)))))))) goto LAB_004d45d0;
    uVar6 = 8;
  }
  sm_pairing_complete(param_1,uVar6,1);
  return;
}

