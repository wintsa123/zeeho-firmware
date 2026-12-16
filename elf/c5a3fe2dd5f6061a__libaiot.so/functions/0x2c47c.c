// 功能：实现 mbedtls_cipher_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0xffff9f00，返回处理结果。
// 名称：mbedtls_cipher_reset
// 地址：0x2c47c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_cipher_reset(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0xffff9f00;
  }
  param_1[9] = 0;
  return 0;
}
