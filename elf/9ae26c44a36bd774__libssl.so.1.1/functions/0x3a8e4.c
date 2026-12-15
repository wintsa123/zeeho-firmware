// 功能：实现 SSL_SESSION_set1_ticket_appdata：设置、写入或发送数据；调用 CRYPTO_free、CRYPTO_memdup，使用字符串 "ssl/ssl_sess.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_SESSION_set1_ticket_appdata
// 地址：0x3a8e4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_SESSION_set1_ticket_appdata(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  CRYPTO_free(*(void **)(param_1 + 0x150));
  *(undefined4 *)(param_1 + 0x154) = 0;
  if (param_3 == 0 || param_2 == 0) {
    *(undefined4 *)(param_1 + 0x150) = 0;
    uVar1 = 1;
  }
  else {
    iVar2 = CRYPTO_memdup(param_2,param_3,"ssl/ssl_sess.c",0x504,param_4);
    *(int *)(param_1 + 0x150) = iVar2;
    uVar1 = 0;
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x154) = param_3;
      return 1;
    }
  }
  return uVar1;
}
