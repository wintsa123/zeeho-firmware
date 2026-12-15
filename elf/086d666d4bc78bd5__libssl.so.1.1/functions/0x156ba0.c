// 功能：功能未能确认；可见对 EVP_PKEY_CTX_new_id、EVP_MD_size 的调用。
// rea decompile_all
// name: FUN_00156ba0
// address: 0x156ba0
// body: available
// range: 0x156ba0-0x156e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00156ba0(undefined8 param_1,EVP_MD *param_2,long param_3,undefined *param_4,int param_5,
                 uchar *param_6)

{
  int iVar1;
  int iVar2;
  EVP_PKEY_CTX *ctx;
  EVP_MD_CTX *ctx_00;
  undefined8 uVar3;
  undefined *p2;
  uint uVar4;
  size_t local_88;
  undefined auStack_80 [64];
  uchar auStack_40 [64];
  
  ctx = EVP_PKEY_CTX_new_id(0x40c,(ENGINE *)0x0);
  if (ctx == (EVP_PKEY_CTX *)0x0) {
    uVar3 = 0xa4;
LAB_00156bec:
    FUN_0014345c(param_1,0x50,0x24f,0x44,"ssl/tls13_enc.c",uVar3);
    return 0;
  }
  iVar1 = EVP_MD_size(param_2);
  if (iVar1 < 0) {
    uVar3 = 0xac;
    goto LAB_00156bec;
  }
  local_88 = (size_t)iVar1;
  if (param_4 == (undefined *)0x0) {
    param_4 = &DAT_0017d69c;
    param_5 = iVar1;
  }
  if (param_3 == 0) {
    p2 = &DAT_0017d69c;
    iVar1 = 0;
LAB_00156d1c:
    iVar2 = EVP_PKEY_derive_init(ctx);
    if ((((iVar2 < 1) || (iVar2 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1007,1,(void *)0x0), iVar2 < 1))
        || (iVar2 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1003,0,param_2), iVar2 < 1)) ||
       (((iVar2 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1005,param_5,param_4), iVar2 < 1 ||
         (iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1004,iVar1,p2), iVar1 < 1)) ||
        (iVar1 = EVP_PKEY_derive(ctx,param_6,&local_88), iVar1 < 1)))) {
      uVar4 = 1;
      FUN_0014345c(param_1,0x50,0x24f,0x44,"ssl/tls13_enc.c",0xe2);
    }
    else {
      uVar4 = 0;
    }
    EVP_PKEY_CTX_free(ctx);
    if (p2 == auStack_80) {
      OPENSSL_cleanse(p2,local_88);
    }
    return uVar4 ^ 1;
  }
  ctx_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if ((ctx_00 != (EVP_MD_CTX *)0x0) &&
     (iVar1 = EVP_DigestInit_ex(ctx_00,param_2,(ENGINE *)0x0), 0 < iVar1)) {
    iVar1 = EVP_DigestFinal_ex(ctx_00,auStack_40,(uint *)0x0);
    if (0 < iVar1) {
      EVP_MD_CTX_free(ctx_00);
      p2 = auStack_80;
      iVar1 = FUN_001565dc(param_1,param_2,param_3,"derived",7,auStack_40,local_88,p2,local_88,1);
      if (iVar1 != 0) {
        iVar1 = (int)local_88;
        goto LAB_00156d1c;
      }
      goto LAB_00156c94;
    }
  }
  FUN_0014345c(param_1,0x50,0x24f,0x44,"ssl/tls13_enc.c",0xc1);
  EVP_MD_CTX_free(ctx_00);
LAB_00156c94:
  EVP_PKEY_CTX_free(ctx);
  return 0;
}

