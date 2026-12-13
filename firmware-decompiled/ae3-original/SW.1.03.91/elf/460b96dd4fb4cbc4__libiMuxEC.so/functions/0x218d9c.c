// 功能：功能未能确认；可见对 SSL_ctrl、ssl3_clear 的调用。
// rea decompile_all
// name: FUN_00218d9c
// address: 0x218d9c
// body: available
// range: 0x218d9c-0x218d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00218d9c(SSL *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uchar uVar4;
  undefined3 uVar5;
  long lVar6;
  dtls1_state_st *pdVar7;
  pqueue p_Var8;
  pqueue p_Var9;
  pqueue p_Var10;
  pqueue p_Var11;
  pqueue p_Var12;
  
  pdVar7 = param_1->d1;
  if (pdVar7 != (dtls1_state_st *)0x0) {
    p_Var12 = (pdVar7->unprocessed_rcds).q;
    uVar2 = *(undefined4 *)&pdVar7->field_0x284;
    uVar4 = (pdVar7->w_msg_hdr).type;
    uVar5 = *(undefined3 *)&(pdVar7->w_msg_hdr).field_0x1;
    p_Var11 = (pdVar7->processed_rcds).q;
    p_Var10 = pdVar7->buffered_messages;
    p_Var9 = pdVar7->sent_messages;
    p_Var8 = (pdVar7->buffered_app_data).q;
    FUN_00218c30();
    memset(param_1->d1,0,0x380);
    if (param_1->server != 0) {
      param_1->d1->cookie_len = 0x100;
    }
    lVar6 = SSL_ctrl(param_1,0x20,0,(void *)0x0);
    if (((uint)lVar6 >> 0xc & 1) == 0) {
      pdVar7 = param_1->d1;
    }
    else {
      pdVar7 = param_1->d1;
      *(undefined4 *)&pdVar7->field_0x284 = uVar2;
      (pdVar7->w_msg_hdr).type = uVar4;
      *(undefined3 *)&(pdVar7->w_msg_hdr).field_0x1 = uVar5;
    }
    (pdVar7->unprocessed_rcds).q = p_Var12;
    (pdVar7->processed_rcds).q = p_Var11;
    pdVar7->buffered_messages = p_Var10;
    pdVar7->sent_messages = p_Var9;
    (pdVar7->buffered_app_data).q = p_Var8;
  }
  ssl3_clear(param_1);
  if (((uint)*(undefined8 *)&param_1->references >> 0xf & 1) != 0) {
    param_1->version = 0x100;
    *(undefined4 *)((long)&param_1->max_cert_list + 4) = 0x100;
    return;
  }
  iVar3 = param_1->method->version;
  iVar1 = 0xfefd;
  if (iVar3 != 0x1ffff) {
    iVar1 = iVar3;
  }
  param_1->version = iVar1;
  return;
}

