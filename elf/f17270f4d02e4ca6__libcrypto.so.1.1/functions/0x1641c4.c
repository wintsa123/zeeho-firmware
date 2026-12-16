// 功能：将调用转交给 OPENSSL_sk_new。
// 名称：FUN_001641c4
// 地址：0x1641c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_001641c4(void)

{
  OPENSSL_sk_new(&LAB_001641b4_1);
  return;
}
