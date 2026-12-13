// 功能：功能未能确认；可见对 HMAC_CTX_new、EVP_CIPHER_CTX_new 的调用。
// rea decompile_all
// name: FUN_00154880
// address: 0x154880
// body: available
// range: 0x154880-0x154cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00154880(long param_1,uchar *param_2,ulong param_3,void *param_4,size_t param_5,
                  undefined8 *param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  HMAC_CTX *ctx;
  EVP_CIPHER_CTX *ctx_00;
  size_t len;
  uchar *out;
  EVP_MD *md;
  EVP_CIPHER *cipher;
  code *pcVar4;
  ulong uVar5;
  long lVar6;
  void *key;
  SSL_SESSION *ses;
  int local_50;
  int iStack_4c;
  uchar *local_48;
  uchar auStack_40 [64];
  
  if (param_3 == 0) {
    ctx_00 = (EVP_CIPHER_CTX *)0x0;
    ctx = (HMAC_CTX *)0x0;
    uVar5 = 3;
LAB_00154c00:
    ses = (SSL_SESSION *)0x0;
  }
  else {
    if ((((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) != 0) ||
          (iVar2 = **(int **)(param_1 + 8), iVar2 < 0x304)) || (iVar2 == 0x10000)) &&
        (*(long *)(param_1 + 0x6c0) != 0)) || (param_3 < 0x20)) {
      ctx_00 = (EVP_CIPHER_CTX *)0x0;
      ctx = (HMAC_CTX *)0x0;
      goto LAB_00154aec;
    }
    lVar6 = *(long *)(param_1 + 0x748);
    ctx = (HMAC_CTX *)HMAC_CTX_new();
    if (ctx == (HMAC_CTX *)0x0) {
      ctx_00 = (EVP_CIPHER_CTX *)0x0;
LAB_00154c18:
      uVar5 = 0;
      goto LAB_00154c00;
    }
    ctx_00 = EVP_CIPHER_CTX_new();
    if (ctx_00 == (EVP_CIPHER_CTX *)0x0) goto LAB_00154c18;
    if (*(code **)(lVar6 + 0x228) == (code *)0x0) {
      iVar2 = memcmp(param_2,(void *)(lVar6 + 0x210),0x10);
      if (iVar2 != 0) goto LAB_00154aec;
      key = *(void **)(lVar6 + 0x220);
      md = EVP_sha256();
      iVar2 = HMAC_Init_ex(ctx,key,0x20,md,(ENGINE *)0x0);
      if (0 < iVar2) {
        cipher = EVP_aes_256_cbc();
        iVar2 = EVP_DecryptInit_ex(ctx_00,cipher,(ENGINE *)0x0,
                                   (uchar *)(*(long *)(lVar6 + 0x220) + 0x20),param_2 + 0x10);
        if (0 < iVar2) {
          bVar1 = false;
          if (((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
             (iVar2 = **(int **)(param_1 + 8), 0x303 < iVar2)) {
            bVar1 = iVar2 != 0x10000;
          }
          goto LAB_0015493c;
        }
      }
LAB_00154a08:
      uVar5 = 1;
      goto LAB_00154c00;
    }
    iVar2 = (**(code **)(lVar6 + 0x228))(param_1,param_2,param_2 + 0x10,ctx_00,ctx,0);
    if (iVar2 < 0) goto LAB_00154a08;
    if (iVar2 == 0) {
LAB_00154aec:
      uVar5 = 4;
      goto LAB_00154c00;
    }
    bVar1 = iVar2 == 2;
LAB_0015493c:
    len = HMAC_size(ctx);
    if (len == 0) goto LAB_00154a08;
    iVar2 = EVP_CIPHER_CTX_iv_length(ctx_00);
    if (param_3 <= len + (long)(iVar2 + 0x10)) goto LAB_00154aec;
    param_3 = param_3 - len;
    iVar2 = HMAC_Update(ctx,param_2,param_3);
    if (iVar2 < 1) goto LAB_00154a08;
    iVar2 = HMAC_Final(ctx,auStack_40,(uint *)0x0);
    if (iVar2 < 1) goto LAB_00154a08;
    iVar2 = CRYPTO_memcmp(auStack_40,param_2 + param_3,len);
    if (iVar2 != 0) goto LAB_00154aec;
    iVar2 = EVP_CIPHER_CTX_iv_length(ctx_00);
    local_48 = param_2 + (long)iVar2 + 0x10;
    iVar2 = EVP_CIPHER_CTX_iv_length(ctx_00);
    param_3 = param_3 - (long)(iVar2 + 0x10);
    out = CRYPTO_malloc((int)param_3,"ssl/t1_lib.c",0x59e);
    if ((out == (uchar *)0x0) ||
       (iVar2 = EVP_DecryptUpdate(ctx_00,out,&local_50,local_48,(int)param_3), iVar2 < 1)) {
      CRYPTO_free(out);
      goto LAB_00154a08;
    }
    iVar2 = EVP_DecryptFinal(ctx_00,out + local_50,&iStack_4c);
    if (iVar2 < 1) {
      CRYPTO_free(out);
      goto LAB_00154aec;
    }
    local_50 = local_50 + iStack_4c;
    local_48 = out;
    ses = d2i_SSL_SESSION((SSL_SESSION **)0x0,&local_48,(long)local_50);
    local_50 = local_50 - ((int)local_48 - (int)out);
    CRYPTO_free(out);
    if (ses == (SSL_SESSION *)0x0) {
      ERR_clear_error();
      uVar5 = 4;
    }
    else {
      if (local_50 != 0) {
        SSL_SESSION_free(ses);
        goto LAB_00154aec;
      }
      if (param_5 != 0) {
        memcpy(ses->krb5_client_princ + 200,param_4,param_5);
        *(size_t *)(ses->krb5_client_princ + 0xc0) = param_5;
      }
      uVar5 = (ulong)(bVar1 + 5);
    }
  }
  EVP_CIPHER_CTX_free(ctx_00);
  HMAC_CTX_free(ctx);
  pcVar4 = *(code **)(*(long *)(param_1 + 0x748) + 0x3d0);
  if (pcVar4 == (code *)0x0) goto LAB_00154c30;
  uVar3 = (uint)uVar5;
  if (3 < uVar3 - 3) goto LAB_00154c30;
  if (0x10 < param_3) {
    param_3 = 0x10;
  }
  iVar2 = (*pcVar4)(param_1,ses,param_2,param_3,uVar5,
                    *(undefined8 *)(*(long *)(param_1 + 0x748) + 0x3d8));
  switch(iVar2) {
  case 1:
    uVar5 = 2;
    SSL_SESSION_free(ses);
    break;
  case 2:
    if (1 < uVar3 - 3) {
      uVar3 = 4;
    }
    uVar5 = (ulong)uVar3;
    SSL_SESSION_free(ses);
    break;
  case 3:
  case 4:
    if (uVar3 - 5 < 2) {
      uVar5 = (ulong)((iVar2 != 3) + 5);
      goto LAB_00154c30;
    }
  default:
    uVar5 = 1;
    goto LAB_00154c30;
  }
  ses = (SSL_SESSION *)0x0;
LAB_00154c30:
  if (((*(long *)(param_1 + 0x6c0) == 0) ||
      ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0 &&
        (iVar2 = **(int **)(param_1 + 8), 0x303 < iVar2)) && (iVar2 != 0x10000)))) &&
     ((1L << uVar5 & 0x58U) != 0)) {
    *(undefined4 *)(param_1 + 0x680) = 1;
  }
  *param_6 = ses;
  return uVar5;
}

