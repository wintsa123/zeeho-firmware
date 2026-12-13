// 功能：功能未能确认；可见对 CRYPTO_THREAD_run_once、ERR_put_error 的调用。
// rea decompile_all
// name: ENGINE_pkey_asn1_find_str
// address: 0x212474
// body: available
// range: 0x212474-0x212543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY_ASN1_METHOD * ENGINE_pkey_asn1_find_str(ENGINE **pe,char *str,int len)

{
  ENGINE *pEVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ENGINE *local_20;
  EVP_PKEY_ASN1_METHOD *local_18;
  char *local_10;
  int local_8;
  
  local_20 = (ENGINE *)0x0;
  local_18 = (EVP_PKEY_ASN1_METHOD *)0x0;
  local_10 = str;
  local_8 = len;
  iVar4 = CRYPTO_THREAD_run_once(&DAT_0030ee80,FUN_002104ac);
  if ((iVar4 == 0) || (DAT_0030ee7c == 0)) {
    ERR_put_error(0x26,0xc5,0x41,"crypto/engine/tb_asnmth.c",0xc3);
    local_18 = (EVP_PKEY_ASN1_METHOD *)0x0;
  }
  else {
    CRYPTO_THREAD_write_lock(DAT_003120b8);
    FUN_0021205c(DAT_0030eee0,&LAB_00212090,&local_20);
    if (local_20 != (ENGINE *)0x0) {
      pEVar1 = local_20 + 0x9c;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pEVar1,0x10);
        if (bVar3) {
          *(int *)pEVar1 = *(int *)pEVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    *pe = local_20;
    CRYPTO_THREAD_unlock(DAT_003120b8);
  }
  return local_18;
}

