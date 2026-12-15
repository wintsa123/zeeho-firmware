// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_item_ex_i2d、ASN1_object_size、ASN1_put_object、ASN1_put_eoc、OPENSSL_sk_num，使用字符串 "crypto/asn1/tasn_enc.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00073f60
// 地址：0x73f60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00073f60(ASN1_VALUE *param_1,uchar **param_2,uint *param_3,uint param_4,uint param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *ptr;
  uchar *ptr_00;
  size_t __nmemb;
  undefined4 *puVar6;
  uint uVar7;
  ASN1_ITEM *it;
  uint aclass;
  uint local_58;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  ASN1_VALUE *local_38;
  ASN1_VALUE *local_34;
  ASN1_VALUE *local_30;
  uchar *local_2c [2];

  uVar7 = *param_3;
  if ((int)(uVar7 << 0x13) < 0) {
    local_38 = param_1;
    param_1 = (ASN1_VALUE *)&local_38;
  }
  if ((uVar7 & 0x18) == 0) {
    local_58 = 0;
    if (param_4 != 0xffffffff) {
      local_58 = param_5 & 0xc0;
    }
  }
  else {
    if (param_4 != 0xffffffff) {
      return -1;
    }
    local_58 = uVar7 & 0xc0;
    param_4 = param_3[1];
  }
  aclass = param_5 & 0xffffff3f;
  if ((int)(uVar7 << 0x14) < 0) {
    if ((param_5 & 0x800) == 0) {
      local_50 = 1;
    }
    else {
      local_50 = 2;
    }
  }
  else {
    local_50 = 1;
  }
  if ((uVar7 & 6) == 0) {
    if (-1 < (int)(uVar7 << 0x1b)) {
      iVar4 = ASN1_item_ex_i2d((ASN1_VALUE **)param_1,param_2,(ASN1_ITEM *)param_3[4],param_4,
                               local_58 | aclass);
      return iVar4;
    }
    iVar4 = ASN1_item_ex_i2d((ASN1_VALUE **)param_1,(uchar **)0x0,(ASN1_ITEM *)param_3[4],-1,aclass)
    ;
    if (iVar4 == 0) {
      return 0;
    }
    iVar5 = ASN1_object_size(local_50,iVar4,param_4);
    if (param_2 != (uchar **)0x0 && iVar5 != -1) {
      ASN1_put_object(param_2,local_50,iVar4,param_4,local_58);
      ASN1_item_ex_i2d((ASN1_VALUE **)param_1,param_2,(ASN1_ITEM *)param_3[4],-1,aclass);
      if (local_50 == 2) {
        ASN1_put_eoc(param_2);
        return iVar5;
      }
    }
  }
  else {
    param_1 = *(ASN1_VALUE **)param_1;
    iVar5 = 0;
    if (param_1 != (ASN1_VALUE *)0x0) {
      local_48 = param_4;
      if ((uVar7 & 2) == 0) {
        local_4c = 0;
        local_44 = local_4c;
        if (param_4 == 0xffffffff) {
          local_48 = 0x10;
        }
        else if ((uVar7 & 0x10) == 0) {
          local_4c = local_58;
          local_44 = 0;
        }
        else {
          local_48 = 0x10;
        }
      }
      else if ((uVar7 & 4) == 0) {
        local_4c = 0;
        if (param_4 == 0xffffffff) {
          local_48 = 0x11;
          local_44 = 1;
        }
        else {
          local_44 = 1;
          if ((uVar7 & 0x10) == 0) {
            local_4c = local_58;
          }
          else {
            local_48 = 0x11;
          }
        }
      }
      else if (param_4 == 0xffffffff) {
        local_44 = 2;
        local_4c = 0;
        local_48 = 0x11;
      }
      else {
        local_44 = 2;
        local_4c = local_58;
        if ((uVar7 & 0x10) != 0) {
          local_4c = 0;
          local_48 = 0x11;
        }
      }
      iVar4 = 0;
      iVar5 = 0;
      do {
        iVar3 = OPENSSL_sk_num(param_1);
        if (iVar3 <= iVar4) {
          iVar4 = ASN1_object_size(local_50,iVar5,local_48);
          if (iVar4 == -1) {
            return -1;
          }
          if ((uVar7 & 0x10) == 0) {
            iVar3 = iVar4;
            if (param_2 == (uchar **)0x0) {
              return iVar4;
            }
          }
          else {
            iVar3 = ASN1_object_size(local_50,iVar4,param_4);
            if (iVar3 == -1 || param_2 == (uchar **)0x0) {
              return iVar3;
            }
            ASN1_put_object(param_2,local_50,iVar4,param_4,local_58);
          }
          ASN1_put_object(param_2,local_50,iVar5,local_48,local_4c);
          it = (ASN1_ITEM *)param_3[4];
          local_2c[0] = (uchar *)0x0;
          if ((local_44 == 0) || (iVar4 = OPENSSL_sk_num(param_1), iVar4 < 2)) {
            iVar4 = 0;
            while( true ) {
              iVar5 = OPENSSL_sk_num(param_1);
              if (iVar5 <= iVar4) break;
              local_30 = (ASN1_VALUE *)OPENSSL_sk_value(param_1,iVar4);
              ASN1_item_ex_i2d(&local_30,param_2,it,-1,aclass);
              iVar4 = iVar4 + 1;
            }
          }
          else {
            iVar4 = OPENSSL_sk_num(param_1);
            ptr = CRYPTO_malloc(iVar4 * 0xc,"crypto/asn1/tasn_enc.c",0x17f);
            if (ptr != (undefined4 *)0x0) {
              ptr_00 = CRYPTO_malloc(iVar5,"crypto/asn1/tasn_enc.c",0x183);
              if (ptr_00 == (uchar *)0x0) {
                CRYPTO_free(ptr);
              }
              else {
                puVar6 = ptr;
                iVar4 = 0;
                local_2c[0] = ptr_00;
                while( true ) {
                  iVar5 = OPENSSL_sk_num(param_1);
                  if (iVar5 <= iVar4) break;
                  local_30 = (ASN1_VALUE *)OPENSSL_sk_value(param_1,iVar4);
                  *puVar6 = local_2c[0];
                  iVar5 = ASN1_item_ex_i2d(&local_30,local_2c,it,-1,aclass);
                  puVar6[1] = iVar5;
                  puVar6[2] = local_30;
                  puVar6 = puVar6 + 3;
                  iVar4 = iVar4 + 1;
                }
                __nmemb = OPENSSL_sk_num();
                qsort(ptr,__nmemb,0xc,FUN_00073928 + 1);
                local_2c[0] = *param_2;
                iVar4 = 0;
                puVar6 = ptr;
                while( true ) {
                  iVar5 = OPENSSL_sk_num(param_1);
                  if (iVar5 <= iVar4) break;
                  memcpy(local_2c[0],(void *)*puVar6,puVar6[1]);
                  local_2c[0] = local_2c[0] + puVar6[1];
                  iVar4 = iVar4 + 1;
                  puVar6 = puVar6 + 3;
                }
                *param_2 = local_2c[0];
                if (local_44 == 2) {
                  puVar6 = ptr;
                  iVar4 = 0;
                  while( true ) {
                    iVar5 = OPENSSL_sk_num(param_1);
                    if (iVar5 <= iVar4) break;
                    puVar2 = puVar6 + 2;
                    puVar6 = puVar6 + 3;
                    OPENSSL_sk_set(param_1,iVar4,*puVar2);
                    iVar4 = iVar4 + 1;
                  }
                }
                CRYPTO_free(ptr);
                CRYPTO_free(ptr_00);
              }
            }
          }
          if (local_50 != 2) {
            return iVar3;
          }
          ASN1_put_eoc(param_2);
          if ((uVar7 & 0x10) == 0) {
            return iVar3;
          }
          ASN1_put_eoc(param_2);
          return iVar3;
        }
        local_34 = (ASN1_VALUE *)OPENSSL_sk_value(param_1,iVar4);
        iVar3 = ASN1_item_ex_i2d(&local_34,(uchar **)0x0,(ASN1_ITEM *)param_3[4],-1,aclass);
        if (iVar3 == -1) {
          return -1;
        }
        bVar1 = iVar5 <= 0x7fffffff - iVar3;
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + iVar3;
      } while (bVar1);
      return -1;
    }
  }
  return iVar5;
}
