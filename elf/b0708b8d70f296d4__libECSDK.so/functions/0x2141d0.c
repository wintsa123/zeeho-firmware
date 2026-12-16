// 功能：实现 X509_get_default_cert_dir：查询、读取或获取所需数据；使用字符串 "/home/like/workspace/cross/toolchain_armv7/bu…"，返回处理结果。
// 名称：X509_get_default_cert_dir
// 地址：0x2141d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * X509_get_default_cert_dir(void)

{
  return
  "/home/like/workspace/cross/toolchain_armv7/build-dir/openssl-OpenSSL_1_0_2u/../openssl/ssl/certs"
  ;
}
