// 功能：功能未能确认；可见对 CRYPTO_lock、RSA_setup_blinding 的调用。
// rea decompile_all
// name: FUN_002a7018
// address: 0x2a7018
// body: available
// range: 0x2a7018-0x2a7193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BN_BLINDING * FUN_002a7018(RSA *param_1,undefined4 *param_2,BN_CTX *param_3)

{
  bool bVar1;
  int iVar2;
  CRYPTO_THREADID *b;
  BN_BLINDING *pBVar3;
  CRYPTO_THREADID CStack_10;
  
  CRYPTO_lock(5,9,"rsa_eay.c",0x103);
  pBVar3 = param_1->blinding;
  bVar1 = false;
  if (pBVar3 == (BN_BLINDING *)0x0) {
    CRYPTO_lock(6,9,"rsa_eay.c",0x106);
    bVar1 = true;
    CRYPTO_lock(9,9,"rsa_eay.c",0x107);
    pBVar3 = param_1->blinding;
    if (pBVar3 == (BN_BLINDING *)0x0) {
      pBVar3 = RSA_setup_blinding(param_1,param_3);
      param_1->blinding = pBVar3;
      if (pBVar3 == (BN_BLINDING *)0x0) goto LAB_002a708c;
    }
  }
  CRYPTO_THREADID_current(&CStack_10);
  b = BN_BLINDING_thread_id(pBVar3);
  iVar2 = CRYPTO_THREADID_cmp(&CStack_10,b);
  if (iVar2 == 0) {
    *param_2 = 1;
  }
  else {
    pBVar3 = param_1->mt_blinding;
    *param_2 = 0;
    if (pBVar3 == (BN_BLINDING *)0x0) {
      if (!bVar1) {
        CRYPTO_lock(6,9,"rsa_eay.c",0x123);
        CRYPTO_lock(9,9,"rsa_eay.c",0x124);
        pBVar3 = param_1->mt_blinding;
        if (pBVar3 != (BN_BLINDING *)0x0) goto LAB_002a708c;
      }
      pBVar3 = RSA_setup_blinding(param_1,param_3);
      param_1->mt_blinding = pBVar3;
      goto LAB_002a708c;
    }
  }
  if (!bVar1) {
    CRYPTO_lock(6,9,"rsa_eay.c",0x132);
    return pBVar3;
  }
LAB_002a708c:
  CRYPTO_lock(10,9,"rsa_eay.c",0x130);
  return pBVar3;
}

