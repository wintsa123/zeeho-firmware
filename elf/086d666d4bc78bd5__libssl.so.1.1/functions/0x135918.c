// 功能：功能未能确认；可见对 OPENSSL_sk_num、CT_POLICY_EVAL_CTX_new 的调用。
// rea decompile_all
// name: FUN_00135918
// address: 0x135918
// body: available
// range: 0x135918-0x135aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00135918(SSL *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  SSL_SESSION *s;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  
  if (param_1[1].tls_session_ticket_ext_cb_arg == (void *)0x0) {
    lVar7 = 0;
  }
  else {
    lVar7 = *(long *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x1b8);
  }
  lVar3._0_4_ = param_1[2].first_packet;
  lVar3._4_4_ = param_1[2].client_version;
  if (((((lVar3 == 0) || (lVar7 == 0)) || (param_1[2].init_buf != (BUF_MEM *)0x0)) ||
      ((lVar2._0_4_ = param_1[2].state, lVar2._4_4_ = param_1[2].rstate, lVar2 == 0 ||
       (iVar1 = OPENSSL_sk_num(), iVar1 < 2)))) ||
     ((iVar1 = OPENSSL_sk_num(param_1->expand), 0 < iVar1 &&
      ((param_1->write_hash != (EVP_MD_CTX *)0x0 && (*(byte *)&param_1->write_hash->digest - 2 < 2))
      )))) {
    return 1;
  }
  lVar3 = CT_POLICY_EVAL_CTX_new();
  if (lVar3 == 0) {
    uVar6 = 0x1308;
    uVar5 = 0x41;
    uVar4 = 0x50;
  }
  else {
    uVar5._0_4_ = param_1[2].state;
    uVar5._4_4_ = param_1[2].rstate;
    uVar5 = OPENSSL_sk_value(uVar5,1);
    CT_POLICY_EVAL_CTX_set1_cert(lVar3,lVar7);
    CT_POLICY_EVAL_CTX_set1_issuer(lVar3,uVar5);
    CT_POLICY_EVAL_CTX_set_shared_CTLOG_STORE
              (lVar3,*(undefined8 *)(*(long *)&param_1[2].quiet_shutdown + 0x1b0));
    s = SSL_get_session(param_1);
    lVar7 = SSL_SESSION_get_time(s);
    CT_POLICY_EVAL_CTX_set_time(lVar3,lVar7 * 1000);
    uVar5 = SSL_get0_peer_scts(param_1);
    iVar1 = SCT_LIST_validate(uVar5,lVar3);
    if (iVar1 < 0) {
      uVar6 = 0x1325;
      uVar5 = 0xd0;
    }
    else {
      iVar1 = (**(code **)&param_1[2].first_packet)
                        (lVar3,uVar5,*(undefined8 *)&param_1[2].max_send_fragment);
      if (0 < iVar1) goto LAB_001359c8;
      uVar6 = 0x132e;
      uVar5 = 0xea;
    }
    uVar4 = 0x28;
  }
  iVar1 = 0;
  FUN_0014345c(param_1,uVar4,400,uVar5,"ssl/ssl_lib.c",uVar6);
LAB_001359c8:
  CT_POLICY_EVAL_CTX_free(lVar3);
  if (iVar1 == 0) {
    param_1[2].init_buf = (BUF_MEM *)0x47;
  }
  return iVar1;
}

