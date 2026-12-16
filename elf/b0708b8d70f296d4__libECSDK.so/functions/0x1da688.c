// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_item_ex_i2d、ASN1_object_size、ASN1_put_object、ASN1_put_eoc、sk_num，使用字符串 "tasn_enc.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001da688
// 地址：0x1da688
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001da688(ASN1_VALUE **param_1,uchar **param_2,uint *param_3,uint param_4,uint param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *ptr;
  uchar *ptr_00;
  int iVar6;
  size_t __nmemb;
  uint uVar7;
  _STACK *p_Var8;
  uint aclass;
  ASN1_ITEM *it;
  bool bVar9;
  uint local_54;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  ASN1_VALUE *local_34;
  ASN1_VALUE *local_30;
  uchar *local_2c [2];

  uVar7 = *param_3;
  if ((uVar7 & 0x18) == 0) {
    local_54 = 0;
    if (param_4 != 0xffffffff) {
      local_54 = param_5 & 0xc0;
    }
  }
  else {
    if (param_4 != 0xffffffff) {
      return -1;
    }
    local_54 = uVar7 & 0xc0;
    param_4 = param_3[1];
  }
  aclass = param_5 & 0xffffff3f;
  if ((int)(uVar7 << 0x14) < 0) {
    if ((param_5 & 0x800) == 0) {
      local_4c = 1;
    }
    else {
      local_4c = 2;
    }
  }
  else {
    local_4c = 1;
  }
  if ((uVar7 & 6) == 0) {
    if (-1 < (int)(uVar7 << 0x1b)) {
      iVar4 = ASN1_item_ex_i2d(param_1,param_2,(ASN1_ITEM *)param_3[4],param_4,local_54 | aclass);
      return iVar4;
    }
    iVar5 = ASN1_item_ex_i2d(param_1,(uchar **)0x0,(ASN1_ITEM *)param_3[4],-1,aclass);
    iVar4 = 0;
    if ((iVar5 != 0) &&
       (iVar4 = ASN1_object_size(local_4c,iVar5,param_4), param_2 != (uchar **)0x0 && iVar4 != -1))
    {
      ASN1_put_object(param_2,local_4c,iVar5,param_4,local_54);
      ASN1_item_ex_i2d(param_1,param_2,(ASN1_ITEM *)param_3[4],-1,aclass);
      if (local_4c == 2) {
        ASN1_put_eoc(param_2);
        return iVar4;
      }
    }
  }
  else {
    p_Var8 = (_STACK *)*param_1;
    iVar4 = 0;
    if (p_Var8 != (_STACK *)0x0) {
      local_44 = param_4;
      if ((uVar7 & 2) == 0) {
        local_48 = 0;
        local_40 = local_48;
        if (param_4 == 0xffffffff) {
          local_44 = 0x10;
        }
        else if ((uVar7 & 0x10) == 0) {
          local_48 = local_54;
          local_40 = 0;
        }
        else {
          local_44 = 0x10;
        }
      }
      else if ((uVar7 & 4) == 0) {
        local_48 = 0;
        if (param_4 == 0xffffffff) {
          local_44 = 0x11;
          local_40 = 1;
        }
        else {
          local_40 = 1;
          uVar2 = local_54;
          if ((uVar7 & 0x10) != 0) {
            local_44 = 0x11;
            uVar2 = local_48;
          }
          local_48 = uVar2;
        }
      }
      else if (param_4 == 0xffffffff) {
        local_40 = 2;
        local_48 = 0;
        local_44 = 0x11;
      }
      else {
        bVar9 = (uVar7 & 0x10) != 0;
        local_48 = local_54;
        if (bVar9) {
          local_48 = 0;
        }
        local_40 = 2;
        if (bVar9) {
          local_44 = 0x11;
        }
      }
      iVar4 = 0;
      iVar5 = 0;
      do {
        iVar3 = sk_num(p_Var8);
        if (iVar3 <= iVar4) {
          iVar4 = ASN1_object_size(local_4c,iVar5,local_44);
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
            iVar3 = ASN1_object_size(local_4c,iVar4,param_4);
            if (iVar3 == -1 || param_2 == (uchar **)0x0) {
              return iVar3;
            }
            ASN1_put_object(param_2,local_4c,iVar4,param_4,local_54);
          }
          ASN1_put_object(param_2,local_4c,iVar5,local_44,local_48);
          it = (ASN1_ITEM *)param_3[4];
          local_2c[0] = (uchar *)0x0;
          if ((local_40 == 0) || (iVar4 = sk_num(p_Var8), iVar4 < 2)) {
            iVar4 = 0;
            while( true ) {
              iVar5 = sk_num(p_Var8);
              if (iVar5 <= iVar4) break;
              local_30 = sk_value(p_Var8,iVar4);
              ASN1_item_ex_i2d(&local_30,param_2,it,-1,aclass);
              iVar4 = iVar4 + 1;
            }
          }
          else {
            iVar4 = sk_num(p_Var8);
            ptr = CRYPTO_malloc(iVar4 * 0xc,"tasn_enc.c",0x1ba);
            if (ptr != (void *)0x0) {
              ptr_00 = CRYPTO_malloc(iVar5,"tasn_enc.c",0x1bd);
              if (ptr_00 == (uchar *)0x0) {
                CRYPTO_free(ptr);
              }
              else {
                iVar5 = (int)ptr + 0x34;
                iVar4 = 0;
                local_2c[0] = ptr_00;
                while( true ) {
                  HintPreloadData(iVar5);
                  iVar6 = sk_num(p_Var8);
                  if (iVar6 <= iVar4) break;
                  local_30 = sk_value(p_Var8,iVar4);
                  *(uchar **)(iVar5 + -0x34) = local_2c[0];
                  iVar6 = ASN1_item_ex_i2d(&local_30,local_2c,it,-1,aclass);
                  *(int *)(iVar5 + -0x30) = iVar6;
                  *(ASN1_VALUE **)(iVar5 + -0x2c) = local_30;
                  iVar5 = iVar5 + 0xc;
                  iVar4 = iVar4 + 1;
                }
                __nmemb = sk_num(p_Var8);
                qsort(ptr,__nmemb,0xc,FUN_001da158 + 1);
                local_2c[0] = *param_2;
                iVar4 = (int)ptr + 0x4c;
                iVar5 = 0;
                while( true ) {
                  HintPreloadData(iVar4);
                  iVar6 = sk_num(p_Var8);
                  if (iVar6 <= iVar5) break;
                  memcpy(local_2c[0],*(void **)(iVar4 + -0x4c),*(size_t *)(iVar4 + -0x48));
                  local_2c[0] = local_2c[0] + *(int *)(iVar4 + -0x48);
                  iVar4 = iVar4 + 0xc;
                  iVar5 = iVar5 + 1;
                }
                *param_2 = local_2c[0];
                if (local_40 == 2) {
                  iVar5 = (int)ptr + 0x5c;
                  iVar4 = 0;
                  while( true ) {
                    HintPreloadData(iVar5);
                    iVar6 = sk_num(p_Var8);
                    if (iVar6 <= iVar4) break;
                    puVar1 = (undefined4 *)(iVar5 + -0x54);
                    iVar5 = iVar5 + 0xc;
                    sk_set(p_Var8,iVar4,(void *)*puVar1);
                    iVar4 = iVar4 + 1;
                  }
                }
                CRYPTO_free(ptr);
                CRYPTO_free(ptr_00);
              }
            }
          }
          if (local_4c != 2) {
            return iVar3;
          }
          ASN1_put_eoc(param_2);
          if ((uVar7 & 0x10) == 0) {
            return iVar3;
          }
          ASN1_put_eoc(param_2);
          return iVar3;
        }
        local_34 = sk_value(p_Var8,iVar4);
        iVar3 = ASN1_item_ex_i2d(&local_34,(uchar **)0x0,(ASN1_ITEM *)param_3[4],-1,aclass);
        if (iVar3 == -1) {
          return -1;
        }
        bVar9 = iVar5 <= 0x7fffffff - iVar3;
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + iVar3;
      } while (bVar9);
      return -1;
    }
  }
  return iVar4;
}
