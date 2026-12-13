// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_new、b2i_PrivateKey 的调用。
// rea decompile_all
// name: FUN_0023fb0c
// address: 0x23fb0c
// body: available
// range: 0x23fb0c-0x23fdbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * FUN_0023fb0c(uchar *param_1,uint param_2,uint param_3,code *param_4,void *param_5)

{
  int iVar1;
  EVP_CIPHER_CTX *ctx;
  EVP_CIPHER *pEVar2;
  int line;
  uchar *ptr;
  EVP_PKEY *pEVar3;
  int local_42c;
  uchar *local_428;
  uchar *local_420;
  uchar auStack_418 [5];
  undefined8 local_413;
  undefined2 local_40b;
  undefined1 local_409;
  char acStack_400 [1024];
  
  local_428 = param_1;
  ctx = EVP_CIPHER_CTX_new();
  if (param_2 == 0) {
    ptr = (uchar *)0x0;
LAB_0023fda4:
    pEVar3 = b2i_PrivateKey(&local_428,(ulong)param_3);
    goto LAB_0023fb94;
  }
  if (param_4 == (code *)0x0) {
    iVar1 = PEM_def_callback(acStack_400,0x400,0,param_5);
  }
  else {
    iVar1 = (*param_4)();
  }
  if (iVar1 < 0) {
    ptr = (uchar *)0x0;
    ERR_put_error(9,0x87,0x68,"crypto/pem/pvkfmt.c",0x2b2);
  }
  else {
    ptr = CRYPTO_malloc(param_3 + 8,"crypto/pem/pvkfmt.c",0x2b5);
    if (ptr == (uchar *)0x0) {
      line = 0x2b7;
      iVar1 = 0x41;
LAB_0023fc14:
      ERR_put_error(9,0x87,iVar1,"crypto/pem/pvkfmt.c",line);
    }
    else {
      iVar1 = FUN_0023f6dc(auStack_418,local_428,param_2,acStack_400,iVar1);
      if (iVar1 != 0) {
        *(undefined8 *)ptr = *(undefined8 *)(local_428 + param_2);
        local_428 = local_428 + (ulong)param_2 + 8;
        if (param_3 < 8) {
          line = 0x2c2;
          iVar1 = 0x7d;
          goto LAB_0023fc14;
        }
        local_420 = ptr + 8;
        pEVar2 = EVP_rc4();
        iVar1 = EVP_DecryptInit_ex(ctx,pEVar2,(ENGINE *)0x0,auStack_418,(uchar *)0x0);
        if (iVar1 != 0) {
          iVar1 = EVP_DecryptUpdate(ctx,local_420,&local_42c,local_428,param_3 - 8);
          if ((iVar1 != 0) &&
             (iVar1 = EVP_DecryptFinal_ex(ctx,local_420 + local_42c,&local_42c), iVar1 != 0)) {
            iVar1 = FUN_0023e91c(&local_420);
            if (iVar1 != 0x32415352 && iVar1 != 0x32535344) {
              local_413 = 0;
              local_40b = 0;
              local_409 = 0;
              local_420 = ptr + 8;
              pEVar2 = EVP_rc4();
              iVar1 = EVP_DecryptInit_ex(ctx,pEVar2,(ENGINE *)0x0,auStack_418,(uchar *)0x0);
              if (((iVar1 == 0) ||
                  (iVar1 = EVP_DecryptUpdate(ctx,local_420,&local_42c,local_428,param_3 - 8),
                  iVar1 == 0)) ||
                 (iVar1 = EVP_DecryptFinal_ex(ctx,local_420 + local_42c,&local_42c), iVar1 == 0))
              goto LAB_0023fb90;
              iVar1 = FUN_0023e91c(&local_420);
              if (iVar1 != 0x32415352 && iVar1 != 0x32535344) {
                line = 0x2d9;
                iVar1 = 0x65;
                goto LAB_0023fc14;
              }
            }
            local_428 = ptr;
            goto LAB_0023fda4;
          }
        }
      }
    }
  }
LAB_0023fb90:
  pEVar3 = (EVP_PKEY *)0x0;
LAB_0023fb94:
  EVP_CIPHER_CTX_free(ctx);
  if (ptr != (uchar *)0x0) {
    OPENSSL_cleanse(auStack_418,0x14);
    CRYPTO_free(ptr);
  }
  return pEVar3;
}

