// 功能：功能未能确认；可见对 CMAC_CTX_copy、CMAC_Init 的调用。
// rea decompile_all
// name: FUN_001b0f70
// address: 0x1b0f70
// body: available
// range: 0x1b0f70-0x1b101b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001b0f70(long param_1,int param_2,int param_3,EVP_CIPHER *param_4)

{
  int iVar1;
  size_t keylen;
  EVP_CIPHER *cipher;
  ENGINE *impl;
  CMAC_CTX *out;
  
  out = *(CMAC_CTX **)(param_1 + 0x28);
  if (param_2 == 6) {
    if ((param_4 != (EVP_CIPHER *)0x0 && param_3 < 0) != (param_4 == (EVP_CIPHER *)0x0)) {
      return 0;
    }
    keylen = (size_t)param_3;
    impl = (ENGINE *)0x0;
    cipher = (EVP_CIPHER *)0x0;
  }
  else {
    if (param_2 == 0xc) {
      impl = *(ENGINE **)(param_1 + 8);
      cipher = param_4;
    }
    else {
      if (param_2 != 1) {
        return 0xfffffffe;
      }
      if ((*(long *)(param_1 + 0x10) != 0) &&
         (iVar1 = CMAC_CTX_copy(out,*(CMAC_CTX **)(*(long *)(param_1 + 0x10) + 0x28)), iVar1 == 0))
      {
        return 0;
      }
      impl = (ENGINE *)0x0;
      cipher = (EVP_CIPHER *)0x0;
    }
    keylen = 0;
    param_4 = (EVP_CIPHER *)0x0;
  }
  iVar1 = CMAC_Init(out,param_4,keylen,cipher,impl);
  return (ulong)(iVar1 != 0);
}

