// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_SESSION_get_ex_data、FUN_000204c8、p、FUN_00020f40、SSL_SESSION_set_ex_data，使用字符串 "OpenSSL: Free application session data %p (se…"，并访问全局量 DAT_0017195c，根据条件分支处理。
// 名称：FUN_000ac9f0
// 地址：0xac9f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ac9f0(undefined4 param_1,SSL_SESSION *param_2)

{
  void *pvVar1;

  if ((DAT_0017195c < 0) ||
     (pvVar1 = SSL_SESSION_get_ex_data(param_2,DAT_0017195c), pvVar1 == (void *)0x0)) {
    return;
  }
  FUN_000204c8(2,"OpenSSL: Free application session data %p (sess %p)",pvVar1,param_2);
  FUN_00020f40(pvVar1);
  SSL_SESSION_set_ex_data(param_2,DAT_0017195c,(void *)0x0);
  return;
}
