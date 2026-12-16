// 功能：实现 EVP_PKEY_meth_get_digest_custom：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_meth_get_digest_custom
// 地址：0x111140
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_get_digest_custom(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x80);
  }
  return;
}
