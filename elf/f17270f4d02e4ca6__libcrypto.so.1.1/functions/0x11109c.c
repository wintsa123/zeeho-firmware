// 功能：实现 EVP_PKEY_meth_get_verify：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_meth_get_verify
// 地址：0x11109c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_get_verify(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x2c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x30);
  }
  return;
}
