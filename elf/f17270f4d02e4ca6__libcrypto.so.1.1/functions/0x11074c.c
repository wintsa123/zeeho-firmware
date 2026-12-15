// 功能：实现 EVP_PKEY_CTX_get_keygen_info：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_CTX_get_keygen_info
// 地址：0x11074c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_CTX_get_keygen_info(EVP_PKEY_CTX *ctx,int idx)

{
  if (idx == -1) {
    return *(int *)(ctx + 0x24);
  }
  if ((idx < 0) || (*(int *)(ctx + 0x24) < idx)) {
    return 0;
  }
  return *(int *)(*(int *)(ctx + 0x20) + idx * 4);
}
