// 功能：将 *(undefined4 *)(param_1 + 0xc) 写入 *param_2。
// 名称：EVP_PKEY_meth_get_copy
// 地址：0x11105c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_get_copy(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  return;
}
