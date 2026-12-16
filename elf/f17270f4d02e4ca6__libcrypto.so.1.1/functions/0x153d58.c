// 功能：实现 TS_TST_INFO_set_nonce：设置、写入或发送数据；调用 ASN1_INTEGER_dup、ERR_put_error、ASN1_INTEGER_free，使用字符串 "crypto/ts/ts_rsp_utils.c"，根据条件分支处理，读写参数对象字段。
// 名称：TS_TST_INFO_set_nonce
// 地址：0x153d58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_TST_INFO_set_nonce(int param_1,ASN1_STRING *param_2)

{
  ASN1_STRING *pAVar1;

  if (*(ASN1_STRING **)(param_1 + 0x1c) != param_2) {
    pAVar1 = ASN1_INTEGER_dup(param_2);
    if (pAVar1 == (ASN1_STRING *)0x0) {
      ERR_put_error(0x2f,0x8b,0x41,"crypto/ts/ts_rsp_utils.c",0x103);
      return 0;
    }
    ASN1_INTEGER_free(*(ASN1_STRING **)(param_1 + 0x1c));
    *(ASN1_STRING **)(param_1 + 0x1c) = pAVar1;
  }
  return 1;
}
