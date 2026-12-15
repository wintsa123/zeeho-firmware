// 功能：实现 EVP_PKEY_meth_get_encrypt：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_meth_get_encrypt
// 地址：0x1110dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_get_encrypt(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x4c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x50);
  }
  return;
}
