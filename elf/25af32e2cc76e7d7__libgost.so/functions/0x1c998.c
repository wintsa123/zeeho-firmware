// 功能：实现 gost_param_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，操作全局量 DAT_0002bf1c，根据条件分支处理。
// 名称：gost_param_free
// 地址：0x1c998
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void gost_param_free(void)

{
  if (DAT_0002bf1c == (void *)0x0) {
    return;
  }
  CRYPTO_free(DAT_0002bf1c);
  DAT_0002bf1c = (void *)0x0;
  return;
}
