// 功能：功能未能确认；可见对 OPENSSL_sk_num、X509_STORE_CTX_new 的调用。
// rea decompile_all
// name: FUN_0012bc34
// address: 0x12bc34
// body: available
// range: 0x12bc34-0x12be47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012bc34(void *param_1,stack_st_X509 *param_2)

{
  char *name;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  X509_STORE_CTX *ctx;
  X509 *x509;
  X509_VERIFY_PARAM *to;
  long lVar4;
  stack_st_X509 *psVar5;
  code *pcVar6;
  X509_STORE *store;
  
  if ((param_2 != (stack_st_X509 *)0x0) && (iVar1 = OPENSSL_sk_num(param_2), iVar1 != 0)) {
    store = *(X509_STORE **)(*(long *)((long)param_1 + 0x490) + 0x1e0);
    if (store == (X509_STORE *)0x0) {
      store = *(X509_STORE **)(*(long *)((long)param_1 + 0x5a0) + 0x20);
    }
    ctx = X509_STORE_CTX_new();
    if (ctx != (X509_STORE_CTX *)0x0) {
      x509 = (X509 *)OPENSSL_sk_value(param_2,0);
      iVar1 = X509_STORE_CTX_init(ctx,store,x509,param_2);
      if (iVar1 == 0) {
        ERR_put_error(0x14,0xcf,0xb,"ssl/ssl_cert.c",0x186);
        iVar1 = 0;
      }
      else {
        to = X509_STORE_CTX_get0_param(ctx);
        uVar2 = SSL_get_security_level(param_1);
        X509_VERIFY_PARAM_set_auth_level(to,uVar2);
        X509_STORE_CTX_set_flags
                  (ctx,(ulong)*(uint *)(*(long *)((long)param_1 + 0x490) + 0x1c) & 0x30000);
        iVar1 = SSL_get_ex_data_X509_STORE_CTX_idx();
        iVar3 = X509_STORE_CTX_set_ex_data(ctx,iVar1,param_1);
        iVar1 = 0;
        if (iVar3 != 0) {
          iVar1 = OPENSSL_sk_num(*(undefined8 *)((long)param_1 + 0xe0));
          if (0 < iVar1) {
            X509_STORE_CTX_set0_dane(ctx,(long)param_1 + 0xd8);
          }
          name = "ssl_client";
          if (*(int *)((long)param_1 + 0x38) == 0) {
            name = "ssl_server";
          }
          X509_STORE_CTX_set_default(ctx,name);
          X509_VERIFY_PARAM_set1(to,*(X509_VERIFY_PARAM **)((long)param_1 + 0xd0));
          if (*(verify_cb **)((long)param_1 + 0x568) != (verify_cb *)0x0) {
            X509_STORE_CTX_set_verify_cb(ctx,*(verify_cb **)((long)param_1 + 0x568));
          }
          pcVar6 = *(code **)(*(long *)((long)param_1 + 0x5a0) + 0xa0);
          if (pcVar6 == (code *)0x0) {
            iVar1 = X509_verify_cert(ctx);
          }
          else {
            iVar1 = (*pcVar6)(ctx,*(undefined8 *)(*(long *)((long)param_1 + 0x5a0) + 0xa8));
          }
          iVar3 = X509_STORE_CTX_get_error(ctx);
          *(long *)((long)param_1 + 0x5b0) = (long)iVar3;
          OPENSSL_sk_pop_free(*(undefined8 *)((long)param_1 + 0x5a8),X509_free);
          *(undefined8 *)((long)param_1 + 0x5a8) = 0;
          lVar4 = X509_STORE_CTX_get0_chain(ctx);
          if (lVar4 != 0) {
            psVar5 = X509_STORE_CTX_get1_chain(ctx);
            *(stack_st_X509 **)((long)param_1 + 0x5a8) = psVar5;
            if (psVar5 == (stack_st_X509 *)0x0) {
              iVar1 = 0;
              ERR_put_error(0x14,0xcf,0x41,"ssl/ssl_cert.c",0x1b6);
            }
          }
          X509_VERIFY_PARAM_move_peername(*(undefined8 *)((long)param_1 + 0xd0),to);
        }
      }
      X509_STORE_CTX_free(ctx);
      return iVar1;
    }
    ERR_put_error(0x14,0xcf,0x41,"ssl/ssl_cert.c",0x180);
  }
  return 0;
}

