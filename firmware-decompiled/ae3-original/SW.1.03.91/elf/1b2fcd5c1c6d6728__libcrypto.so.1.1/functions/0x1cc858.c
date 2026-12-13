// 功能：功能未能确认；可见对 strcmp、atoi 的调用。
// rea decompile_all
// name: FUN_001cc858
// address: 0x1cc858
// body: available
// range: 0x1cc858-0x1cc94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cc8b4 to 0x2279ec EVP_PKEY_CTX_ctrl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001cc858(EVP_PKEY_CTX *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int cmd;
  EVP_MD *p2;
  
  iVar1 = strcmp(param_2,"dsa_paramgen_bits");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    p2 = (EVP_MD *)0x0;
    cmd = 0x1001;
  }
  else {
    iVar1 = strcmp(param_2,"dsa_paramgen_q_bits");
    if (iVar1 != 0) {
      iVar1 = strcmp(param_2,"dsa_paramgen_md");
      if (iVar1 == 0) {
        p2 = EVP_get_digestbyname(param_3);
        if (p2 != (EVP_MD *)0x0) {
          iVar1 = 0;
          cmd = 0x1003;
          goto LAB_001cc89c;
        }
        ERR_put_error(10,0x68,0x6a,"crypto/dsa/dsa_pmeth.c",0xb9);
        iVar1 = 0;
      }
      else {
        iVar1 = -2;
      }
      return iVar1;
    }
    iVar1 = atoi(param_3);
    p2 = (EVP_MD *)0x0;
    cmd = 0x1002;
  }
LAB_001cc89c:
  iVar1 = EVP_PKEY_CTX_ctrl(param_1,0x74,2,cmd,iVar1,p2);
  return iVar1;
}

