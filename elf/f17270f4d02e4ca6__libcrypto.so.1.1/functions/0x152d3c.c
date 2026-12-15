// 功能：实现 TS_RESP_CTX_set_status_info：设置、写入或发送数据；调用 TS_STATUS_INFO_new、ASN1_INTEGER_set、TS_RESP_set_status_info、ASN1_UTF8STRING_new、strlen，使用字符串 "crypto/ts/ts_rsp_sign.c"，并访问全局量 LAB_00152d90，根据条件分支处理。
// 名称：TS_RESP_CTX_set_status_info
// 地址：0x152d3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_CTX_set_status_info(int param_1,long param_2,char *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  ASN1_UTF8STRING *str;
  size_t len;
  undefined4 uVar3;

  puVar1 = (undefined4 *)TS_STATUS_INFO_new();
  if ((puVar1 == (undefined4 *)0x0) ||
     (iVar2 = ASN1_INTEGER_set((ASN1_INTEGER *)*puVar1,param_2), iVar2 == 0)) {
LAB_00152d90:
    str = (ASN1_UTF8STRING *)0x0;
  }
  else {
    if (param_3 == (char *)0x0) {
LAB_00152d80:
      iVar2 = TS_RESP_set_status_info(*(undefined4 *)(param_1 + 0x50),puVar1);
      if (iVar2 != 0) {
        uVar3 = 1;
        str = (ASN1_STRING *)0x0;
        goto LAB_00152da8;
      }
      goto LAB_00152d90;
    }
    str = ASN1_UTF8STRING_new();
    if (str == (ASN1_UTF8STRING *)0x0) goto LAB_00152d90;
    len = strlen(param_3);
    iVar2 = ASN1_STRING_set(str,param_3,len);
    if (iVar2 != 0) {
      iVar2 = puVar1[1];
      if (iVar2 == 0) {
        iVar2 = OPENSSL_sk_new_null();
        puVar1[1] = iVar2;
        if (iVar2 == 0) goto LAB_00152d92;
      }
      iVar2 = OPENSSL_sk_push(iVar2,str);
      if (iVar2 != 0) goto LAB_00152d80;
    }
  }
LAB_00152d92:
  uVar3 = 0;
  ERR_put_error(0x2f,0x84,0x41,"crypto/ts/ts_rsp_sign.c",0x146);
LAB_00152da8:
  TS_STATUS_INFO_free(puVar1);
  ASN1_UTF8STRING_free(str);
  return uVar3;
}
