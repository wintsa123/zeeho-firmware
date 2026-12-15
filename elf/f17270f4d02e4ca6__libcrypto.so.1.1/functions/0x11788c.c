// 功能：实现 CRYPTO_secure_actual_size：检查条件或比较数据并返回判断结果；调用 CRYPTO_THREAD_write_lock、FUN_00116c60、CRYPTO_THREAD_unlock，操作全局量 DAT_001de17c，返回处理结果。
// 名称：CRYPTO_secure_actual_size
// 地址：0x11788c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_secure_actual_size(undefined4 param_1)

{
  undefined4 uVar1;

  CRYPTO_THREAD_write_lock(DAT_001de17c);
  uVar1 = FUN_00116c60(param_1);
  CRYPTO_THREAD_unlock(DAT_001de17c);
  return uVar1;
}
