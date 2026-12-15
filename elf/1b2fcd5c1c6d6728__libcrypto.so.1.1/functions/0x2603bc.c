// 功能：功能未能确认；可见对 EVP_PKEY_CTX_get_data、EVP_PKEY_CTX_get0_pkey 的调用。
// rea decompile_all
// name: FUN_002603bc
// address: 0x2603bc
// body: available
// range: 0x2603bc-0x260447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002603bc(EVP_PKEY_CTX *param_1,EVP_MD_CTX *param_2)

{
  void *pvVar1;
  EVP_PKEY *pEVar2;
  long lVar3;
  undefined8 uVar4;
  long local_8;
  
  pvVar1 = EVP_PKEY_CTX_get_data(param_1);
  pEVar2 = EVP_PKEY_CTX_get0_pkey(param_1);
  lVar3 = EVP_PKEY_get0_siphash(pEVar2,&local_8);
  if ((lVar3 == 0) || (local_8 != 0x10)) {
    uVar4 = 0;
  }
  else {
    EVP_MD_CTX_set_flags(param_2,0x100);
    EVP_MD_CTX_set_update_fn(param_2,FUN_00260448);
    uVar4 = FUN_0025fcb8((long)pvVar1 + 0x18,lVar3,0,0);
  }
  return uVar4;
}

