// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_DigestInit_ex 的调用。
// rea decompile_all
// name: FUN_001281a0
// address: 0x1281a0
// body: available
// range: 0x1281a0-0x1283b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001281a0(long param_1,uchar *param_2,void *param_3,size_t param_4,long *param_5)

{
  int iVar1;
  EVP_MD_CTX *ctx;
  size_t cnt;
  char *__s;
  long lVar2;
  long lVar3;
  uint local_44;
  uchar auStack_40 [64];
  
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    iVar1 = 0;
    FUN_0014345c(param_1,0x50,0x184,0x41,"ssl/s3_enc.c",0x1ef);
  }
  else {
    lVar2 = 0;
    lVar3 = 0;
    do {
      iVar1 = EVP_DigestInit_ex(ctx,*(EVP_MD **)(*(long *)(param_1 + 0x5a0) + 0xf8),(ENGINE *)0x0);
      if (iVar1 < 1) {
LAB_00128258:
        iVar1 = 0;
        FUN_0014345c(param_1,0x50,0x184,0x44,"ssl/s3_enc.c",0x202);
        goto LAB_0012827c;
      }
      __s = (&PTR_s_A_0016019d_9_00171420)[lVar2];
      cnt = strlen(__s);
      iVar1 = EVP_DigestUpdate(ctx,__s,cnt);
      if ((((((iVar1 < 1) || (iVar1 = EVP_DigestUpdate(ctx,param_3,param_4), iVar1 < 1)) ||
            (iVar1 = EVP_DigestUpdate(ctx,(void *)(*(long *)(param_1 + 0xa8) + 0xb8),0x20),
            iVar1 < 1)) ||
           ((iVar1 = EVP_DigestUpdate(ctx,(void *)(*(long *)(param_1 + 0xa8) + 0x98),0x20),
            iVar1 < 1 || (iVar1 = EVP_DigestFinal_ex(ctx,auStack_40,&local_44), iVar1 < 1)))) ||
          ((iVar1 = EVP_DigestInit_ex(ctx,*(EVP_MD **)(*(long *)(param_1 + 0x5a0) + 0xf0),
                                      (ENGINE *)0x0), iVar1 < 1 ||
           ((iVar1 = EVP_DigestUpdate(ctx,param_3,param_4), iVar1 < 1 ||
            (iVar1 = EVP_DigestUpdate(ctx,auStack_40,(ulong)local_44), iVar1 < 1)))))) ||
         (iVar1 = EVP_DigestFinal_ex(ctx,param_2,&local_44), iVar1 < 1)) goto LAB_00128258;
      lVar2 = lVar2 + 1;
      param_2 = param_2 + local_44;
      lVar3 = lVar3 + (ulong)local_44;
    } while (lVar2 != 3);
    iVar1 = 1;
LAB_0012827c:
    EVP_MD_CTX_free(ctx);
    OPENSSL_cleanse(auStack_40,0x40);
    if (iVar1 != 0) {
      *param_5 = lVar3;
    }
  }
  return iVar1;
}

