// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、FUN_00071d10、ASN1_get_object、FUN_00071e9c、BUF_MEM_grow_clean，使用字符串 "crypto/asn1/tasn_dec.c"，并访问全局量 LAB_0007215e，按多分支选择处理路径。
// 名称：FUN_0007201c
// 地址：0x7201c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0007201c(ASN1_TYPE *param_1,undefined4 *param_2,int param_3,char *param_4,uint param_5,
                int param_6,char param_7,char *param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  ASN1_TYPE *a;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  ASN1_TYPE *pAVar8;
  ASN1_STRING *str;
  ASN1_TYPE *pAVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  char local_51;
  uint local_50;
  byte *local_4c;
  uint local_48;
  int local_44;
  byte *local_40;
  byte *local_3c;
  BUF_MEM local_38;
  undefined4 uStack_2c;

  local_38.data = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38.max = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38.length = 0;
  local_51 = '\0';
  if (param_1 == (ASN1_TYPE *)0x0) {
    ERR_put_error(0xd,0x6c,0x7d,"crypto/asn1/tasn_dec.c",0x28d);
    return 0;
  }
  if (*param_4 == '\x05') {
    local_50 = param_5;
    if (param_5 == 0xfffffffc) {
      param_5 = 0xffffffff;
      goto LAB_0007215e;
    }
LAB_000721b2:
    pbVar7 = (byte *)*param_2;
    param_6 = 0;
    param_5 = local_50;
  }
  else {
    local_50 = *(uint *)(param_4 + 4);
    if (local_50 == 0xfffffffc) {
      if (-1 < (int)param_5) {
        ERR_put_error(0xd,0x6c,0x7f,"crypto/asn1/tasn_dec.c",0x29b);
        return 0;
      }
LAB_0007215e:
      if (param_7 != '\0') {
        ERR_put_error(0xd,0x6c,0x7e,"crypto/asn1/tasn_dec.c",0x29f);
        return 0;
      }
      local_4c = (byte *)*param_2;
      iVar3 = FUN_00071d10(0,&local_50,&local_3c,0,0,&local_4c,param_3,0xffffffff,0,0,param_8);
      if (iVar3 == 0) {
        iVar3 = 0x2a7;
        goto LAB_000720ce;
      }
      if ((char)local_3c != '\0') {
        local_50 = 0xfffffffd;
      }
    }
    if (param_5 == 0xffffffff) goto LAB_000721b2;
    pbVar7 = (byte *)*param_2;
  }
  local_3c = pbVar7;
  local_4c = pbVar7;
  if (param_8 == (char *)0x0) {
    uVar1 = ASN1_get_object(&local_3c,(long *)&local_40,(int *)&local_48,&local_44,param_3);
    if (-1 < (int)(uVar1 << 0x18)) goto LAB_0007208e;
    ERR_put_error(0xd,0x68,0x66,"crypto/asn1/tasn_dec.c",0x45e);
LAB_000720c4:
    iVar3 = 0x2b6;
LAB_000720ce:
    ERR_put_error(0xd,0x6c,0x3a,"crypto/asn1/tasn_dec.c",iVar3);
    return 0;
  }
  if (*param_8 == '\0') {
    uVar1 = ASN1_get_object(&local_3c,(long *)&local_40,(int *)&local_48,&local_44,param_3);
    *param_8 = '\x01';
    *(int *)(param_8 + 0x10) = local_44;
    *(int *)(param_8 + 0x14) = (int)local_3c - (int)pbVar7;
    *(byte **)(param_8 + 8) = local_40;
    *(uint *)(param_8 + 0xc) = local_48;
    *(uint *)(param_8 + 4) = uVar1;
    if (((uVar1 & 0x81) == 0) && (param_3 < (int)(local_40 + ((int)local_3c - (int)pbVar7)))) {
      ERR_put_error(0xd,0x68,0x9b,"crypto/asn1/tasn_dec.c",0x456);
      *param_8 = '\0';
      goto LAB_000720c4;
    }
  }
  else {
    local_40 = *(byte **)(param_8 + 8);
    local_44 = *(int *)(param_8 + 0x10);
    uVar1 = *(uint *)(param_8 + 4);
    local_3c = pbVar7 + *(int *)(param_8 + 0x14);
    local_48 = *(uint *)(param_8 + 0xc);
  }
  if ((int)(uVar1 << 0x18) < 0) {
    ERR_put_error(0xd,0x68,0x66,"crypto/asn1/tasn_dec.c",0x45e);
    *param_8 = '\0';
    goto LAB_000720c4;
  }
