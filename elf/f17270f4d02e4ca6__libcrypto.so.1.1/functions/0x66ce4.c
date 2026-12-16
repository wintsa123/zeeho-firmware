// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR_put_error、ASN1_STRING_set、FUN_00066b28、ASN1_INTEGER_new、ASN1_INTEGER_free，使用字符串 "crypto/asn1/a_int.c"，并访问全局量 LAB_00066d5a，根据条件分支处理。
// 名称：FUN_00066ce4
// 地址：0x66ce4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_INTEGER * FUN_00066ce4(undefined4 *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  ASN1_INTEGER *str;
  int local_1c;

  if (param_3 == (byte *)0x0) {
    ERR_put_error(0xd,0xe2,0xde,"crypto/asn1/a_int.c",0x9a);
    return (ASN1_INTEGER *)0x0;
  }
  if (param_3 == (byte *)0x1) {
LAB_00066d5a:
    pbVar2 = param_3;
    if (param_1 == (undefined4 *)0x0) goto LAB_00066d5e;
LAB_00066d16:
    str = (ASN1_INTEGER *)*param_1;
    if (str == (ASN1_STRING *)0x0) goto LAB_00066d5e;
    iVar3 = ASN1_STRING_set(str,(void *)0x0,(int)pbVar2);
    if (iVar3 != 0) {
      FUN_00066b28(str->data,&local_1c,*param_2,param_3);
      if (local_1c == 0) {
        *param_2 = (int)(param_3 + *param_2);
        goto LAB_00066d4a;
      }
      goto LAB_00066d3a;
    }
    ERR_put_error(0xd,0xc2,0x41,"crypto/asn1/a_int.c",0x139);
  }
  else {
    pbVar2 = (byte *)*param_2;
    bVar1 = *pbVar2;
    if (bVar1 != 0) {
      if (bVar1 == 0xff) {
        bVar6 = 0;
        pbVar4 = pbVar2;
        do {
          pbVar5 = pbVar4 + (2 - (int)pbVar2);
          pbVar4 = pbVar4 + 1;
          bVar6 = bVar6 | *pbVar4;
        } while (pbVar5 < param_3);
        if (bVar6 != 0) goto LAB_00066d00;
      }
      goto LAB_00066d5a;
    }
LAB_00066d00:
    if ((bVar1 & 0x80) == (pbVar2[1] & 0x80)) {
      ERR_put_error(0xd,0xe2,0xdd,"crypto/asn1/a_int.c",0xbb);
      return (ASN1_INTEGER *)0x0;
    }
    pbVar2 = param_3 + -1;
    if (param_1 != (undefined4 *)0x0) goto LAB_00066d16;
LAB_00066d5e:
    str = ASN1_INTEGER_new();
    if (str == (ASN1_INTEGER *)0x0) {
      return (ASN1_INTEGER *)0x0;
    }
    str->type = 2;
    iVar3 = ASN1_STRING_set(str,(void *)0x0,(int)pbVar2);
    if (iVar3 != 0) {
      FUN_00066b28(str->data,&local_1c,*param_2,param_3);
      if (local_1c != 0) {
LAB_00066d3a:
        str->type = str->type | 0x100;
      }
      *param_2 = (int)(param_3 + *param_2);
      if (param_1 == (undefined4 *)0x0) {
        return str;
      }
LAB_00066d4a:
      *param_1 = str;
      return str;
    }
    ERR_put_error(0xd,0xc2,0x41,"crypto/asn1/a_int.c",0x139);
    if (param_1 == (undefined4 *)0x0) goto LAB_00066de8;
  }
  if ((ASN1_INTEGER *)*param_1 == str) {
    return (ASN1_INTEGER *)0x0;
  }
LAB_00066de8:
  ASN1_INTEGER_free(str);
  return (ASN1_INTEGER *)0x0;
}
