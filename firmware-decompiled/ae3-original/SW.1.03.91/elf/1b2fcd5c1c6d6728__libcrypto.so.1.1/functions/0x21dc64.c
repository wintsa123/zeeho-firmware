// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_cipher、EVP_CIPHER_CTX_get_cipher_data 的调用。
// rea decompile_all
// name: FUN_0021dc64
// address: 0x21dc64
// body: available
// range: 0x21dc64-0x21dd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021dc64(EVP_CIPHER_CTX *param_1,long param_2,long param_3,ulong param_4)

{
  DES_cblock *output;
  const_DES_cblock *input;
  int enc;
  EVP_CIPHER *pEVar1;
  DES_key_schedule *ks1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  pEVar1 = EVP_CIPHER_CTX_cipher(param_1);
  uVar5 = (ulong)pEVar1->block_size;
  if (uVar5 <= param_4) {
    uVar4 = 0;
    do {
      ks1 = (DES_key_schedule *)EVP_CIPHER_CTX_get_cipher_data(param_1);
      lVar2 = EVP_CIPHER_CTX_get_cipher_data(param_1);
      lVar3 = EVP_CIPHER_CTX_get_cipher_data(param_1);
      enc = EVP_CIPHER_CTX_encrypting(param_1);
      output = (DES_cblock *)(param_2 + uVar4);
      input = (const_DES_cblock *)(param_3 + uVar4);
      uVar4 = uVar4 + uVar5;
      DES_ecb3_encrypt(input,output,ks1,(DES_key_schedule *)(lVar2 + 0x80),
                       (DES_key_schedule *)(lVar3 + 0x100),enc);
    } while (uVar4 <= param_4 - uVar5);
  }
  return 1;
}

