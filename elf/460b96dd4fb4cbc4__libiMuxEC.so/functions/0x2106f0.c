// 功能：功能未能确认；可见对 EVP_MD_CTX_init、EVP_DigestInit_ex 的调用。
// rea decompile_all
// name: ssl3_generate_master_secret
// address: 0x2106f0
// body: available
// range: 0x2106f0-0x2108bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ssl3_generate_master_secret(long param_1,uchar *param_2,void *param_3,int param_4)

{
  int iVar1;
  size_t cnt;
  char *__s;
  long lVar2;
  int iVar3;
  uint local_74;
  EVP_MD_CTX EStack_70;
  uchar auStack_40 [64];
  
  lVar2 = 0;
  iVar3 = 0;
  EVP_MD_CTX_init(&EStack_70);
  do {
    iVar1 = EVP_DigestInit_ex(&EStack_70,*(EVP_MD **)(*(long *)(param_1 + 0x170) + 0xf0),
                              (ENGINE *)0x0);
    if (iVar1 < 1) {
LAB_00210898:
      iVar3 = 0;
      ERR_put_error(0x14,0x184,0x44,"s3_enc.c",0x388);
      break;
    }
    __s = (&PTR_LAB_00336190)[lVar2];
    cnt = strlen(__s);
    iVar1 = EVP_DigestUpdate(&EStack_70,__s,cnt);
    if ((((((iVar1 < 1) || (iVar1 = EVP_DigestUpdate(&EStack_70,param_3,(long)param_4), iVar1 < 1))
          || (iVar1 = EVP_DigestUpdate(&EStack_70,(void *)(*(long *)(param_1 + 0x80) + 0xc4),0x20),
             iVar1 < 1)) ||
         ((iVar1 = EVP_DigestUpdate(&EStack_70,(void *)(*(long *)(param_1 + 0x80) + 0xa4),0x20),
          iVar1 < 1 || (iVar1 = EVP_DigestFinal_ex(&EStack_70,auStack_40,&local_74), iVar1 < 1))))
        || ((iVar1 = EVP_DigestInit_ex(&EStack_70,*(EVP_MD **)(*(long *)(param_1 + 0x170) + 0xe8),
                                       (ENGINE *)0x0), iVar1 < 1 ||
            ((iVar1 = EVP_DigestUpdate(&EStack_70,param_3,(long)param_4), iVar1 < 1 ||
             (iVar1 = EVP_DigestUpdate(&EStack_70,auStack_40,(ulong)local_74), iVar1 < 1)))))) ||
       (iVar1 = EVP_DigestFinal_ex(&EStack_70,param_2,&local_74), iVar1 < 1)) goto LAB_00210898;
    lVar2 = lVar2 + 1;
    iVar3 = iVar3 + local_74;
    param_2 = param_2 + local_74;
  } while (lVar2 != 3);
  EVP_MD_CTX_cleanup(&EStack_70);
  OPENSSL_cleanse(auStack_40,0x40);
  return iVar3;
}

