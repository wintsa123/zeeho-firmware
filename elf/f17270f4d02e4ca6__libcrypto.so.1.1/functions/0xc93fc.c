// 功能：实现 EC_KEY_METHOD_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理，读写参数对象字段。
// 名称：EC_KEY_METHOD_free
// 地址：0xc93fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_METHOD_free(void *param_1)

{
  if (*(int *)((int)param_1 + 4) << 0x1f < 0) {
    CRYPTO_free(param_1);
    return;
  }
  return;
}
