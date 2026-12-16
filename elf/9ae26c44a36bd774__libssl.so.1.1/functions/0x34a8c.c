// 功能：实现 SSL_CTX_set_cipher_list：设置、写入或发送数据；调用 FUN_000305fc、OPENSSL_sk_num、ERR_put_error，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，返回处理结果。
// 名称：SSL_CTX_set_cipher_list
// 地址：0x34a8c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_set_cipher_list(SSL_CTX *param_1,char *str)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000305fc(param_1->method,param_1->cert_store,&param_1->cipher_list,
                       &param_1->cipher_list_by_id,str,param_1->msg_callback_arg);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = OPENSSL_sk_num();
    if (iVar2 == 0) {
      ERR_put_error(0x14,0x10d,0xb9,"ssl/ssl_lib.c",0x9dc);
      return 0;
    }
    iVar2 = 1;
  }
  return iVar2;
}
