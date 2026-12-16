// 功能：将 dyn_lock_function 写入 DAT_00372704。
// 名称：CRYPTO_set_dynlock_lock_callback
// 地址：0x1bdc98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
  DAT_00372704 = dyn_lock_function;
  return;
}
