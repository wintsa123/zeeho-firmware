// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00072da8、ASN1_get_object、ERR_put_error，使用字符串 "crypto/asn1/tasn_dec.c"，并访问全局量 LAB_00073092，根据条件分支处理。
// 名称：FUN_00073010
// 地址：0x73010
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00073010(int param_1,undefined4 *param_2,int param_3,uint *param_4,char param_5,char *param_6,
            undefined4 param_7)

{
  uchar *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uchar *puVar6;
  uint uVar7;
  uchar *local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  uchar *local_2c [2];

  if (param_1 == 0) {
    return 0;
  }
  uVar7 = *param_4;
  puVar6 = (uchar *)*param_2;
  local_3c = puVar6;
  if ((uVar7 & 0x10) == 0) {
    uVar3 = FUN_00072da8();
    return uVar3;
  }
  uVar5 = param_4[1];
  local_2c[0] = puVar6;
  if (param_6 == (char *)0x0) {
    uVar2 = ASN1_get_object(local_2c,&local_30,(int *)&local_38,(int *)&local_34,param_3);
    if ((int)(uVar2 << 0x18) < 0) {
      ERR_put_error(0xd,0x68,0x66,"crypto/asn1/tasn_dec.c",0x45e);
      goto LAB_00073092;
    }
  }
  else {
    if (*param_6 == '\0') {
      uVar2 = ASN1_get_object(local_2c,&local_30,(int *)&local_38,(int *)&local_34,param_3);
      *param_6 = '\x01';
      *(uint *)(param_6 + 0x10) = local_34;
      *(int *)(param_6 + 0x14) = (int)local_2c[0] - (int)puVar6;
      *(int *)(param_6 + 8) = local_30;
      *(uint *)(param_6 + 0xc) = local_38;
      *(uint *)(param_6 + 4) = uVar2;
      if (((uVar2 & 0x81) == 0) && (param_3 < ((int)local_2c[0] - (int)puVar6) + local_30)) {
        ERR_put_error(0xd,0x68,0x9b,"crypto/asn1/tasn_dec.c",0x456);
        *param_6 = '\0';
        goto LAB_00073092;
      }
    }
    else {
      local_30 = *(int *)(param_6 + 8);
      local_34 = *(uint *)(param_6 + 0x10);
      uVar2 = *(uint *)(param_6 + 4);
      local_2c[0] = puVar6 + *(int *)(param_6 + 0x14);
      local_38 = *(uint *)(param_6 + 0xc);
    }
    if ((int)(uVar2 << 0x18) < 0) {
      ERR_put_error(0xd,0x68,0x66,"crypto/asn1/tasn_dec.c",0x45e);
      *param_6 = '\0';
      goto LAB_00073092;
    }
  }
  puVar1 = local_2c[0];
  if (-1 < (int)uVar5) {
    if ((uVar5 != local_38) || ((uVar7 & 0xc0) != local_34)) {
      if (param_5 != '\0') {
        return 0xffffffff;
      }
      if (param_6 != (char *)0x0) {
        *param_6 = '\0';
      }
      ERR_put_error(0xd,0x68,0xa8,"crypto/asn1/tasn_dec.c",0x46a);
LAB_00073092:
      ERR_put_error(0xd,0x84,0x3a,"crypto/asn1/tasn_dec.c",0x1d1);
      return 0;
    }
    if (param_6 != (char *)0x0) {
      *param_6 = '\0';
    }
  }
  if ((int)(uVar2 << 0x1f) < 0) {
    param_3 = param_3 - ((int)local_2c[0] - (int)puVar6);
  }
  else {
    param_3 = local_30;
  }
  local_3c = local_2c[0];
  if ((uVar2 & 0x20) == 0) {
    ERR_put_error(0xd,0x84,0x78,"crypto/asn1/tasn_dec.c",0x1d6);
    return 0;
  }
  iVar4 = FUN_00072da8(param_1,&local_3c,param_3,param_4,0,param_6,param_7);
  if (iVar4 == 0) {
    ERR_put_error(0xd,0x84,0x3a,"crypto/asn1/tasn_dec.c",0x1dd);
    return 0;
  }
  if ((uVar2 & 1) == 0) {
    puVar6 = local_3c;
    if (param_3 != (int)local_3c - (int)puVar1) {
      ERR_put_error(0xd,0x84,0x77,"crypto/asn1/tasn_dec.c",0x1ed);
      return 0;
    }
  }
  else if (((param_3 - ((int)local_3c - (int)puVar1) < 2) || (*local_3c != '\0')) ||
          (puVar6 = local_3c + 2, local_3c[1] != '\0')) {
    ERR_put_error(0xd,0x84,0x89,"crypto/asn1/tasn_dec.c",0x1e5);
    return 0;
  }
  *param_2 = puVar6;
  return 1;
}
