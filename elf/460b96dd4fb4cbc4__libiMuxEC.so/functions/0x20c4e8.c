// 功能：功能未能确认；可见对 SSL_get_client_CA_list、ENGINE_load_ssl_client_cert 的调用。
// rea decompile_all
// name: ssl_do_client_cert_cb
// address: 0x20c4e8
// body: available
// range: 0x20c4e8-0x20c573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ssl_do_client_cert_cb(SSL *param_1,X509 **param_2,EVP_PKEY **param_3)

{
  uint uVar1;
  stack_st_X509_NAME *ca_dn;
  ulong uVar2;
  _func_3154 *p_Var3;
  ENGINE *e;
  
  p_Var3 = param_1->psk_server_callback;
  e = *(ENGINE **)(p_Var3 + 0x198);
  if (e != (ENGINE *)0x0) {
    ca_dn = SSL_get_client_CA_list(param_1);
    uVar1 = ENGINE_load_ssl_client_cert
                      (e,param_1,ca_dn,param_2,param_3,(stack_st_X509 **)0x0,(UI_METHOD *)0x0,
                       (void *)0x0);
    if (uVar1 != 0) {
      return (ulong)uVar1;
    }
    p_Var3 = param_1->psk_server_callback;
  }
  if (*(code **)(p_Var3 + 0xb8) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0020c55c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(p_Var3 + 0xb8))(param_1,param_2,param_3);
  return uVar2;
}

