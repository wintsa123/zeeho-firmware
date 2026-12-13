// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_noconst 的调用。
// rea decompile_all
// name: FUN_0021d37c
// address: 0x21d37c
// body: available
// range: 0x21d37c-0x21d4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021d37c(undefined8 param_1,long param_2,long param_3,ulong param_4)

{
  uint uVar1;
  int enc;
  DES_key_schedule *schedule;
  DES_cblock *ivec;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uchar local_10 [8];
  byte local_8 [8];
  
  uVar2 = param_4;
  if (0x7ffffffffffffff < param_4) {
    uVar2 = 0x800000000000000;
  }
  while (param_4 != 0 && uVar2 <= param_4) {
    for (uVar3 = 0; uVar2 << 3 != uVar3; uVar3 = uVar3 + 1) {
      uVar4 = uVar3 >> 3;
      local_10[0] = (uchar)(((int)(uint)*(byte *)(param_3 + uVar4) >> (~(uint)uVar3 & 7)) << 7);
      schedule = (DES_key_schedule *)EVP_CIPHER_CTX_get_cipher_data(param_1);
      ivec = (DES_cblock *)EVP_CIPHER_CTX_iv_noconst(param_1);
      enc = EVP_CIPHER_CTX_encrypting(param_1);
      DES_cfb_encrypt(local_10,local_8,1,1,schedule,ivec,enc);
      uVar1 = (uint)uVar3 & 7;
      *(byte *)(param_2 + uVar4) =
           *(byte *)(param_2 + uVar4) & ((byte)(0x80 >> uVar1) ^ 0xff) |
           (byte)((int)(local_8[0] & 0x80) >> uVar1);
    }
    param_4 = param_4 - uVar2;
    param_3 = param_3 + uVar2;
    param_2 = param_2 + uVar2;
    if (param_4 < uVar2) {
      uVar2 = param_4;
    }
  }
  return 1;
}

