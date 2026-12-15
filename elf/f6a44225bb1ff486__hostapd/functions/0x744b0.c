// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_session、SSL_SESSION_get_ex_data，操作全局量 DAT_000d01c8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000744b0
// 地址：0x744b0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void * FUN_000744b0(int param_1)

{
  void *pvVar1;
  SSL_SESSION *ss;

  if ((DAT_000d01c8 < 0) ||
     (ss = SSL_get_session(*(SSL **)(param_1 + 0xc)), ss == (SSL_SESSION *)0x0)) {
    return (void *)0x0;
  }
  pvVar1 = SSL_SESSION_get_ex_data(ss,DAT_000d01c8);
  return pvVar1;
}
