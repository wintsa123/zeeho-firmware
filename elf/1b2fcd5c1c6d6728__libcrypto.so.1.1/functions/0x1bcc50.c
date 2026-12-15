// 功能：功能未能确认；可见对 d2i_PUBKEY、CRYPTO_free 的调用。
// rea decompile_all
// name: CTLOG_new_from_base64
// address: 0x1bcc50
// body: available
// range: 0x1bcc50-0x1bcd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CTLOG_new_from_base64(long *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  EVP_PKEY *pkey;
  long lVar2;
  int reason;
  uchar *local_10;
  uchar *local_8;
  
  local_10 = (uchar *)0x0;
  if (param_1 == (long *)0x0) {
    iVar1 = 0x8f;
    reason = 7;
  }
  else {
    iVar1 = FUN_001bc9d0(param_2,&local_10);
    if (iVar1 < 0) {
      iVar1 = 0x95;
    }
    else {
      local_8 = local_10;
      pkey = d2i_PUBKEY((EVP_PKEY **)0x0,&local_8,(long)iVar1);
      CRYPTO_free(local_10);
      if (pkey != (EVP_PKEY *)0x0) {
        lVar2 = CTLOG_new(pkey,param_3);
        *param_1 = lVar2;
        if (lVar2 == 0) {
          EVP_PKEY_free(pkey);
          return 0;
        }
        return 1;
      }
      iVar1 = 0x9d;
    }
    reason = 0x6e;
  }
  ERR_put_error(0x32,0x76,reason,"crypto/ct/ct_b64.c",iVar1);
  return 0;
}

