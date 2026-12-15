// 功能：功能未能确认；可见对 sm_acl_from_pairing、sm_aes_enc_distribute 的调用。
// rea decompile_all
// name: sm_send_keys_to_peer
// address: 0x4d4780
// body: available
// range: 0x4d4780-0x4d48ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d48c4 to 0x237f30 sm_aes_enc_distribute (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d48e0 to 0x23f380 sm_aes_irk_distribute (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d48fc to 0x23bd10 sm_aes_csrk_distribute (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_send_keys_to_peer(long param_1)

{
  ushort uVar1;
  byte bVar2;
  long lVar3;
  
  if ((((*(ushort *)(param_1 + 10) >> 0xe & 1) == 0) && (-1 < (short)*(ushort *)(param_1 + 10))) &&
     ((lVar3 = sm_acl_from_pairing(), (*(ushort *)(lVar3 + 0x1e) & 1) != 0 ||
      ((*(ushort *)(param_1 + 6) & 0x1f) == 0)))) {
    uVar1 = *(ushort *)(param_1 + 10);
    bVar2 = (byte)uVar1;
    if ((bVar2 & 9) == 1) {
      DAT_00720c04 = DAT_00720c04 + 1;
      if ((DAT_00720c04 & 0xc000) != 0) {
        DAT_00720c04 = 2;
      }
      *(ushort *)(param_1 + 10) = uVar1 | 0x4008;
      sm_aes_enc_distribute(param_1);
      return;
    }
    if ((((bVar2 & 5) == 4) && ((bVar2 >> 5 & 1) == 0)) &&
       (DAT_00720c04 = DAT_00720c04 + 1, (DAT_00720c04 & 0xc000) != 0)) {
      DAT_00720c04 = 2;
    }
    if ((bVar2 & 0x12) == 2) {
      *(ushort *)(param_1 + 10) = uVar1 | 0x4010;
      sm_aes_irk_distribute(param_1);
      return;
    }
    if ((bVar2 & 0x24) == 4) {
      *(ushort *)(param_1 + 10) = uVar1 | 0x4020;
      sm_aes_csrk_distribute(param_1);
      return;
    }
    if ((uVar1 & 7) == 0) {
      *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xffbf;
    }
    *(ushort *)(param_1 + 10) = uVar1 | 0x8000;
    if ((uVar1 & 0x40) != 0) {
      sm_send_keys_to_host(param_1,0x10,&DAT_00720c04);
      *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) & 0xffbf;
    }
  }
  return;
}

