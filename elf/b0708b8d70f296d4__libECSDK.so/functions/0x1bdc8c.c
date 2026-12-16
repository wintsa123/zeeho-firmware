// 功能：将 dyn_create_function 写入 DAT_00372700。
// 名称：CRYPTO_set_dynlock_create_callback
// 地址：0x1bdc8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
  DAT_00372700 = dyn_create_function;
  return;
}