LAB_0007208e:
  if (-1 < (int)param_5) {
    if ((param_5 != local_48) || (param_6 != local_44)) {
      if (param_7 != '\0') {
        return -1;
      }
      if (param_8 != (char *)0x0) {
        *param_8 = '\0';
      }
      ERR_put_error(0xd,0x68,0xa8,"crypto/asn1/tasn_dec.c",0x46a);
      goto LAB_000720c4;
    }
    if (param_8 != (char *)0x0) {
      *param_8 = '\0';
    }
  }
  if ((int)(uVar1 << 0x1f) < 0) {
    pbVar7 = (byte *)(param_3 - ((int)local_3c - (int)pbVar7));
  }
  else {
    pbVar7 = local_40;
  }
  iVar3 = local_50 - 0x10;
  bVar13 = 0xfffffffc < local_50;
  bVar11 = local_50 == 0xfffffffd;
  if (!bVar11) {
    bVar13 = iVar3 != 0;
  }
  bVar12 = iVar3 != 1;
  local_4c = local_3c;
  if (!bVar13 || (bVar11 || !bVar12)) {
    iVar3 = 1;
  }
  if (bVar13 && (!bVar11 && bVar12)) {
    iVar3 = 0;
  }
  if (bVar13 && (!bVar11 && bVar12)) {
    if ((uVar1 & 0x20) != 0) {
      iVar2 = (local_50 & 0xfffffffb) - 1;
      bVar13 = 9 < local_50;
      bVar11 = local_50 == 10;
      if (!bVar11) {
        bVar13 = iVar2 != 0;
      }
      bVar12 = iVar2 != 1;
      if (!bVar13 || (bVar11 || !bVar12)) {
        iVar2 = 1;
      }
      if (bVar13 && (!bVar11 && bVar12)) {
        iVar2 = 0;
      }
      if (!bVar13 || (bVar11 || !bVar12)) {
        ERR_put_error(0xd,0x6c,0xc3,"crypto/asn1/tasn_dec.c",0x2da);
        return iVar3;
      }
      local_51 = '\x01';
      iVar3 = FUN_00071e9c(&local_38,&local_4c,pbVar7,uVar1 & 1,iVar2);
      pbVar7 = (byte *)local_38.length;
      if (iVar3 != 0) {
        iVar3 = BUF_MEM_grow_clean(&local_38,(size_t)(local_38.length + 1));
        if (iVar3 != 0) {
          local_38.data[(int)pbVar7] = (byte)iVar2;
          local_3c = (byte *)local_38.data;
          goto LAB_00072260;
        }
        ERR_put_error(0xd,0x6c,0x41,"crypto/asn1/tasn_dec.c",0x2ec);
      }
      iVar3 = 0;
      goto LAB_00072290;
    }
    local_4c = local_3c + (int)pbVar7;
  }
  else {
    if (local_50 == 0xfffffffd) {
      if (param_8 != (char *)0x0) {
        *param_8 = '\0';
      }
    }
    else if ((uVar1 & 0x20) == 0) {
      ERR_put_error(0xd,0x6c,0x9c,"crypto/asn1/tasn_dec.c",0x2c7);
      return 0;
    }
    pbVar10 = (byte *)*param_2;
    if ((uVar1 & 1) != 0) {
      if (0 < (int)pbVar7) {
        iVar3 = 1;
        pbVar5 = local_3c;
        do {
          if (((pbVar7 == (byte *)0x1) || (*pbVar5 != 0)) || (pbVar5[1] != 0)) {
            local_3c = pbVar5;
            uVar1 = ASN1_get_object(&local_3c,(long *)&local_40,(int *)&local_48,&local_44,
                                    (long)pbVar7);
            if ((uVar1 & 0x80) != 0) {
              iVar3 = 0;
              ERR_put_error(0xd,0x68,0x66,"crypto/asn1/tasn_dec.c",0x45e);
              ERR_put_error(0xd,0xbe,0x3a,"crypto/asn1/tasn_dec.c",0x3b2);
              goto LAB_00072290;
            }
            if ((uVar1 & 1) == 0) {
              pbVar6 = local_3c + (int)local_40;
            }
            else {
              if (iVar3 == -1) {
                ERR_put_error(0xd,0xbe,0x3a,"crypto/asn1/tasn_dec.c",0x3b7);
                iVar3 = 0;
                goto LAB_00072290;
              }
              iVar3 = iVar3 + 1;
              pbVar6 = local_3c;
            }
            pbVar7 = pbVar7 + -((int)pbVar6 - (int)pbVar5);
          }
          else {
            iVar3 = iVar3 + -1;
            pbVar6 = pbVar5 + 2;
            if (iVar3 == 0) {
              pbVar7 = pbVar6 + -(int)pbVar10;
              local_3c = pbVar10;
              local_4c = pbVar6;
              goto LAB_00072260;
            }
            pbVar7 = pbVar7 + -2;
          }
          pbVar5 = pbVar6;
        } while (0 < (int)pbVar7);
      }
      iVar3 = 0;
      ERR_put_error(0xd,0xbe,0x89,"crypto/asn1/tasn_dec.c",0x3c1);
      goto LAB_00072290;
    }
    local_4c = local_3c + (int)pbVar7;
    pbVar7 = local_3c + ((int)pbVar7 - (int)pbVar10);
    local_3c = pbVar10;
  }
