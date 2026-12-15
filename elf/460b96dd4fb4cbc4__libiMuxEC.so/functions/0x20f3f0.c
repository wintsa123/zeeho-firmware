// 功能：功能未能确认；可见对 ssl_cipher_get_evp、ERR_put_error 的调用。
// rea decompile_all
// name: ssl3_setup_key_block
// address: 0x20f3f0
// body: available
// range: 0x20f3f0-0x20f84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 ssl3_setup_key_block(long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uchar *md;
  EVP_MD *pEVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  size_t cnt;
  int local_a8;
  EVP_CIPHER *local_a0;
  EVP_MD *pEStack_98;
  undefined8 local_90;
  char local_88;
  char local_87;
  char local_86;
  char local_85;
  char local_84;
  char local_83;
  char local_82;
  char local_81;
  char local_80;
  char local_7f;
  char local_7e;
  char local_7d;
  char local_7c;
  char local_7b;
  char local_7a;
  char local_79;
  uchar auStack_78 [24];
  EVP_MD_CTX EStack_60;
  EVP_MD_CTX EStack_30;
  
  if (*(int *)(*(long *)(param_1 + 0x80) + 0x3ec) == 0) {
    iVar2 = ssl_cipher_get_evp(*(undefined8 *)(param_1 + 0x130),&local_a0,&pEStack_98,0,0,&local_90)
    ;
    if (iVar2 == 0) {
      ERR_put_error(0x14,0x9d,0x8a,"s3_enc.c",0x1b6);
      return 0;
    }
    lVar7 = *(long *)(param_1 + 0x80);
    *(EVP_CIPHER **)(lVar7 + 0x3f8) = local_a0;
    *(EVP_MD **)(lVar7 + 0x400) = pEStack_98;
    *(undefined8 *)(lVar7 + 0x410) = local_90;
    iVar2 = EVP_MD_size(pEStack_98);
    uVar9 = 0;
    if (-1 < iVar2) {
      iVar3 = EVP_CIPHER_key_length(local_a0);
      iVar4 = EVP_CIPHER_iv_length(local_a0);
      ssl3_cleanup_key_block(param_1);
      iVar2 = (iVar3 + iVar2 + iVar4) * 2;
      md = CRYPTO_malloc(iVar2,"s3_enc.c",0x1cb);
      if (md == (uchar *)0x0) {
        ERR_put_error(0x14,0x9d,0x41,"s3_enc.c",0x1e8);
      }
      else {
        lVar7 = *(long *)(param_1 + 0x80);
        *(int *)(lVar7 + 0x3ec) = iVar2;
        *(uchar **)(lVar7 + 0x3f0) = md;
        EVP_MD_CTX_init(&EStack_60);
        EVP_MD_CTX_set_flags(&EStack_60,8);
        EVP_MD_CTX_init(&EStack_30);
        if (iVar2 < 1) {
LAB_0020f824:
          OPENSSL_cleanse(auStack_78,0x14);
          uVar9 = 1;
          EVP_MD_CTX_cleanup(&EStack_60);
          EVP_MD_CTX_cleanup(&EStack_30);
        }
        else {
          cnt = 1;
          iVar3 = 1;
          local_88 = 'A';
          local_a8 = 0;
          while( true ) {
            pEVar6 = EVP_sha1();
            cVar1 = (char)iVar3 + 'A';
            iVar4 = EVP_DigestInit_ex(&EStack_30,pEVar6,(ENGINE *)0x0);
            if ((((iVar4 == 0) || (iVar4 = EVP_DigestUpdate(&EStack_30,&local_88,cnt), iVar4 == 0))
                || (iVar4 = EVP_DigestUpdate(&EStack_30,(void *)(*(long *)(param_1 + 0x130) + 0x14),
                                             (long)*(int *)(*(long *)(param_1 + 0x130) + 0x10)),
                   iVar4 == 0)) ||
               (((iVar4 = EVP_DigestUpdate(&EStack_30,(void *)(*(long *)(param_1 + 0x80) + 0xa4),
                                           0x20), iVar4 == 0 ||
                 (iVar4 = EVP_DigestUpdate(&EStack_30,(void *)(*(long *)(param_1 + 0x80) + 0xc4),
                                           0x20), iVar4 == 0)) ||
                (iVar4 = EVP_DigestFinal_ex(&EStack_30,auStack_78,(uint *)0x0), iVar4 == 0))))
            goto LAB_0020f750;
            pEVar6 = EVP_md5();
            iVar4 = EVP_DigestInit_ex(&EStack_60,pEVar6,(ENGINE *)0x0);
            if (((iVar4 == 0) ||
                (iVar4 = EVP_DigestUpdate(&EStack_60,(void *)(*(long *)(param_1 + 0x130) + 0x14),
                                          (long)*(int *)(*(long *)(param_1 + 0x130) + 0x10)),
                iVar4 == 0)) || (iVar4 = EVP_DigestUpdate(&EStack_60,auStack_78,0x14), iVar4 == 0))
            goto LAB_0020f750;
            iVar4 = local_a8 + 0x10;
            if (iVar2 < iVar4) {
              iVar5 = EVP_DigestFinal_ex(&EStack_60,auStack_78,(uint *)0x0);
              if (iVar5 == 0) goto LAB_0020f750;
              memcpy(md,auStack_78,(ulong)(uint)(iVar2 - local_a8));
            }
            else {
              iVar5 = EVP_DigestFinal_ex(&EStack_60,md,(uint *)0x0);
              if (iVar5 == 0) goto LAB_0020f750;
            }
            md = md + 0x10;
            if (iVar2 <= iVar4) goto LAB_0020f824;
            iVar3 = iVar3 + 1;
            if (iVar4 == 0x100) break;
            if ((((((((iVar3 != 2) && (local_86 = cVar1, iVar3 != 3)) &&
                    (local_85 = cVar1, iVar3 != 4)) &&
                   ((local_84 = cVar1, iVar3 != 5 && (local_83 = cVar1, iVar3 != 6)))) &&
                  ((local_82 = cVar1, iVar3 != 7 &&
                   ((local_81 = cVar1, iVar3 != 8 && (local_80 = cVar1, iVar3 != 9)))))) &&
                 (local_7f = cVar1, iVar3 != 10)) &&
                (((local_7e = cVar1, iVar3 != 0xb && (local_7d = cVar1, iVar3 != 0xc)) &&
                 (local_7c = cVar1, iVar3 != 0xd)))) &&
               ((local_7b = cVar1, iVar3 != 0xe && (local_7a = cVar1, iVar3 == 0x10)))) {
              local_79 = cVar1;
            }
            cnt = cnt + 1;
            local_a8 = iVar4;
            local_88 = cVar1;
            local_87 = cVar1;
          }
          ERR_put_error(0x14,0xee,0x44,"s3_enc.c",0xd8);
LAB_0020f750:
          EVP_MD_CTX_cleanup(&EStack_60);
          EVP_MD_CTX_cleanup(&EStack_30);
        }
        if (((uint)*(undefined8 *)(param_1 + 0x1a8) >> 0xb & 1) == 0) {
          lVar8 = *(long *)(param_1 + 0x80);
          lVar7 = *(long *)(*(long *)(param_1 + 0x130) + 0xe0);
          *(undefined4 *)(lVar8 + 0xe4) = 1;
          if ((lVar7 != 0) && ((lVar7 = *(long *)(lVar7 + 0x28), lVar7 == 0x20 || (lVar7 == 4)))) {
            *(undefined4 *)(lVar8 + 0xe4) = 0;
          }
        }
      }
    }
  }
  else {
    uVar9 = 1;
  }
  return uVar9;
}

