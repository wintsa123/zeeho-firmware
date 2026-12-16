// 功能：实现 mbedtls_pk_free：清理、释放相关资源或注销对象；调用 mbedtls_platform_zeroize，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_pk_free
// 地址：0x1efd2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_pk_free(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return;
  }
  (**(code **)(*param_1 + 0x28))(param_1[1]);
  mbedtls_platform_zeroize(param_1,8);
  return;
}
