// 功能：实现 TS_ACCURACY_set_micros：设置、写入或发送数据；调用 ASN1_INTEGER_dup、ERR_put_error、ASN1_INTEGER_free，使用字符串 "crypto/ts/ts_rsp_utils.c"，根据条件分支处理，读写参数对象字段。
// 名称：TS_ACCURACY_set_micros
// 地址：0x153cf0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_ACCURACY_set_micros(int param_1,ASN1_STRING *param_2)

{
  ASN1_STRING *a;
  ASN1_STRING *pAVar1;

  a = *(ASN1_STRING **)(param_1 + 8);
  if (a != param_2) {
    pAVar1 = (ASN1_STRING *)0x0;
    if (param_2 != (ASN1_STRING *)0x0) {
      pAVar1 = ASN1_INTEGER_dup(param_2);
      if (pAVar1 == (ASN1_STRING *)0x0) {
        ERR_put_error(0x2f,0x73,0x41,"crypto/ts/ts_rsp_utils.c",0xe2);
        return 0;
      }
      a = *(ASN1_STRING **)(param_1 + 8);
    }
    ASN1_INTEGER_free(a);
    *(ASN1_STRING **)(param_1 + 8) = pAVar1;
  }
  return 1;
}
