// 功能：实现 SCT_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理，读写参数对象字段。
// 名称：SCT_free
// 地址：0xa44e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SCT_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  CRYPTO_free(*(void **)((int)param_1 + 0xc));
  CRYPTO_free(*(void **)((int)param_1 + 0x20));
  CRYPTO_free(*(void **)((int)param_1 + 0x2c));
  CRYPTO_free(*(void **)((int)param_1 + 4));
  CRYPTO_free(param_1);
  return;
}
