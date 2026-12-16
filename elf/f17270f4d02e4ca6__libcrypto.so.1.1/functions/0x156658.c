// 功能：将调用转交给 CRYPTO_get_ex_data。
// 名称：UI_method_get_ex_data
// 地址：0x156658
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void UI_method_get_ex_data(int param_1,int param_2)

{
  CRYPTO_get_ex_data((CRYPTO_EX_DATA *)(param_1 + 0x24),param_2);
  return;
}
