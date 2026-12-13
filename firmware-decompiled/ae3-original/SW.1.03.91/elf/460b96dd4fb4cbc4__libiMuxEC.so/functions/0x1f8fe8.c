// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// rea decompile_all
// name: ssl_verify_cert_chain
// address: 0x1f8fe8
// body: available
// range: 0x1f8fe8-0x1f914f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ssl_verify_cert_chain(void *param_1,_STACK *param_2)

{
  char *name;
  int iVar1;
  X509 *x509;
  X509_VERIFY_PARAM *to;
  code *pcVar2;
  X509_STORE *store;
  X509_STORE_CTX XStack_f8;
  
  store = *(X509_STORE **)(*(long *)((long)param_1 + 0x100) + 0x298);
  if (store == (X509_STORE *)0x0) {
    store = *(X509_STORE **)(*(long *)((long)param_1 + 0x170) + 0x18);
  }
  if ((param_2 != (_STACK *)0x0) && (iVar1 = sk_num(param_2), iVar1 != 0)) {
    x509 = sk_value(param_2,0);
    iVar1 = X509_STORE_CTX_init(&XStack_f8,store,x509,(stack_st_X509 *)param_2);
    if (iVar1 != 0) {
      X509_STORE_CTX_set_flags
                (&XStack_f8,(ulong)*(uint *)(*(long *)((long)param_1 + 0x100) + 0x6c) & 0x30000);
      iVar1 = SSL_get_ex_data_X509_STORE_CTX_idx();
      X509_STORE_CTX_set_ex_data(&XStack_f8,iVar1,param_1);
      name = "ssl_client";
      if (*(int *)((long)param_1 + 0x38) == 0) {
        name = "ssl_server";
      }
      X509_STORE_CTX_set_default(&XStack_f8,name);
      to = X509_STORE_CTX_get0_param(&XStack_f8);
      X509_VERIFY_PARAM_set1(to,*(X509_VERIFY_PARAM **)((long)param_1 + 0xb0));
      if (*(verify_cb **)((long)param_1 + 0x148) != (verify_cb *)0x0) {
        X509_STORE_CTX_set_verify_cb(&XStack_f8,*(verify_cb **)((long)param_1 + 0x148));
      }
      pcVar2 = *(code **)(*(long *)((long)param_1 + 0x170) + 0x98);
      if (pcVar2 == (code *)0x0) {
        iVar1 = X509_verify_cert(&XStack_f8);
      }
      else {
        iVar1 = (*pcVar2)(&XStack_f8,*(undefined8 *)(*(long *)((long)param_1 + 0x170) + 0xa0));
      }
      *(long *)((long)param_1 + 0x180) = (long)XStack_f8.error;
      X509_STORE_CTX_cleanup(&XStack_f8);
      return iVar1;
    }
    ERR_put_error(0x14,0xcf,0xb,"ssl_cert.c",0x2d6);
  }
  return 0;
}

