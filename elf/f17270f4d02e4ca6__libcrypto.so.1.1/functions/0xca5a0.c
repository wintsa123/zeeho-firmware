// 功能：将调用转交给 CRYPTO_get_ex_data。
// 名称：EC_KEY_get_ex_data
// 地址：0xca5a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_get_ex_data(int param_1,int param_2)

{
  CRYPTO_get_ex_data((CRYPTO_EX_DATA *)(param_1 + 0x28),param_2);
  return;
}
