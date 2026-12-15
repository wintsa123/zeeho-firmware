// 功能：功能未能确认；可见对 X509_NAME_cmp、ASN1_TYPE_cmp 的调用。
// rea decompile_all
// name: GENERAL_NAME_cmp
// address: 0x26b6a0
// body: available
// range: 0x26b6a0-0x26b747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26b6ec to 0x198a50 OBJ_cmp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26b70c to 0x191710 OTHERNAME_cmp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26b720 to 0x193ce0 ASN1_OCTET_STRING_cmp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26b72c to 0x191980 X509_NAME_cmp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26b738 to 0x193be0 ASN1_TYPE_cmp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26b744 to 0x18f480 ASN1_STRING_cmp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int GENERAL_NAME_cmp(GENERAL_NAME *a,GENERAL_NAME *b)

{
  int iVar1;
  
  if ((a != (GENERAL_NAME *)0x0 && b != (GENERAL_NAME *)0x0) && (iVar1 = a->type, iVar1 == b->type))
  {
    if (iVar1 == 4) {
      iVar1 = X509_NAME_cmp((a->d).directoryName,(b->d).directoryName);
      return iVar1;
    }
    if (iVar1 < 5) {
      if (2 < iVar1) {
LAB_0026b730:
        iVar1 = ASN1_TYPE_cmp((a->d).x400Address,(b->d).x400Address);
        return iVar1;
      }
      if (0 < iVar1) goto LAB_0026b73c;
      if (iVar1 == 0) {
        iVar1 = OTHERNAME_cmp((a->d).otherName,(b->d).otherName);
        return iVar1;
      }
    }
    else {
      if (iVar1 == 6) {
LAB_0026b73c:
        iVar1 = ASN1_STRING_cmp((ASN1_STRING *)(a->d).otherName,(ASN1_STRING *)(b->d).otherName);
        return iVar1;
      }
      if (iVar1 < 6) goto LAB_0026b730;
      if (iVar1 == 7) {
        iVar1 = ASN1_OCTET_STRING_cmp
                          ((ASN1_STRING *)(a->d).otherName,(ASN1_STRING *)(b->d).otherName);
        return iVar1;
      }
      if (iVar1 == 8) {
        iVar1 = OBJ_cmp((a->d).registeredID,(b->d).registeredID);
        return iVar1;
      }
    }
  }
  return -1;
}

