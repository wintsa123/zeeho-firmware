// 功能：实现 TS_RESP_CTX_set_accuracy：设置、写入或发送数据；调用 ASN1_INTEGER_free、ASN1_INTEGER_new、ASN1_INTEGER_set、ERR_put_error，使用字符串 "crypto/ts/ts_rsp_sign.c"，并访问全局量 LAB_00152c8a，根据条件分支处理。
// 名称：TS_RESP_CTX_set_accuracy
// 地址：0x152c60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_CTX_set_accuracy(int param_1,int param_2,int param_3,int param_4)

{
  ASN1_INTEGER *pAVar1;
  int iVar2;
  ASN1_STRING *a;

  ASN1_INTEGER_free(*(ASN1_STRING **)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  ASN1_INTEGER_free(*(ASN1_STRING **)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  ASN1_INTEGER_free(*(ASN1_STRING **)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (param_2 == 0) {
LAB_00152c8a:
    if (param_3 != 0) {
      pAVar1 = ASN1_INTEGER_new();
      *(ASN1_INTEGER **)(param_1 + 0x24) = pAVar1;
      if ((pAVar1 == (ASN1_INTEGER *)0x0) || (iVar2 = ASN1_INTEGER_set(pAVar1,param_3), iVar2 == 0))
      goto LAB_00152cae;
    }
    if (param_4 == 0) {
      return 1;
    }
    pAVar1 = ASN1_INTEGER_new();
    *(ASN1_INTEGER **)(param_1 + 0x28) = pAVar1;
    if ((pAVar1 != (ASN1_INTEGER *)0x0) && (iVar2 = ASN1_INTEGER_set(pAVar1,param_4), iVar2 != 0)) {
      return 1;
    }
  }
  else {
    pAVar1 = ASN1_INTEGER_new();
    *(ASN1_INTEGER **)(param_1 + 0x20) = pAVar1;
    a = (ASN1_STRING *)0x0;
    if (pAVar1 == (ASN1_INTEGER *)0x0) goto LAB_00152cb0;
    iVar2 = ASN1_INTEGER_set(pAVar1,param_2);
    if (iVar2 != 0) goto LAB_00152c8a;
  }
LAB_00152cae:
  a = *(ASN1_STRING **)(param_1 + 0x20);
LAB_00152cb0:
  ASN1_INTEGER_free(a);
  *(undefined4 *)(param_1 + 0x20) = 0;
  ASN1_INTEGER_free(*(ASN1_STRING **)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  ASN1_INTEGER_free(*(ASN1_STRING **)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = 0;
  ERR_put_error(0x2f,0x80,0x41,"crypto/ts/ts_rsp_sign.c",0x10f);
  return 0;
}
