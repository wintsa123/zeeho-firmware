// 功能：实现 TS_RESP_CTX_set_signer_cert：设置、写入或发送数据；调用 X509_check_purpose、X509_free、X509_up_ref、ERR_put_error，使用字符串 "crypto/ts/ts_rsp_sign.c"，根据条件分支处理，读写参数对象字段。
// 名称：TS_RESP_CTX_set_signer_cert
// 地址：0x152ad4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_CTX_set_signer_cert(undefined4 *param_1,X509 *param_2)

{
  int iVar1;

  iVar1 = X509_check_purpose(param_2,9,0);
  if (iVar1 == 1) {
    X509_free((X509 *)*param_1);
    *param_1 = param_2;
    X509_up_ref(param_2);
    return 1;
  }
  ERR_put_error(0x2f,0x83,0x75,"crypto/ts/ts_rsp_sign.c",0x9e);
  return 0;
}