LAB_00072260:
  uVar1 = local_50;
  if ((*(int *)(param_4 + 0x10) != 0) &&
     (pcVar4 = *(code **)(*(int *)(param_4 + 0x10) + 0x14), pcVar4 != (code *)0x0)) {
    iVar2 = (*pcVar4)(param_1,local_3c,pbVar7,local_50,&local_51,param_4);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_00072290;
    goto LAB_00072288;
  }
  if (*(int *)(param_4 + 4) == -4) {
    a = (ASN1_TYPE *)param_1->type;
    if (a != (ASN1_TYPE *)0x0) {
LAB_000723fc:
      if (a->type != uVar1) {
        ASN1_TYPE_set(a,uVar1,(void *)0x0);
      }
      pAVar9 = (ASN1_TYPE *)&a->value;
      pAVar8 = param_1;
      goto LAB_0007232a;
    }
    a = ASN1_TYPE_new();
    if (a != (ASN1_TYPE *)0x0) {
      param_1->type = (int)a;
      goto LAB_000723fc;
    }
    ASN1_TYPE_free((ASN1_TYPE *)0x0);
    goto LAB_00072520;
  }
  a = (ASN1_TYPE *)0x0;
  pAVar8 = a;
  pAVar9 = param_1;
LAB_0007232a:
  switch(uVar1) {
  case 1:
    if (pbVar7 == (byte *)0x1) {
      pAVar9->type = (uint)*local_3c;
      goto LAB_00072288;
    }
    ERR_put_error(0xd,0xcc,0x6a,"crypto/asn1/tasn_dec.c",0x332);
    break;
  case 2:
  case 10:
    iVar3 = FUN_00066ce4(pAVar9,&local_3c,pbVar7);
    if (iVar3 != 0) {
      *(uint *)(pAVar9->type + 4) = *(uint *)(pAVar9->type + 4) & 0x100 | uVar1;
LAB_00072456:
      if (a != (ASN1_TYPE *)0x0 && uVar1 == 5) {
        (a->value).ptr = (char *)0x0;
      }
      goto LAB_00072288;
    }
    break;
  case 3:
    iVar3 = FUN_0006618c(pAVar9,&local_3c,pbVar7);
    goto joined_r0x000724dc;
  default:
    if (uVar1 == 0x1e) {
      if (((uint)pbVar7 & 1) == 0) goto LAB_00072488;
      ERR_put_error(0xd,0xcc,0xd6,"crypto/asn1/tasn_dec.c",0x35c);
    }
    else if ((uVar1 == 0x1c) && (((uint)pbVar7 & 3) != 0)) {
      ERR_put_error(0xd,0xcc,0xd7,"crypto/asn1/tasn_dec.c",0x360);
    }
    else {
LAB_00072488:
      str = (ASN1_STRING *)pAVar9->type;
      if (str == (ASN1_STRING *)0x0) {
        str = ASN1_STRING_type_new(uVar1);
        if (str == (ASN1_STRING *)0x0) {
          ERR_put_error(0xd,0xcc,0x41,"crypto/asn1/tasn_dec.c",0x368);
          break;
        }
        pAVar9->type = (int)str;
      }
      else {
        str->type = uVar1;
      }
      if (local_51 != '\0') {
        CRYPTO_free(str->data);
        str->length = (int)pbVar7;
        str->data = local_3c;
        *param_2 = local_4c;
        return 1;
      }
      iVar3 = ASN1_STRING_set(str,local_3c,(int)pbVar7);
      if (iVar3 != 0) goto LAB_00072288;
      ERR_put_error(0xd,0xcc,0x41,"crypto/asn1/tasn_dec.c",0x378);
      ASN1_STRING_free(str);
      pAVar9->type = 0;
    }
    break;
  case 5:
    if (pbVar7 == (byte *)0x0) {
      pAVar9->type = 1;
      goto LAB_00072456;
    }
    ERR_put_error(0xd,0xcc,0x90,"crypto/asn1/tasn_dec.c",0x32a);
    break;
  case 6:
    iVar3 = FUN_00068ad0(pAVar9,&local_3c,pbVar7);
joined_r0x000724dc:
    if (iVar3 != 0) {
LAB_00072288:
      iVar3 = 1;
      *param_2 = local_4c;
      goto LAB_00072290;
    }
  }
  ASN1_TYPE_free(a);
  if (pAVar8 != (ASN1_TYPE *)0x0) {
    pAVar8->type = 0;
  }
LAB_00072520:
  iVar3 = 0;
LAB_00072290:
  if (local_51 != '\0') {
    CRYPTO_free(local_38.data);
  }
  return iVar3;
}
