// 功能：实现 EVP_PKEY_meth_get0_info：查询、读取或获取所需数据；根据条件分支处理。
// 名称：EVP_PKEY_meth_get0_info
// 地址：0x110984
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_get0_info(int *ppkey_id,int *pflags,EVP_PKEY_METHOD *meth)

{
  if (ppkey_id != (int *)0x0) {
    *ppkey_id = *(int *)meth;
  }
  if (pflags != (int *)0x0) {
    *pflags = *(int *)(meth + 4);
  }
  return;
}
