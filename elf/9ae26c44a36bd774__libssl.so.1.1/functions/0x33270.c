// 功能：实现 SSL_CTX_dane_clear_flags：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x208。
// 名称：SSL_CTX_dane_clear_flags
// 地址：0x33270
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_dane_clear_flags(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x208) = *(uint *)(param_1 + 0x208) & ~param_2;
  return;
}
