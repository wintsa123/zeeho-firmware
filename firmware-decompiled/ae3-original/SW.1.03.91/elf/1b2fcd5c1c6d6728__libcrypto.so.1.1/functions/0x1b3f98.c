// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_key_length、EVP_PKEY_derive 的调用。
// rea decompile_all
// name: FUN_001b3f98
// address: 0x1b3f98
// body: available
// range: 0x1b3f98-0x1b40ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b3f98(undefined8 *param_1,long *param_2,uchar *param_3,int param_4,long param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  uchar *out;
  int local_4c;
  ulong local_48;
  uchar auStack_40 [64];
  
  iVar1 = EVP_CIPHER_CTX_key_length(*(EVP_CIPHER_CTX **)(param_5 + 0x30));
  local_48 = (ulong)iVar1;
  if (0x40 < local_48) {
    return 0;
  }
  iVar1 = EVP_PKEY_derive(*(EVP_PKEY_CTX **)(param_5 + 0x28),auStack_40,&local_48);
  if ((0 < iVar1) &&
     (iVar1 = EVP_CipherInit_ex(*(EVP_CIPHER_CTX **)(param_5 + 0x30),(EVP_CIPHER *)0x0,(ENGINE *)0x0
                                ,auStack_40,(uchar *)0x0,param_6), iVar1 != 0)) {
    iVar1 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_5 + 0x30),(uchar *)0x0,&local_4c,param_3,
                             param_4);
    if ((iVar1 != 0) &&
       (out = CRYPTO_malloc(local_4c,"crypto/cms/cms_kari.c",0xd0), out != (uchar *)0x0)) {
      iVar2 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_5 + 0x30),out,&local_4c,param_3,param_4);
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = 1;
        *param_1 = out;
        *param_2 = (long)local_4c;
      }
      goto LAB_001b4004;
    }
  }
  out = (uchar *)0x0;
  iVar1 = 0;
LAB_001b4004:
  OPENSSL_cleanse(auStack_40,local_48);
  if (iVar1 == 0) {
    CRYPTO_free(out);
  }
  EVP_CIPHER_CTX_reset(*(undefined8 *)(param_5 + 0x30));
  EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(param_5 + 0x28));
  *(undefined8 *)(param_5 + 0x28) = 0;
  return iVar1;
}

