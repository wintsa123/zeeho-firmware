// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00072738、ERR_put_error、FUN_00071d10、OPENSSL_sk_new_null、OPENSSL_sk_num，使用字符串 "crypto/asn1/tasn_dec.c"，并访问全局量 LAB_00072f68，根据条件分支处理。
// 名称：FUN_00072da8
// 地址：0x72da8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00072da8(int ******param_1,undefined4 *param_2,int param_3,uint *param_4,undefined1 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int ******ppppppiVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *****pppppiVar5;
  uint uVar6;
  int line;
  int local_3c;
  char local_35;
  int ******local_34;
  char *local_30;
  ASN1_VALUE *local_2c [2];

  if (param_1 == (int ******)0x0) {
    return 0;
  }
  local_30 = (char *)*param_2;
  uVar4 = *param_4;
  ppppppiVar1 = param_1;
  if ((int)(uVar4 << 0x13) < 0) {
    ppppppiVar1 = (int ******)&local_34;
    local_34 = param_1;
  }
  uVar6 = uVar4 & 0xc0;
  local_3c = param_3;
  if ((uVar4 & 6) == 0) {
    if ((uVar4 & 8) == 0) {
      iVar3 = FUN_00072738(ppppppiVar1,&local_30,param_3,param_4[4],0xffffffff,0,param_5,param_6,
                           param_7);
      if (iVar3 == 0) {
        iVar3 = 0x273;
        goto LAB_00072f68;
      }
    }
    else {
      iVar3 = FUN_00072738(ppppppiVar1,&local_30,param_3,param_4[4],param_4[1],uVar6,param_5,param_6
                           ,param_7);
      if (iVar3 == 0) {
        iVar3 = 0x26a;
LAB_00072f68:
        ERR_put_error(0xd,0x83,0x3a,"crypto/asn1/tasn_dec.c",iVar3);
        return 0;
      }
    }
    if (iVar3 == -1) {
      return 0xffffffff;
    }
  }
  else {
    if ((uVar4 & 8) == 0) {
      if ((uVar4 & 2) == 0) {
        uVar4 = 0x10;
        uVar6 = 0;
      }
      else {
        uVar4 = 0x11;
        uVar6 = 0;
      }
    }
    else {
      uVar4 = param_4[1];
    }
    iVar3 = FUN_00071d10(&local_3c,0,0,&local_35,0,&local_30,param_3,uVar4,uVar6,param_5,param_6);
    if (iVar3 == 0) {
      iVar3 = 0x229;
      goto LAB_00072f68;
    }
    if (iVar3 == -1) {
      return 0xffffffff;
    }
    pppppiVar5 = *ppppppiVar1;
    if (pppppiVar5 == (int *****)0x0) {
      pppppiVar5 = (int *****)OPENSSL_sk_new_null();
      *ppppppiVar1 = pppppiVar5;
    }
    else {
      while (iVar3 = OPENSSL_sk_num(pppppiVar5), 0 < iVar3) {
        local_2c[0] = (ASN1_VALUE *)OPENSSL_sk_pop(pppppiVar5);
        ASN1_item_ex_free(local_2c,(ASN1_ITEM *)param_4[4]);
      }
      pppppiVar5 = *ppppppiVar1;
    }
    if (pppppiVar5 == (int *****)0x0) {
      ERR_put_error(0xd,0x83,0x41,"crypto/asn1/tasn_dec.c",0x23c);
      return 0;
    }
    if (0 < local_3c) {
      do {
        pcVar2 = local_30;
        if (((local_3c != 1) && (*local_30 == '\0')) && (local_30[1] == '\0')) {
          local_30 = local_30 + 2;
          if (local_35 == '\0') {
            ERR_put_error(0xd,0x83,0x9f,"crypto/asn1/tasn_dec.c",0x247);
            return 0;
          }
          goto LAB_00072f1c;
        }
        local_2c[0] = (ASN1_VALUE *)0x0;
        iVar3 = FUN_00072738(local_2c,&local_30,local_3c,param_4[4],0xffffffff,0,0,param_6,param_7);
        if (iVar3 == 0) {
          line = 0x253;
          iVar3 = 0x3a;
LAB_00072fba:
          ERR_put_error(0xd,0x83,iVar3,"crypto/asn1/tasn_dec.c",line);
          ASN1_item_free(local_2c[0],(ASN1_ITEM *)param_4[4]);
          return 0;
        }
        local_3c = local_3c - ((int)local_30 - (int)pcVar2);
        iVar3 = OPENSSL_sk_push(*ppppppiVar1,local_2c[0]);
        if (iVar3 == 0) {
          line = 0x25b;
          iVar3 = 0x41;
          goto LAB_00072fba;
        }
      } while (0 < local_3c);
    }
    if (local_35 != '\0') {
      ERR_put_error(0xd,0x83,0x89,"crypto/asn1/tasn_dec.c",0x261);
      return 0;
    }
  }
LAB_00072f1c:
  *param_2 = local_30;
  return 1;
}
