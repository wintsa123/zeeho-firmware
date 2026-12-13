// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0023f850
// address: 0x23f850
// body: available
// range: 0x23f850-0x23faff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0023f850(long *param_1,EVP_PKEY *param_2,int param_3,code *param_4,void *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  EVP_CIPHER_CTX *ctx;
  undefined8 uVar4;
  EVP_CIPHER *cipher;
  uint uVar5;
  uchar *puVar6;
  uchar *ptr;
  int local_424;
  uchar *local_420;
  uchar auStack_418 [5];
  undefined8 local_413;
  undefined2 local_40b;
  undefined1 local_409;
  char acStack_400 [1024];
  
  iVar1 = 0x18;
  if (param_3 != 0) {
    iVar1 = 0x28;
  }
  local_420 = (uchar *)0x0;
  iVar2 = FUN_0023f128(0,param_2,0);
  if (iVar2 < 0) {
    return -1;
  }
  iVar1 = iVar2 + iVar1;
  if ((uchar *)*param_1 == (uchar *)0x0) {
    ptr = CRYPTO_malloc(iVar1,"crypto/pem/pvkfmt.c",0x31c);
    local_420 = ptr;
    if (ptr == (uchar *)0x0) {
      ERR_put_error(9,0x89,0x41,"crypto/pem/pvkfmt.c",0x31e);
      return -1;
    }
  }
  else {
    ptr = (uchar *)0x0;
    local_420 = (uchar *)*param_1;
  }
  ctx = EVP_CIPHER_CTX_new();
  if (ctx != (EVP_CIPHER_CTX *)0x0) {
    uVar4 = FUN_0023e97c(&local_420,0xb0b5f11e);
    FUN_0023e97c(uVar4,0);
    iVar3 = EVP_PKEY_id(param_2);
    if (iVar3 == 0x74) {
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
    uVar4 = FUN_0023e97c(&local_420,uVar4);
    uVar5 = (uint)(param_3 != 0);
    uVar4 = FUN_0023e97c(uVar4,param_3 != 0);
    uVar4 = FUN_0023e97c(uVar4,uVar5 << 4);
    FUN_0023e97c(uVar4,iVar2);
    if (param_3 == 0) {
      puVar6 = (uchar *)0x0;
    }
    else {
      iVar3 = RAND_bytes(local_420,0x10);
      if (iVar3 < 1) goto LAB_0023f9a4;
      puVar6 = local_420;
      local_420 = local_420 + 0x10;
    }
    FUN_0023f128(&local_420,param_2,0);
    if (param_3 == 0) {
LAB_0023fac8:
      EVP_CIPHER_CTX_free(ctx);
      if (*param_1 == 0) {
        *param_1 = (long)ptr;
        return iVar1;
      }
      return iVar1;
    }
    if (param_4 == (code *)0x0) {
      iVar3 = PEM_def_callback(acStack_400,0x400,1,param_5);
    }
    else {
      iVar3 = (*param_4)();
    }
    if (iVar3 < 1) {
      ERR_put_error(9,0x89,0x68,"crypto/pem/pvkfmt.c",0x340);
    }
    else {
      iVar3 = FUN_0023f6dc(auStack_418,puVar6,0x10,acStack_400,iVar3);
      if (iVar3 != 0) {
        if (param_3 == 1) {
          local_413 = 0;
          local_40b = 0;
          local_409 = 0;
        }
        local_420 = puVar6 + 0x18;
        cipher = EVP_rc4();
        iVar3 = EVP_EncryptInit_ex(ctx,cipher,(ENGINE *)0x0,auStack_418,(uchar *)0x0);
        if (iVar3 != 0) {
          OPENSSL_cleanse(auStack_418,0x14);
          iVar2 = EVP_DecryptUpdate(ctx,local_420,&local_424,local_420,iVar2 + -8);
          if ((iVar2 != 0) &&
             (iVar2 = EVP_DecryptFinal_ex(ctx,local_420 + local_424,&local_424), iVar2 != 0))
          goto LAB_0023fac8;
        }
      }
    }
  }
LAB_0023f9a4:
  EVP_CIPHER_CTX_free(ctx);
  if (*param_1 == 0) {
    CRYPTO_free(ptr);
  }
  return -1;
}

