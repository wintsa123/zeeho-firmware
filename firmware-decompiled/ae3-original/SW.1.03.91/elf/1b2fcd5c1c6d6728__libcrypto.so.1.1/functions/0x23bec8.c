// 功能：功能未能确认；可见对 strlen、BIO_snprintf 的调用。
// rea decompile_all
// name: PEM_dek_info
// address: 0x23bec8
// body: available
// range: 0x23bec8-0x23bf9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23bf5c to 0x176ca0 <EXTERNAL>::strcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void PEM_dek_info(char *buf,char *type,int len,char *str)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char *param0;
  long lVar4;
  
  sVar2 = strlen(buf);
  iVar3 = 0x400 - (int)sVar2;
  iVar1 = BIO_snprintf(buf + sVar2,(long)iVar3,"DEK-Info: %s,",type);
  if (0 < iVar1) {
    iVar3 = iVar3 - iVar1;
    param0 = buf + sVar2 + iVar1;
    for (lVar4 = 0; lVar4 < len; lVar4 = lVar4 + 1) {
      iVar1 = BIO_snprintf(param0,(long)iVar3,"%02X",(uint)(byte)str[lVar4]);
      if (iVar1 < 1) {
        return;
      }
      iVar3 = iVar3 - iVar1;
      param0 = param0 + iVar1;
    }
    if (1 < iVar3) {
      strcpy(param0,"\n");
      return;
    }
  }
  return;
}

