// 功能：功能未能确认；可见对 BN_num_bits、BN_bn2dec 的调用。
// rea decompile_all
// name: FUN_0028f80c
// address: 0x28f80c
// body: available
// range: 0x28f80c-0x28f913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28f844 to 0x1a9adc BN_bn2dec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0028f80c(BIGNUM *param_1)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = BN_num_bits(param_1);
  if (iVar2 < 0x80) {
    pcVar3 = BN_bn2dec(param_1);
    return pcVar3;
  }
  pcVar3 = BN_bn2hex(param_1);
  if (pcVar3 == (char *)0x0) {
    pcVar5 = (char *)0x0;
  }
  else {
    sVar4 = strlen(pcVar3);
    lVar1 = sVar4 + 3;
    pcVar5 = CRYPTO_malloc((int)lVar1,"crypto/x509v3/v3_utl.c",0x7a);
    if (pcVar5 == (char *)0x0) {
      ERR_put_error(0x22,0xa7,0x41,"crypto/x509v3/v3_utl.c",0x7c);
    }
    else {
      if (*pcVar3 == '-') {
        OPENSSL_strlcpy(pcVar5,&DAT_002d39c6,lVar1);
        pcVar6 = pcVar3 + 1;
      }
      else {
        OPENSSL_strlcpy(pcVar5,"0x",lVar1);
        pcVar6 = pcVar3;
      }
      OPENSSL_strlcat(pcVar5,pcVar6,lVar1);
    }
    CRYPTO_free(pcVar3);
  }
  return pcVar5;
}

