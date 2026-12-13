// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_key_length 的调用。
// rea decompile_all
// name: FUN_00217c44
// address: 0x217c44
// body: available
// range: 0x217c44-0x217e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00217c44(EVP_CIPHER_CTX *param_1,uchar *param_2,undefined8 *param_3,int param_4)

{
  AES_KEY *key;
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  AES_KEY *key_00;
  undefined1 *puVar4;
  undefined8 *puVar5;
  code *pcVar6;
  
  key_00 = (AES_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  if (param_3 != (undefined8 *)0x0 || param_2 != (uchar *)0x0) {
    if (param_2 != (uchar *)0x0) {
      key_00[2].rd_key[10] = 0;
      key_00[2].rd_key[0xb] = 0;
      key = (AES_KEY *)(key_00[1].rd_key + 1);
      if ((DAT_0030ed48 >> 2 & 1) == 0) {
        if ((DAT_0030ed48 & 1) == 0) {
          if (param_4 == 0) {
            iVar2 = EVP_CIPHER_CTX_key_length(param_1);
            AES_set_decrypt_key(param_2,iVar2 << 2,key_00);
            pcVar6 = AES_decrypt;
          }
          else {
            iVar2 = EVP_CIPHER_CTX_key_length(param_1);
            AES_set_encrypt_key(param_2,iVar2 << 2,key_00);
            pcVar6 = AES_encrypt;
          }
          *(code **)(key_00[2].rd_key + 6) = pcVar6;
          iVar2 = EVP_CIPHER_CTX_key_length(param_1);
          iVar3 = EVP_CIPHER_CTX_key_length(param_1);
          AES_set_encrypt_key(param_2 + iVar2 / 2,iVar3 << 2,key);
          pcVar6 = AES_encrypt;
        }
        else {
          if (param_4 == 0) {
            iVar2 = EVP_CIPHER_CTX_key_length(param_1);
            FUN_00179e70(param_2,iVar2 << 2,key_00);
            pcVar6 = FUN_00179960;
          }
          else {
            iVar2 = EVP_CIPHER_CTX_key_length(param_1);
            FUN_00179e30(param_2,iVar2 << 2,key_00);
            pcVar6 = FUN_001796b0;
          }
          *(code **)(key_00[2].rd_key + 6) = pcVar6;
          iVar2 = EVP_CIPHER_CTX_key_length(param_1);
          iVar3 = EVP_CIPHER_CTX_key_length(param_1);
          FUN_00179e30(param_2 + iVar2 / 2,iVar3 << 2,key);
          pcVar6 = FUN_001796b0;
        }
      }
      else {
        if (param_4 == 0) {
          iVar2 = EVP_CIPHER_CTX_key_length(param_1);
          FUN_00178aa0(param_2,iVar2 << 2,key_00);
          puVar4 = &LAB_00178b80;
        }
        else {
          iVar2 = EVP_CIPHER_CTX_key_length(param_1);
          FUN_00178880(param_2,iVar2 << 2,key_00);
          puVar4 = &LAB_00178b20;
        }
        *(undefined1 **)(key_00[2].rd_key + 6) = puVar4;
        iVar2 = EVP_CIPHER_CTX_key_length(param_1);
        iVar3 = EVP_CIPHER_CTX_key_length(param_1);
        FUN_00178880(param_2 + iVar2 / 2,iVar3 << 2,key);
        pcVar6 = (code *)&LAB_00178b20;
      }
      *(AES_KEY **)(key_00[2].rd_key + 2) = key_00;
      *(code **)(key_00[2].rd_key + 8) = pcVar6;
    }
    if (param_3 != (undefined8 *)0x0) {
      *(uint **)(key_00[2].rd_key + 4) = key_00[1].rd_key + 1;
      puVar5 = (undefined8 *)EVP_CIPHER_CTX_iv_noconst(param_1);
      uVar1 = param_3[1];
      *puVar5 = *param_3;
      puVar5[1] = uVar1;
    }
  }
  return 1;
}

