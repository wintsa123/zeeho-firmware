// 功能：功能未能确认；可见对 strlen、strncasecmp 的调用。
// rea decompile_all
// name: ENGINE_get_pkey_asn1_meth_str
// address: 0x212390
// body: available
// range: 0x212390-0x212473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY_ASN1_METHOD * ENGINE_get_pkey_asn1_meth_str(ENGINE *e,char *str,int len)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  code *pcVar5;
  long lVar6;
  char *__s;
  long local_10;
  EVP_PKEY_ASN1_METHOD *local_8;
  
  pcVar5 = *(code **)(e + 0x50);
  if (pcVar5 != (code *)0x0) {
    if (len == -1) {
      sVar4 = strlen(str);
      len = (int)sVar4;
    }
    iVar2 = (*pcVar5)(e,0,&local_10,0);
    for (lVar6 = 0; (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
      (**(code **)(e + 0x50))(e,&local_8,0,*(undefined4 *)(local_10 + lVar6 * 4));
      pEVar1 = local_8;
      __s = *(char **)(local_8 + 0x10);
      sVar4 = strlen(__s);
      if (((int)sVar4 == len) && (iVar3 = strncasecmp(__s,str,(long)len), iVar3 == 0)) {
        return pEVar1;
      }
    }
  }
  return (EVP_PKEY_ASN1_METHOD *)0x0;
}

