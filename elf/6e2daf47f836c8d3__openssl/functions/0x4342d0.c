// 功能：功能未能确认；可见对 EVP_PKEY_encrypt、EVP_PKEY_sign 的调用。
// rea decompile_all
// name: FUN_004342d0
// address: 0x4342d0
// body: available
// range: 0x4342d0-0x43432b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x434318 to 0x41b7a0 <EXTERNAL>::EVP_PKEY_derive (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43431c to 0x41d180 <EXTERNAL>::EVP_PKEY_verify_recover (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x434320 to 0x419810 <EXTERNAL>::EVP_PKEY_sign (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x434324 to 0x419b00 <EXTERNAL>::EVP_PKEY_encrypt (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x434328 to 0x41b8e0 <EXTERNAL>::EVP_PKEY_decrypt (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004342d0(EVP_PKEY_CTX *param_1,int param_2,uchar *param_3,size_t *param_4,uchar *param_5,
                size_t param_6)

{
  int iVar1;
  
  if (param_2 == 0x100) {
    iVar1 = EVP_PKEY_encrypt(param_1,param_3,param_4,param_5,param_6);
    return iVar1;
  }
  if (param_2 < 0x101) {
    if (param_2 == 8) {
      iVar1 = EVP_PKEY_sign(param_1,param_3,param_4,param_5,param_6);
      return iVar1;
    }
    if (param_2 == 0x20) {
      iVar1 = EVP_PKEY_verify_recover(param_1,param_3,param_4,param_5,param_6);
      return iVar1;
    }
  }
  else {
    if (param_2 == 0x200) {
      iVar1 = EVP_PKEY_decrypt(param_1,param_3,param_4,param_5,param_6);
      return iVar1;
    }
    if (param_2 == 0x400) {
      iVar1 = EVP_PKEY_derive(param_1,param_3,param_4);
      return iVar1;
    }
  }
  return 0;
}

