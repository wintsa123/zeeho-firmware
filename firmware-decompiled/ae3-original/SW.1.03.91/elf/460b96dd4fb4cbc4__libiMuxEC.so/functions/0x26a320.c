// 功能：功能未能确认；可见对 strchr、BUF_strdup 的调用。
// rea decompile_all
// name: a2i_IPADDRESS_NC
// address: 0x26a320
// body: available
// range: 0x26a320-0x26a41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_OCTET_STRING * a2i_IPADDRESS_NC(char *ipasc)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *ipasc_00;
  ASN1_OCTET_STRING *str;
  ASN1_OCTET_STRING *pAVar4;
  uchar auStack_20 [32];
  
  pcVar3 = strchr(ipasc,0x2f);
  if ((pcVar3 != (char *)0x0) && (ipasc_00 = BUF_strdup(ipasc), ipasc_00 != (char *)0x0)) {
    ipasc_00[(long)pcVar3 - (long)ipasc] = '\0';
    iVar1 = a2i_ipadd(auStack_20,ipasc_00);
    if (iVar1 == 0) {
      CRYPTO_free(ipasc_00);
      return (ASN1_OCTET_STRING *)0x0;
    }
    iVar2 = a2i_ipadd(auStack_20 + iVar1,ipasc_00 + ((long)pcVar3 - (long)ipasc) + 1);
    CRYPTO_free(ipasc_00);
    if ((iVar2 != 0 && iVar1 == iVar2) &&
       (str = ASN1_OCTET_STRING_new(), str != (ASN1_OCTET_STRING *)0x0)) {
      iVar1 = ASN1_OCTET_STRING_set(str,auStack_20,iVar1 + iVar2);
      pAVar4 = str;
      if (iVar1 == 0) {
        pAVar4 = (ASN1_OCTET_STRING *)0x0;
        ASN1_OCTET_STRING_free(str);
      }
      return pAVar4;
    }
  }
  return (ASN1_OCTET_STRING *)0x0;
}

