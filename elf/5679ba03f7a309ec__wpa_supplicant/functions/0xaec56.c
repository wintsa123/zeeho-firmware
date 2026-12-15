// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_version、SSL_get_session、SSL_get_current_cipher、SSL_CIPHER_get_cipher_nid、SSL_CIPHER_get_digest_nid，使用字符串 "OpenSSL: cipher nid %d digest nid %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aec56
// 地址：0xaec56
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000aec56(undefined4 param_1,int param_2,void *param_3,size_t param_4)

{
  char *__s1;
  SSL_SESSION *pSVar1;
  SSL_CIPHER *pSVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  EVP_CIPHER *cipher;
  ulong uVar6;
  void *__ptr;
  undefined4 *__ptr_00;
  EVP_MD *md;
  undefined4 uVar7;
  int iVar8;
  SSL *s;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [68];

  if ((param_2 != 0) && (s = *(SSL **)(param_2 + 0xc), s != (SSL *)0x0)) {
    __s1 = SSL_get_version(s);
    pSVar1 = SSL_get_session(s);
    if ((__s1 != (char *)0x0) &&
       ((pSVar1 != (SSL_SESSION *)0x0 &&
        (pSVar2 = SSL_get_current_cipher(s), pSVar2 != (SSL_CIPHER *)0x0)))) {
      iVar3 = SSL_CIPHER_get_cipher_nid();
      iVar4 = SSL_CIPHER_get_digest_nid(pSVar2);
      FUN_000204c8(2,"OpenSSL: cipher nid %d digest nid %d",iVar3,iVar4);
      if ((-1 < iVar3) && (-1 < iVar4)) {
        if (iVar3 == 0) {
          FUN_000204c8(2,"OpenSSL: no cipher in use?!");
        }
        else {
          pcVar5 = OBJ_nid2sn(iVar3);
          cipher = EVP_get_cipherbyname(pcVar5);
          if (cipher != (EVP_CIPHER *)0x0) {
            iVar3 = EVP_CIPHER_key_length(cipher);
            uVar6 = EVP_CIPHER_flags(cipher);
            if (((uVar6 & 0xf0007) == 6) ||
               (uVar6 = EVP_CIPHER_flags(cipher), (uVar6 & 0xf0007) == 7)) {
              iVar8 = 4;
            }
            else {
              iVar8 = EVP_CIPHER_iv_length(cipher);
            }
            if (iVar4 == 0) {
              FUN_000204c8(2,"OpenSSL: no digest in use (e.g., AEAD)");
              iVar4 = 0;
            }
            else {
              pcVar5 = OBJ_nid2sn(iVar4);
              md = EVP_get_digestbyname(pcVar5);
              if (md == (EVP_MD *)0x0) {
                return -1;
              }
              iVar4 = EVP_MD_size(md);
            }
            FUN_000204c8(2,"OpenSSL: keyblock size: mac_key_len=%d enc_key_len=%d fixed_iv_len=%d",
                         iVar4,iVar3,iVar8);
            iVar3 = (iVar8 + iVar4 + iVar3) * 2;
            if (-1 < iVar3) {
              __ptr = malloc(iVar3 + param_4);
              if (__ptr != (void *)0x0) {
                __ptr_00 = malloc(0x40);
                if (__ptr_00 != (undefined4 *)0x0) {
                  SSL_get_client_random(s,&local_a8,0x20);
                  SSL_get_server_random(s,&local_88,0x20);
                  uVar7 = SSL_SESSION_get_master_key(pSVar1,auStack_68,0x40);
                  *__ptr_00 = local_88;
                  __ptr_00[1] = uStack_84;
                  __ptr_00[2] = uStack_80;
                  __ptr_00[3] = uStack_7c;
                  __ptr_00[4] = local_78;
                  __ptr_00[5] = uStack_74;
                  __ptr_00[6] = uStack_70;
                  __ptr_00[7] = uStack_6c;
                  __ptr_00[8] = local_a8;
                  __ptr_00[9] = uStack_a4;
                  __ptr_00[10] = uStack_a0;
                  __ptr_00[0xb] = uStack_9c;
                  __ptr_00[0xc] = local_98;
                  __ptr_00[0xd] = uStack_94;
                  __ptr_00[0xe] = uStack_90;
                  __ptr_00[0xf] = uStack_8c;
                  iVar4 = strcmp(__s1,"TLSv1.2");
                  if (iVar4 == 0) {
                    FUN_000b3228();
                    iVar4 = 0;
                  }
                  else {
                    iVar4 = FUN_000c590e(auStack_68,uVar7,"key expansion",__ptr_00,0x40,__ptr,
                                         iVar3 + param_4);
                    iVar4 = -(uint)(iVar4 != 0);
                  }
                  FUN_000202ce(auStack_68,0x40);
                  free(__ptr_00);
                  if (iVar4 == 0) {
                    memcpy(param_3,(void *)((int)__ptr + iVar3),param_4);
                  }
                  FUN_000202fa(__ptr,iVar3);
                  return iVar4;
                }
                free(__ptr);
              }
            }
          }
        }
      }
    }
  }
  return -1;
}
