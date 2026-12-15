// 功能：将调用转交给 CRYPTO_set_ex_data。
// 名称：EC_KEY_set_ex_data
// 地址：0xca598
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_set_ex_data(int param_1,int param_2,void *param_3)

{
  CRYPTO_set_ex_data((CRYPTO_EX_DATA *)(param_1 + 0x28),param_2,param_3);
  return;
}
