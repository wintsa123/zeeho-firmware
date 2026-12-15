// 功能：实现 AES_options：处理相关业务逻辑；调用 aes，使用字符串 "aes(partial)"，返回处理结果。
// 名称：AES_options
// 地址：0x62344
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * AES_options(void)

{
  return "aes(partial)";
}
