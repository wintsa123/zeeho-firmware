// 功能：功能未能确认；可见对 HMAC_CTX_init、EVP_CIPHER_CTX_init 的调用。
// rea decompile_all
// name: FUN_001eb0d0
// address: 0x1eb0d0
// body: available
// range: 0x1eb0d0-0x1eb423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001eb0d0(long param_1,long *param_2,int param_3,void *param_4,uint param_5,
                undefined8 *param_6)

{
  int iVar1;
  uchar *out;
  SSL_SESSION *ses;
  EVP_MD *md;
  EVP_CIPHER *cipher;
  uint uVar2;
  long lVar3;
  int local_218;
  int local_214;
  uchar *local_210;
  uchar auStack_208 [64];
  EVP_CIPHER_CTX EStack_1c8;
  HMAC_CTX local_120;
  
  if (param_3 < 0x20) {
    return 2;
  }
  lVar3 = *(long *)(param_1 + 0x270);
  HMAC_CTX_init(&local_120);
  EVP_CIPHER_CTX_init(&EStack_1c8);
  if (*(code **)(lVar3 + 0x1e0) == (code *)0x0) {
    if (*param_2 != *(long *)(lVar3 + 0x1b0)) {
      return 2;
    }
    if (param_2[1] != *(long *)(lVar3 + 0x1b8)) {
      return 2;
    }
    md = EVP_sha256();
    uVar2 = 0;
    iVar1 = HMAC_Init_ex(&local_120,(void *)(lVar3 + 0x1c0),0x10,md,(ENGINE *)0x0);
    if (iVar1 < 1) goto LAB_001eb3a8;
    cipher = EVP_aes_128_cbc();
    iVar1 = EVP_DecryptInit_ex(&EStack_1c8,cipher,(ENGINE *)0x0,(uchar *)(lVar3 + 0x1d0),
                               (uchar *)(param_2 + 2));
    if (iVar1 < 1) goto LAB_001eb3a8;
  }
  else {
    iVar1 = (**(code **)(lVar3 + 0x1e0))(param_1,param_2,param_2 + 2,&EStack_1c8,&local_120,0);
    if (iVar1 < 0) goto LAB_001eb3a8;
    uVar2 = (uint)(iVar1 == 2);
    if (iVar1 == 0) goto LAB_001eb2e0;
  }
  local_214 = EVP_MD_size(local_120.md);
  if (-1 < local_214) {
    iVar1 = EVP_CIPHER_CTX_iv_length(&EStack_1c8);
    if (param_3 <= iVar1 + 0x10 + local_214) {
LAB_001eb2e0:
      HMAC_CTX_cleanup(&local_120);
      EVP_CIPHER_CTX_cleanup(&EStack_1c8);
      return 2;
    }
    param_3 = param_3 - local_214;
    iVar1 = HMAC_Update(&local_120,(uchar *)param_2,(long)param_3);
    if (0 < iVar1) {
      iVar1 = HMAC_Final(&local_120,auStack_208,(uint *)0x0);
      if (0 < iVar1) {
        HMAC_CTX_cleanup(&local_120);
        iVar1 = CRYPTO_memcmp(auStack_208,(uchar *)((long)param_2 + (long)param_3),(long)local_214);
        if (iVar1 != 0) {
          EVP_CIPHER_CTX_cleanup(&EStack_1c8);
          return 2;
        }
        iVar1 = EVP_CIPHER_CTX_iv_length(&EStack_1c8);
        local_210 = (uchar *)((long)param_2 + (long)iVar1 + 0x10);
        iVar1 = EVP_CIPHER_CTX_iv_length(&EStack_1c8);
        param_3 = param_3 - (iVar1 + 0x10);
        out = CRYPTO_malloc(param_3,"t1_lib.c",0xdff);
        if ((out == (uchar *)0x0) ||
           (iVar1 = EVP_DecryptUpdate(&EStack_1c8,out,&local_218,local_210,param_3), iVar1 < 1)) {
          EVP_CIPHER_CTX_cleanup(&EStack_1c8);
          CRYPTO_free(out);
          return -1;
        }
        iVar1 = EVP_DecryptFinal(&EStack_1c8,out + local_218,&local_214);
        if (iVar1 < 1) {
          EVP_CIPHER_CTX_cleanup(&EStack_1c8);
          CRYPTO_free(out);
          return 2;
        }
        local_218 = local_218 + local_214;
        EVP_CIPHER_CTX_cleanup(&EStack_1c8);
        local_210 = out;
        ses = d2i_SSL_SESSION((SSL_SESSION **)0x0,&local_210,(long)local_218);
        local_218 = local_218 - ((int)local_210 - (int)out);
        CRYPTO_free(out);
        if (ses == (SSL_SESSION *)0x0) {
          ERR_clear_error();
          return 2;
        }
        if ((local_218 != 0) || (ses->session_id_length != 0)) {
          SSL_SESSION_free(ses);
          return 2;
        }
        if (param_5 != 0) {
          memcpy(ses->session_id,param_4,(long)(int)param_5);
        }
        ses->session_id_length = param_5;
        *param_6 = ses;
        return uVar2 + 3;
      }
    }
  }
LAB_001eb3a8:
  EVP_CIPHER_CTX_cleanup(&EStack_1c8);
  HMAC_CTX_cleanup(&local_120);
  return -1;
}

