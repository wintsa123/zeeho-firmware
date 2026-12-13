// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: SSL_renegotiate_abbreviated
// address: 0x1320e4
// body: available
// range: 0x1320e4-0x13216b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_renegotiate_abbreviated(SSL *s)

{
  int iVar1;
  SSL_METHOD *pSVar2;
  _func_3063 *UNRECOVERED_JUMPTABLE;
  int line;
  
  pSVar2 = s->method;
  if ((((*(uint *)(pSVar2->get_timeout + 0x60) >> 3 & 1) == 0) && (0x303 < pSVar2->version)) &&
     (pSVar2->version != 0x10000)) {
    line = 0x858;
    iVar1 = 0x10a;
  }
  else {
    if ((*(uint *)&s[2].field_0x74 >> 0x1e & 1) == 0) {
      UNRECOVERED_JUMPTABLE = pSVar2->ssl_renegotiate_check;
      s->new_session = 0;
      *(undefined4 *)&s[2].tlsext_ocsp_ids = 1;
                    /* WARNING: Could not recover jumptable at 0x00132168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)(s);
      return iVar1;
    }
    line = 0x85d;
    iVar1 = 0x153;
  }
  ERR_put_error(0x14,0x222,iVar1,"ssl/ssl_lib.c",line);
  return 0;
}

