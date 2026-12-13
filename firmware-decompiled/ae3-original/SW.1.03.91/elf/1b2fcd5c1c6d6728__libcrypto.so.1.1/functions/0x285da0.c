// 功能：功能未能确认；可见对 ERR_put_error、ERR_add_error_data 的调用。
// rea decompile_all
// name: v2i_GENERAL_NAME_ex
// address: 0x285da0
// body: available
// range: 0x285da0-0x285f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x285eec to 0x285a9c a2i_GENERAL_NAME (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


GENERAL_NAME *
v2i_GENERAL_NAME_ex(GENERAL_NAME *out,X509V3_EXT_METHOD *method,X509V3_CTX *ctx,CONF_VALUE *cnf,
                   int is_nc)

{
  char *pcVar1;
  char *value;
  int iVar2;
  int iVar3;
  GENERAL_NAME *pGVar4;
  
  pcVar1 = cnf->name;
  value = cnf->value;
  if (value == (char *)0x0) {
    ERR_put_error(0x22,0x75,0x7c,"crypto/x509v3/v3_alt.c",0x200);
    return (GENERAL_NAME *)0x0;
  }
  iVar2 = FUN_0029019c(pcVar1,"email");
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = FUN_0029019c(pcVar1,&DAT_002d2c7d);
    if (iVar2 == 0) {
      iVar2 = 6;
    }
    else {
      iVar2 = FUN_0029019c(pcVar1,&DAT_002d26a1);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = FUN_0029019c(pcVar1,&DAT_002d2d4b);
        if (iVar2 == 0) {
          iVar2 = 8;
        }
        else {
          iVar2 = FUN_0029019c(pcVar1,&DAT_002d2d4f);
          if (iVar2 == 0) {
            iVar2 = 7;
          }
          else {
            iVar2 = FUN_0029019c(pcVar1,"dirName");
            if (iVar2 == 0) {
              iVar2 = 4;
            }
            else {
              iVar3 = FUN_0029019c(pcVar1,"otherName");
              iVar2 = 0;
              if (iVar3 != 0) {
                ERR_put_error(0x22,0x75,0x75,"crypto/x509v3/v3_alt.c",0x213);
                ERR_add_error_data(2,"name=",pcVar1);
                return (GENERAL_NAME *)0x0;
              }
            }
          }
        }
      }
    }
  }
  pGVar4 = a2i_GENERAL_NAME(out,method,ctx,iVar2,value,is_nc);
  return pGVar4;
}

