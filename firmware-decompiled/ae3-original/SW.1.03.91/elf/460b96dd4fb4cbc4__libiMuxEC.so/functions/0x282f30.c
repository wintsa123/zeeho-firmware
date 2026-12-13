// 功能：功能未能确认。
// rea decompile_all
// name: DES_is_weak_key
// address: 0x282f30
// body: available
// range: 0x282f30-0x283013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int DES_is_weak_key(const_DES_cblock *key)

{
  const_DES_cblock auVar1;
  
  auVar1 = *key;
  if (((((auVar1 == (const_DES_cblock)0x101010101010101) ||
        (auVar1 == (const_DES_cblock)0xfefefefefefefefe)) ||
       (auVar1 == (const_DES_cblock)0xe0e0e0e1f1f1f1f)) ||
      (((auVar1 == (const_DES_cblock)0xf1f1f1f1e0e0e0e0 ||
        (auVar1 == (const_DES_cblock)0xfe01fe01fe01fe01)) ||
       ((auVar1 == (const_DES_cblock)0x1fe01fe01fe01fe ||
        ((auVar1 == (const_DES_cblock)0xf10ef10ee01fe01f ||
         (auVar1 == (const_DES_cblock)0xef10ef11fe01fe0)))))))) ||
     ((auVar1 == (const_DES_cblock)0xf101f101e001e001 ||
      (((((auVar1 == (const_DES_cblock)0x1f101f101e001e0 ||
          (auVar1 == (const_DES_cblock)0xfe0efe0efe1ffe1f)) ||
         (auVar1 == (const_DES_cblock)0xefe0efe1ffe1ffe)) ||
        ((auVar1 == (const_DES_cblock)0xe010e011f011f01 ||
         (auVar1 == (const_DES_cblock)0x10e010e011f011f)))) ||
       (auVar1 == (const_DES_cblock)0xfef1fef1fee0fee0)))))) {
    return 1;
  }
  return (int)(auVar1 == (const_DES_cblock)0xf1fef1fee0fee0fe);
}

