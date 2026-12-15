// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_session、SSL_SESSION_get_ex_data、FUN_000337a0、FUN_00033dac、SSL_SESSION_set_ex_data，使用字符串 "OpenSSL: Replacing old success data %p"，并访问全局量 DAT_000d01c8，根据条件分支处理。
// 名称：FUN_00074410
// 地址：0x74410
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00074410(int param_1,void *param_2)

{
  SSL_SESSION *ss;
  void *pvVar1;
  int iVar2;

  if ((-1 < DAT_000d01c8) &&
     (ss = SSL_get_session(*(SSL **)(param_1 + 0xc)), ss != (SSL_SESSION *)0x0)) {
    pvVar1 = SSL_SESSION_get_ex_data(ss,DAT_000d01c8);
    if (pvVar1 != (void *)0x0) {
      FUN_000337a0(2,"OpenSSL: Replacing old success data %p",pvVar1);
      FUN_00033dac(pvVar1);
    }
    iVar2 = SSL_SESSION_set_ex_data(ss,DAT_000d01c8,param_2);
    if (iVar2 == 1) {
      FUN_000337a0(2,"OpenSSL: Stored success data %p",param_2);
      *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 0x10;
      return;
    }
  }
  FUN_000337a0(3,"OpenSSL: Failed to store success data");
  FUN_00033dac(param_2);
  return;
}
