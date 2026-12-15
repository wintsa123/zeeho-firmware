// 功能：功能未能确认；可见对 strlen、strncasecmp 的调用。
// rea decompile_all
// name: ENGINE_get_pkey_asn1_meth_str
// address: 0x2b5ba0
// body: available
// range: 0x2b5ba0-0x2b5cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY_ASN1_METHOD * ENGINE_get_pkey_asn1_meth_str(ENGINE *e,char *str,int len)

{
  undefined4 *puVar1;
  EVP_PKEY_ASN1_METHOD *pEVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  code *pcVar6;
  long lVar7;
  char *__s;
  long local_10;
  EVP_PKEY_ASN1_METHOD *local_8;
  
  pcVar6 = *(code **)(e + 0x60);
  if (pcVar6 != (code *)0x0) {
    if (len == -1) {
      sVar5 = strlen(str);
      len = (int)sVar5;
    }
    iVar3 = (*pcVar6)(e,0,&local_10,0);
    if (0 < iVar3) {
      lVar7 = 0;
      do {
        puVar1 = (undefined4 *)(local_10 + lVar7);
        lVar7 = lVar7 + 4;
        (**(code **)(e + 0x60))(e,&local_8,0,*puVar1);
        pEVar2 = local_8;
        __s = *(char **)(local_8 + 0x10);
        sVar5 = strlen(__s);
        if (((int)sVar5 == len) && (iVar4 = strncasecmp(__s,str,(long)len), iVar4 == 0)) {
          return pEVar2;
        }
      } while (((ulong)(iVar3 - 1) + 1) * 4 != lVar7);
    }
  }
  return (EVP_PKEY_ASN1_METHOD *)0x0;
}

