// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_new_null、SSL_add_file_cert_subjects_to_stack，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000318a4
// 地址：0x318a4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000318a4(int param_1,char *param_2)

{
  stack_st_X509_NAME *stackCAs;

  stackCAs = *(stack_st_X509_NAME **)(param_1 + 0x54);
  if (stackCAs == (stack_st_X509_NAME *)0x0) {
    stackCAs = (stack_st_X509_NAME *)OPENSSL_sk_new_null();
    *(stack_st_X509_NAME **)(param_1 + 0x54) = stackCAs;
    if (stackCAs == (stack_st_X509_NAME *)0x0) {
      return;
    }
  }
  SSL_add_file_cert_subjects_to_stack(stackCAs,param_2);
  return;
}
