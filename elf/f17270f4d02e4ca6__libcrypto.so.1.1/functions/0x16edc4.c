// 功能：将 param_2 写入 param_1 偏移 0x7c 处的字段。
// 名称：X509_set_proxy_pathlen
// 地址：0x16edc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_set_proxy_pathlen(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return;
}
