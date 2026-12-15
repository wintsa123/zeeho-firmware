// 功能：实现 ECDSA_METHOD_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理，读写参数对象字段。
// 名称：ECDSA_METHOD_free
// 地址：0x208c0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ECDSA_METHOD_free(void *param_1)

{
  if (*(int *)((int)param_1 + 0x10) << 0x1e < 0) {
    CRYPTO_free(param_1);
    return;
  }
  return;
}
