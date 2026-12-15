// 功能：实现 TS_RESP_CTX_add_failure_info：设置、写入或发送数据；调用 ASN1_BIT_STRING_new、ASN1_BIT_STRING_set_bit、ERR_put_error，使用字符串 "crypto/ts/ts_rsp_sign.c"，并访问全局量 LAB_00152e68，根据条件分支处理。
// 名称：TS_RESP_CTX_add_failure_info
// 地址：0x152e40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_CTX_add_failure_info(int param_1,int param_2)

{
  ASN1_BIT_STRING *a;
  int iVar1;

  iVar1 = **(int **)(param_1 + 0x50);
  a = *(ASN1_BIT_STRING **)(iVar1 + 8);
  if (a == (ASN1_BIT_STRING *)0x0) {
    a = ASN1_BIT_STRING_new();
    *(ASN1_BIT_STRING **)(iVar1 + 8) = a;
    if (a == (ASN1_BIT_STRING *)0x0) goto LAB_00152e68;
  }
  iVar1 = ASN1_BIT_STRING_set_bit(a,param_2,1);
  if (iVar1 != 0) {
    return 1;
  }
LAB_00152e68:
  ERR_put_error(0x2f,0x7c,0x41,"crypto/ts/ts_rsp_sign.c",0x162);
  return 0;
}
