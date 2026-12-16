// 功能：实现 X509_get_default_cert_file：查询、读取或获取所需数据；使用字符串 "/home/l.wang/prebuilt_1118/prebuiltsrc/thirdp…"，返回处理结果。
// 名称：X509_get_default_cert_file
// 地址：0x15b35c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * X509_get_default_cert_file(void)

{
  return
  "/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/openssl-1.1.1/_install/usr/local/ssl/cert.pem";
}
