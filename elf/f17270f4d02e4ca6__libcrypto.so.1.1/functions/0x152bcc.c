// 功能：实现 TS_RESP_CTX_add_policy：设置、写入或发送数据；调用 OPENSSL_sk_new_null、OBJ_dup、OPENSSL_sk_push、ERR_put_error、ASN1_OBJECT_free，使用字符串 "crypto/ts/ts_rsp_sign.c"，并访问全局量 LAB_00152bd8，根据条件分支处理。
// 名称：TS_RESP_CTX_add_policy
// 地址：0x152bcc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_CTX_add_policy(int param_1,ASN1_OBJECT *param_2)

{
  ASN1_OBJECT *a;
  int iVar1;

  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = OPENSSL_sk_new_null();
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 != 0) goto LAB_00152bd8;
  }
  else {
LAB_00152bd8:
    a = OBJ_dup(param_2);
    if (a != (ASN1_OBJECT *)0x0) {
      iVar1 = OPENSSL_sk_push(*(undefined4 *)(param_1 + 0x14),a);
      if (iVar1 != 0) {
        return 1;
      }
      goto LAB_00152bfe;
    }
  }
  a = (ASN1_OBJECT *)0x0;
LAB_00152bfe:
  ERR_put_error(0x2f,0x7e,0x41,"crypto/ts/ts_rsp_sign.c",0xdf);
  ASN1_OBJECT_free(a);
  return 0;
}
