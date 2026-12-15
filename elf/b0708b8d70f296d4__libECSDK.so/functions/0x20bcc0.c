// 功能：实现 DH_KDF_X9_42：处理相关业务逻辑；调用 EVP_MD_size、EVP_MD_CTX_init、CMS_SharedInfo_encode、ASN1_get_object、CRYPTO_memcmp，操作全局量 DAT_00362d80、LAB_0020bd76，根据条件分支处理，包含循环遍历。
// 名称：DH_KDF_X9_42
// 地址：0x20bcc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * DH_KDF_X9_42(uchar *param_1,uint param_2,void *param_3,uint param_4,undefined4 param_5,
                    int param_6,uint param_7,EVP_MD *param_8)

{
  uint uVar1;
  uchar *puVar2;
  uchar *puVar3;
  uint len;
  size_t cnt;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uchar *local_d4;
  uchar *local_b4;
  uchar *local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined4 *local_9c;
  undefined4 local_98;
  undefined4 *local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined *local_88;
  undefined4 local_84;
  EVP_MD_CTX EStack_80;
  uint local_68 [3];
  undefined4 local_5c;

  if (0x40000000 < param_4) {
    param_1 = (uchar *)0x0;
  }
  local_b4 = (uchar *)0x0;
  if (0x40000000 < param_4) {
    return param_1;
  }
  len = EVP_MD_size(param_8);
  EVP_MD_CTX_init(&EStack_80);
  uVar1 = param_2;
  if (param_2 < 0x40000001) {
    uVar1 = param_7;
  }
  if (uVar1 < 0x40000001) {
    local_84 = 0;
    local_90 = 4;
    uStack_8c = 4;
    local_88 = &DAT_00362d80;
    local_94 = &local_90;
    local_9c = &local_98;
    local_a0 = param_5;
    local_98 = 4;
    puVar5 = (uint *)0x0;
    if (param_6 != 0) {
      local_68[1] = 4;
      local_5c = 0;
      local_68[2] = param_6;
      puVar5 = local_68;
      local_68[0] = param_7;
    }
    cnt = CMS_SharedInfo_encode(&local_b4,&local_a0,puVar5,param_2);
    puVar2 = local_b4;
    if (0 < (int)cnt) {
      local_b0 = local_b4;
      iVar4 = ASN1_get_object(&local_b0,&local_a4,&local_ac,&local_a8,cnt);
      puVar3 = local_b0;
      if (((-1 < iVar4 << 0x18) && (local_ac == 0x10)) && (local_a8 == 0)) {
        iVar6 = cnt - ((int)local_b0 - (int)puVar2);
        iVar4 = ASN1_get_object(&local_b0,&local_a4,&local_ac,&local_a8,iVar6);
        puVar2 = local_b0;
        if (((-1 < iVar4 << 0x18) && (local_ac == 0x10)) && (local_a8 == 0)) {
          iVar6 = iVar6 - ((int)local_b0 - (int)puVar3);
          iVar4 = ASN1_get_object(&local_b0,&local_a4,&local_ac,&local_a8,iVar6);
          if (((-1 < iVar4 << 0x18) && (local_ac == 6)) && (local_a8 == 0)) {
            local_b0 = local_b0 + local_a4;
            iVar4 = ASN1_get_object(&local_b0,&local_a4,&local_ac,&local_a8,
                                    iVar6 - ((int)local_b0 - (int)puVar2));
            puVar2 = local_b0;
            if ((((-1 < iVar4 << 0x18) && (local_ac == 4)) && (local_a8 == 0)) &&
               (iVar4 = CRYPTO_memcmp(local_b0,&DAT_00362d80,4), iVar4 == 0)) {
              iVar4 = 1;
              do {
                EVP_DigestInit_ex(&EStack_80,param_8,(ENGINE *)0x0);
                iVar6 = EVP_DigestUpdate(&EStack_80,param_3,param_4);
                local_d4 = (uchar *)0x0;
                if (iVar6 == 0) goto LAB_0020bd76;
                puVar2[3] = (uchar)iVar4;
                puVar2[2] = (uchar)((uint)iVar4 >> 8);
                puVar2[1] = (uchar)((uint)iVar4 >> 0x10);
                *puVar2 = (uchar)((uint)iVar4 >> 0x18);
                iVar6 = EVP_DigestUpdate(&EStack_80,local_b4,cnt);
                if (iVar6 == 0) goto LAB_0020bd76;
                if (param_2 < len) {
                  iVar4 = EVP_DigestFinal(&EStack_80,(uchar *)local_68,(uint *)0x0);
                  if (iVar4 == 0) goto LAB_0020bd76;
                  memcpy(param_1,local_68,param_2);
                  OPENSSL_cleanse(local_68,len);
                  break;
                }
                iVar6 = EVP_DigestFinal(&EStack_80,param_1,(uint *)0x0);
                if (iVar6 == 0) goto LAB_0020bd76;
                param_2 = param_2 - len;
                param_1 = param_1 + len;
                iVar4 = iVar4 + 1;
              } while (param_2 != 0);
              local_d4 = (uchar *)0x1;
              goto LAB_0020bd76;
            }
          }
        }
      }
    }
  }
  local_d4 = (uchar *)0x0;
LAB_0020bd76:
  if (local_b4 != (uchar *)0x0) {
    CRYPTO_free(local_b4);
  }
  EVP_MD_CTX_cleanup(&EStack_80);
  return local_d4;
}
