// 功能：功能未能确认；可见对 EVP_MD_size、OpenSSLDie 的调用。
// rea decompile_all
// name: FUN_001f1050
// address: 0x1f1050
// body: available
// range: 0x1f1050-0x1f1353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001f1050(EVP_MD *param_1,uchar *param_2,int param_3,void *param_4,int param_5,void *param_6,
            int param_7,void *param_8,int param_9,void *param_10,int param_11,uchar *param_12,
            int param_13)

{
  int iVar1;
  int iVar2;
  EVP_PKEY *pkey;
  undefined8 uVar3;
  size_t local_e0;
  size_t local_d8;
  EVP_MD_CTX EStack_d0;
  EVP_MD_CTX EStack_a0;
  EVP_MD_CTX EStack_70;
  uchar auStack_40 [64];
  
  iVar1 = EVP_MD_size(param_1);
  if (iVar1 < 0) {
    OpenSSLDie("t1_enc.c",0xaa,"chunk >= 0");
  }
  EVP_MD_CTX_init(&EStack_d0);
  EVP_MD_CTX_init(&EStack_a0);
  EVP_MD_CTX_init(&EStack_70);
  EVP_MD_CTX_set_flags(&EStack_70,8);
  pkey = EVP_PKEY_new_mac_key(0x357,(ENGINE *)0x0,param_2,param_3);
  if (((((pkey != (EVP_PKEY *)0x0) &&
        (iVar2 = EVP_DigestSignInit(&EStack_70,(EVP_PKEY_CTX **)0x0,param_1,(ENGINE *)0x0,pkey),
        iVar2 != 0)) && (iVar2 = EVP_MD_CTX_copy_ex(&EStack_d0,&EStack_70), iVar2 != 0)) &&
      ((param_4 == (void *)0x0 ||
       (iVar2 = EVP_DigestUpdate(&EStack_d0,param_4,(long)param_5), iVar2 != 0)))) &&
     ((((param_6 == (void *)0x0 ||
        (iVar2 = EVP_DigestUpdate(&EStack_d0,param_6,(long)param_7), iVar2 != 0)) &&
       ((param_8 == (void *)0x0 ||
        (iVar2 = EVP_DigestUpdate(&EStack_d0,param_8,(long)param_9), iVar2 != 0)))) &&
      ((param_10 == (void *)0x0 ||
       (iVar2 = EVP_DigestUpdate(&EStack_d0,param_10,(long)param_11), iVar2 != 0)))))) {
    iVar2 = EVP_DigestSignFinal(&EStack_d0,auStack_40,&local_d8);
    if (iVar2 != 0) {
      do {
        iVar2 = EVP_MD_CTX_copy_ex(&EStack_d0,&EStack_70);
        if (((((iVar2 == 0) ||
              (iVar2 = EVP_DigestUpdate(&EStack_d0,auStack_40,local_d8), iVar2 == 0)) ||
             ((iVar1 < param_13 && (iVar2 = EVP_MD_CTX_copy_ex(&EStack_a0,&EStack_d0), iVar2 == 0)))
             ) || (((param_4 != (void *)0x0 &&
                    (iVar2 = EVP_DigestUpdate(&EStack_d0,param_4,(long)param_5), iVar2 == 0)) ||
                   ((param_6 != (void *)0x0 &&
                    (iVar2 = EVP_DigestUpdate(&EStack_d0,param_6,(long)param_7), iVar2 == 0)))))) ||
           (((param_8 != (void *)0x0 &&
             (iVar2 = EVP_DigestUpdate(&EStack_d0,param_8,(long)param_9), iVar2 == 0)) ||
            ((param_10 != (void *)0x0 &&
             (iVar2 = EVP_DigestUpdate(&EStack_d0,param_10,(long)param_11), iVar2 == 0)))))) break;
        if (param_13 <= iVar1) {
          iVar1 = EVP_DigestSignFinal(&EStack_d0,auStack_40,&local_d8);
          if (iVar1 != 0) {
            uVar3 = 1;
            memcpy(param_12,auStack_40,(long)param_13);
            goto LAB_001f1104;
          }
          break;
        }
        iVar2 = EVP_DigestSignFinal(&EStack_d0,param_12,&local_e0);
        if (iVar2 == 0) break;
        param_12 = param_12 + local_e0;
        param_13 = param_13 - (int)local_e0;
        iVar2 = EVP_DigestSignFinal(&EStack_a0,auStack_40,&local_d8);
      } while (iVar2 != 0);
    }
  }
  uVar3 = 0;
LAB_001f1104:
  EVP_PKEY_free(pkey);
  EVP_MD_CTX_cleanup(&EStack_d0);
  EVP_MD_CTX_cleanup(&EStack_a0);
  EVP_MD_CTX_cleanup(&EStack_70);
  OPENSSL_cleanse(auStack_40,0x40);
  return uVar3;
}

