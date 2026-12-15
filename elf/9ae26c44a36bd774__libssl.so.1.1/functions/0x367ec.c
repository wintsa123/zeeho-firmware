// 功能：实现 SSL_set_ct_validation_callback：设置、写入或发送数据；调用 SSL_CTX_has_client_custom_ext、ERR_put_error、SSL_ctrl，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，返回处理结果。
// 名称：SSL_set_ct_validation_callback
// 地址：0x367ec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_set_ct_validation_callback(SSL *param_1,int param_2,stack_st_void *param_3)

{
  int iVar1;
  long lVar2;

  if (param_2 != 0) {
    iVar1 = SSL_CTX_has_client_custom_ext(param_1[3].method,0x12);
    if (iVar1 != 0) {
      ERR_put_error(0x14,399,0xce,"ssl/ssl_lib.c",0x1292);
      return 0;
    }
    lVar2 = SSL_ctrl(param_1,0x41,1,(void *)0x0);
    if (lVar2 == 0) {
      return 0;
    }
  }
  param_1[3].verify_result = param_2;
  param_1[3].ex_data.sk = param_3;
  return 1;
}
