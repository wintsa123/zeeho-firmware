// 功能：功能未能确认；可见对 EVP_MD_CTX_init、EVP_PKEY_CTX_new 的调用。
// rea decompile_all
// name: ssl3_send_client_verify
// address: 0x20a7e0
// body: available
// range: 0x20a7e0-0x20ac63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl3_send_client_verify(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  EVP_MD *pEVar5;
  long lVar6;
  size_t cnt;
  undefined1 *puVar7;
  undefined1 *puVar8;
  EVP_PKEY_CTX *ctx;
  ulong uVar9;
  long lVar10;
  EVP_PKEY *pkey;
  uint local_a8;
  uint local_a4;
  size_t local_a0;
  uchar auStack_98 [16];
  uchar auStack_88 [24];
  EVP_MD_CTX EStack_70;
  void *local_40 [7];
  undefined1 uStack_1;
  
  local_a8 = 0;
  EVP_MD_CTX_init(&EStack_70);
  ctx = (EVP_PKEY_CTX *)0x0;
  if (*(int *)(param_1 + 0x48) != 0x1190) goto LAB_0020a814;
  uVar9 = (ulong)*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x74);
  lVar10 = *(long *)(*(long *)(param_1 + 0x50) + 8);
  pkey = *(EVP_PKEY **)(**(long **)(param_1 + 0x100) + 8);
  lVar2 = lVar10 + uVar9;
  ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
  if ((ctx == (EVP_PKEY_CTX *)0x0) || (iVar3 = EVP_PKEY_sign_init(ctx), iVar3 < 1)) {
    iVar3 = 0xcc2;
LAB_0020ab6c:
    ERR_put_error(0x14,0x99,0x44,"s3_clnt.c",iVar3);
LAB_0020aaf0:
    EVP_MD_CTX_cleanup(&EStack_70);
    EVP_PKEY_CTX_free(ctx);
    *(undefined4 *)(param_1 + 0x48) = 0x3005;
    return 0xffffffff;
  }
  pEVar5 = EVP_sha1();
  iVar3 = EVP_PKEY_CTX_ctrl(ctx,-1,0xf8,1,0,pEVar5);
  if (iVar3 < 1) {
    ERR_clear_error();
LAB_0020a8e0:
    lVar6 = *(long *)(*(long *)(param_1 + 8) + 200);
    if ((*(uint *)(lVar6 + 0x70) >> 1 & 1) != 0) goto LAB_0020aa44;
    iVar3 = pkey->type;
    if (iVar3 == 6) {
      (**(code **)(lVar6 + 0x38))(param_1,4,auStack_98);
      iVar3 = RSA_sign(0x72,auStack_98,0x24,(uchar *)(lVar2 + 2),&local_a8,(pkey->pkey).rsa);
      if (iVar3 < 1) {
        ERR_put_error(0x14,0x99,4,"s3_clnt.c",0xcf1);
        goto LAB_0020aaf0;
      }
      *(char *)(lVar10 + uVar9) = (char)(local_a8 >> 8);
      *(char *)(lVar2 + 1) = (char)local_a8;
      uVar9 = (ulong)(local_a8 + 2);
    }
    else {
      if (iVar3 == 0x74) {
        iVar3 = DSA_sign(pkey->save_type,auStack_88,0x14,(uchar *)(lVar2 + 2),&local_a4,
                         (DSA *)(pkey->pkey).rsa);
        if (iVar3 == 0) {
          ERR_put_error(0x14,0x99,10,"s3_clnt.c",0xcfe);
          goto LAB_0020aaf0;
        }
      }
      else {
        if (iVar3 != 0x198) {
          if (1 < iVar3 - 0x32bU) {
            iVar3 = 0xd23;
            goto LAB_0020ab6c;
          }
          local_a0 = 0x40;
          (**(code **)(lVar6 + 0x38))(param_1,0x329,auStack_98);
          iVar3 = EVP_PKEY_sign(ctx,(uchar *)local_40,&local_a0,auStack_98,0x20);
          if (iVar3 < 1) {
            ERR_put_error(0x14,0x99,0x44,"s3_clnt.c",0xd1a);
            goto LAB_0020aaf0;
          }
          local_a4 = 0;
          puVar7 = &uStack_1;
          uVar1 = local_a4;
          do {
            local_a4 = uVar1;
            puVar8 = puVar7 + -1;
            *(undefined1 *)(lVar2 + (int)(local_a4 + 2)) = *puVar7;
            uVar1 = local_a4 + 1;
            puVar7 = puVar8;
          } while ((undefined1 *)((long)&EStack_70.update + 7) != puVar8);
          *(char *)(lVar10 + uVar9) = (char)(uVar1 >> 8);
          *(char *)(lVar2 + 1) = (char)uVar1;
          uVar9 = (ulong)(int)(local_a4 + 3);
          local_a4 = uVar1;
          goto LAB_0020a95c;
        }
        iVar3 = ECDSA_sign(pkey->save_type,auStack_88,0x14,(uchar *)(lVar2 + 2),&local_a4,
                           (EC_KEY *)(pkey->pkey).rsa);
        if (iVar3 == 0) {
          ERR_put_error(0x14,0x99,0x2a,"s3_clnt.c",0xd0b);
          goto LAB_0020aaf0;
        }
      }
      *(char *)(lVar10 + uVar9) = (char)(local_a4 >> 8);
      *(char *)(lVar2 + 1) = (char)local_a4;
      uVar9 = (ulong)(int)(local_a4 + 2);
    }
  }
  else {
    lVar6 = *(long *)(*(long *)(param_1 + 8) + 200);
    if ((*(uint *)(lVar6 + 0x70) >> 1 & 1) == 0) {
      (**(code **)(lVar6 + 0x38))(param_1,0x40,auStack_88);
      goto LAB_0020a8e0;
    }
LAB_0020aa44:
    pEVar5 = *(EVP_MD **)(**(long **)(param_1 + 0x100) + 0x10);
    cnt = BIO_ctrl(*(BIO **)(*(long *)(param_1 + 0x80) + 0x1b8),3,0,local_40);
    if (((long)cnt < 1) || (iVar3 = tls12_get_sigandhash(lVar2,pkey,pEVar5), iVar3 == 0)) {
      iVar3 = 0xcd8;
      goto LAB_0020ab6c;
    }
    iVar3 = EVP_DigestInit_ex(&EStack_70,pEVar5,(ENGINE *)0x0);
    if (((iVar3 == 0) || (iVar3 = EVP_DigestUpdate(&EStack_70,local_40[0],cnt), iVar3 == 0)) ||
       (iVar3 = EVP_SignFinal(&EStack_70,(uchar *)(lVar2 + 4),&local_a8,pkey), iVar3 == 0)) {
      ERR_put_error(0x14,0x99,6,"s3_clnt.c",0xce3);
      goto LAB_0020aaf0;
    }
    *(char *)(lVar2 + 2) = (char)(local_a8 >> 8);
    *(char *)(lVar2 + 3) = (char)local_a8;
    uVar9 = (ulong)(local_a8 + 4);
    iVar3 = ssl3_digest_cached_records(param_1);
    if (iVar3 == 0) goto LAB_0020aaf0;
  }
LAB_0020a95c:
  (**(code **)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x78))(param_1,0xf,uVar9);
  *(undefined4 *)(param_1 + 0x48) = 0x1191;
LAB_0020a814:
  EVP_MD_CTX_cleanup(&EStack_70);
  EVP_PKEY_CTX_free(ctx);
  uVar4 = (**(code **)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x80))(param_1);
  return uVar4;
}

