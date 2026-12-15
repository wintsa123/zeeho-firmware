// 功能：功能未能确认；可见对 ASN1_ENUMERATED_get、BUF_strdup 的调用。
// rea decompile_all
// name: i2s_ASN1_ENUMERATED_TABLE
// address: 0x26d100
// body: available
// range: 0x26d100-0x26d16f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26d15c to 0x18f4e0 i2s_ASN1_ENUMERATED (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26d16c to 0x193e10 BUF_strdup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * i2s_ASN1_ENUMERATED_TABLE(X509V3_EXT_METHOD *meth,ASN1_ENUMERATED *aint)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  char *pcVar4;
  
  lVar2 = ASN1_ENUMERATED_get(aint);
  piVar3 = meth->usr_data;
  pcVar4 = *(char **)(piVar3 + 2);
  if (pcVar4 != (char *)0x0) {
    iVar1 = *piVar3;
    while( true ) {
      if (lVar2 == iVar1) {
        pcVar4 = BUF_strdup(pcVar4);
        return pcVar4;
      }
      pcVar4 = *(char **)(piVar3 + 8);
      if (pcVar4 == (char *)0x0) break;
      iVar1 = piVar3[6];
      piVar3 = piVar3 + 6;
    }
  }
  pcVar4 = i2s_ASN1_ENUMERATED(meth,aint);
  return pcVar4;
}

