// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_num、EVP_CIPHER_CTX_get_cipher_data 的调用。
// rea decompile_all
// name: FUN_0021d070
// address: 0x21d070
// body: available
// range: 0x21d070-0x21d1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021d070(undefined8 param_1,long param_2,long param_3,ulong param_4)

{
  uchar *out;
  uchar *in;
  int iVar1;
  DES_key_schedule *pDVar2;
  DES_cblock *pauVar3;
  ulong uVar4;
  long lVar5;
  int local_4;
  
  uVar4 = param_4 >> 0x3e;
  lVar5 = 0;
  while( true ) {
    out = (uchar *)(param_2 + lVar5);
    in = (uchar *)(param_3 + lVar5);
    lVar5 = lVar5 + 0x4000000000000000;
    if (lVar5 == uVar4 + 1 << 0x3e) break;
    local_4 = EVP_CIPHER_CTX_num(param_1);
    pDVar2 = (DES_key_schedule *)EVP_CIPHER_CTX_get_cipher_data(param_1);
    pauVar3 = (DES_cblock *)EVP_CIPHER_CTX_iv_noconst(param_1);
    iVar1 = EVP_CIPHER_CTX_encrypting(param_1);
    DES_cfb64_encrypt(in,out,0x4000000000000000,pDVar2,pauVar3,&local_4,iVar1);
    EVP_CIPHER_CTX_set_num(param_1,local_4);
  }
  lVar5 = param_4 + uVar4 * -0x4000000000000000;
  if (lVar5 != 0) {
    local_4 = EVP_CIPHER_CTX_num(param_1);
    pDVar2 = (DES_key_schedule *)EVP_CIPHER_CTX_get_cipher_data(param_1);
    pauVar3 = (DES_cblock *)EVP_CIPHER_CTX_iv_noconst(param_1);
    iVar1 = EVP_CIPHER_CTX_encrypting(param_1);
    DES_cfb64_encrypt((uchar *)(param_3 + (uVar4 << 0x3e)),(uchar *)(param_2 + (uVar4 << 0x3e)),
                      lVar5,pDVar2,pauVar3,&local_4,iVar1);
    EVP_CIPHER_CTX_set_num(param_1,local_4);
  }
  return 1;
}

