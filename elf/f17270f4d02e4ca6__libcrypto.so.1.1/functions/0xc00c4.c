// 功能：将调用转交给 OPENSSL_cleanse。
// 名称：FUN_000c00c4
// 地址：0xc00c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c00c4(void *param_1)

{
  OPENSSL_cleanse(param_1,0x100);
  return;
}
