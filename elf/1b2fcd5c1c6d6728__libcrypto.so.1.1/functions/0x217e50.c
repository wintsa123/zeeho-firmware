// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_cipher 的调用。
// rea decompile_all
// name: FUN_00217e50
// address: 0x217e50
// body: available
// range: 0x217e50-0x21802b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00217e50(EVP_CIPHER_CTX *param_1,uchar *param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  AES_KEY *key;
  EVP_CIPHER *cipher;
  ulong uVar3;
  code *pcVar4;
  
  key = (AES_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  cipher = EVP_CIPHER_CTX_cipher(param_1);
  uVar3 = EVP_CIPHER_flags(cipher);
  uVar1 = (uint)uVar3 & 0xf0007;
  if ((uVar1 - 1 < 2) && (param_4 == 0)) {
    if ((DAT_0030ed48 >> 2 & 1) == 0) {
      if ((DAT_0030ed48 & 1) != 0) {
        iVar2 = EVP_CIPHER_CTX_key_length(param_1);
        iVar2 = FUN_00179e70(param_2,iVar2 << 3,key);
        pcVar4 = FUN_00179960;
        goto LAB_00217f38;
      }
      iVar2 = EVP_CIPHER_CTX_key_length(param_1);
      iVar2 = AES_set_decrypt_key(param_2,iVar2 << 3,key);
      pcVar4 = AES_decrypt;
LAB_00217f70:
      *(code **)(key[1].rd_key + 1) = pcVar4;
      pcVar4 = AES_cbc_encrypt;
      goto LAB_00217f48;
    }
    iVar2 = EVP_CIPHER_CTX_key_length(param_1);
    iVar2 = FUN_00178aa0(param_2,iVar2 << 3,key);
    *(undefined1 **)(key[1].rd_key + 1) = &LAB_00178b80;
    if (uVar1 != 2) {
LAB_00217ed8:
      key[1].rd_key[3] = 0;
      key[1].rd_key[4] = 0;
      goto LAB_00217edc;
    }
LAB_00217fb4:
    pcVar4 = FUN_00178be0;
  }
  else if ((DAT_0030ed48 >> 2 & 1) == 0) {
    if ((DAT_0030ed48 & 1) == 0) {
      iVar2 = EVP_CIPHER_CTX_key_length(param_1);
      iVar2 = AES_set_encrypt_key(param_2,iVar2 << 3,key);
      pcVar4 = AES_encrypt;
      goto LAB_00217f70;
    }
    iVar2 = EVP_CIPHER_CTX_key_length(param_1);
    iVar2 = FUN_00179e30(param_2,iVar2 << 3,key);
    pcVar4 = FUN_001796b0;
LAB_00217f38:
    *(code **)(key[1].rd_key + 1) = pcVar4;
    pcVar4 = (code *)&LAB_00179ec0;
LAB_00217f48:
    if (uVar1 != 2) {
      pcVar4 = (code *)0x0;
    }
  }
  else {
    iVar2 = EVP_CIPHER_CTX_key_length(param_1);
    iVar2 = FUN_00178880(param_2,iVar2 << 3,key);
    *(undefined1 **)(key[1].rd_key + 1) = &LAB_00178b20;
    if (uVar1 == 2) goto LAB_00217fb4;
    if (uVar1 != 5) goto LAB_00217ed8;
    pcVar4 = FUN_00178fe0;
  }
  *(code **)(key[1].rd_key + 3) = pcVar4;
LAB_00217edc:
  if (-1 >= iVar2) {
    ERR_put_error(6,0x85,0x8f,"crypto/evp/e_aes.c",0xa66);
  }
  return -1 < iVar2;
}

