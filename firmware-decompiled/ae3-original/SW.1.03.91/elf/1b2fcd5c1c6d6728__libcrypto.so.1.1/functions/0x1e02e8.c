// 功能：功能未能确认；可见对 ECDSA_SIG_new、d2i_ECDSA_SIG 的调用。
// rea decompile_all
// name: FUN_001e02e8
// address: 0x1e02e8
// body: available
// range: 0x1e02e8-0x1e03d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e02e8(undefined8 param_1,uchar *param_2,int param_3,uchar *param_4,int param_5,
                EC_KEY *param_6)

{
  int iVar1;
  int iVar2;
  ECDSA_SIG *pEVar3;
  ECDSA_SIG *local_18;
  uchar *local_10;
  uchar *local_8;
  
  local_8 = (uchar *)0x0;
  local_10 = param_4;
  local_18 = ECDSA_SIG_new();
  if (local_18 == (ECDSA_SIG *)0x0) {
    iVar2 = -1;
  }
  else {
    pEVar3 = d2i_ECDSA_SIG(&local_18,&local_10,(long)param_5);
    if (pEVar3 == (ECDSA_SIG *)0x0) {
      iVar2 = -1;
      iVar1 = -1;
    }
    else {
      iVar1 = i2d_ECDSA_SIG(local_18,&local_8);
      if ((param_5 == iVar1) && (iVar2 = memcmp(param_4,local_8,(long)param_5), iVar2 == 0)) {
        iVar2 = ECDSA_do_verify(param_2,param_3,local_18,param_6);
      }
      else {
        iVar2 = -1;
      }
    }
    CRYPTO_clear_free(local_8,(long)iVar1,"crypto/ec/ecdsa_ossl.c",0x130);
    ECDSA_SIG_free(local_18);
  }
  return iVar2;
}

