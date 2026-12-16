// 功能：实现 SSL_set_alpn_protos：设置、写入或发送数据；调用 CRYPTO_free、CRYPTO_memdup、ERR_put_error，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_set_alpn_protos
// 地址：0x34d38
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_set_alpn_protos(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  CRYPTO_free(*(void **)(param_1 + 0x580));
  iVar1 = CRYPTO_memdup(param_2,param_3,"ssl/ssl_lib.c",0xacd);
  *(int *)(param_1 + 0x580) = iVar1;
  if (iVar1 == 0) {
    ERR_put_error(0x14,0x158,0x41,"ssl/ssl_lib.c",0xacf);
  }
  else {
    *(undefined4 *)(param_1 + 0x584) = param_3;
  }
  return iVar1 == 0;
}
