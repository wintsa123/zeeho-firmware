// 功能：实现 mbedtls_ssl_get_version：查询、读取或获取所需数据；调用 unknown，使用字符串 "SSLv3.0"，按多分支选择处理路径，读写参数对象字段。
// 名称：mbedtls_ssl_get_version
// 地址：0x273e8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

char * mbedtls_ssl_get_version(int *param_1)

{
  int iVar1;

  iVar1 = param_1[3];
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e)) {
    switch(iVar1) {
    case 0:
      return "SSLv3.0";
    case 1:
      return "TLSv1.0";
    case 2:
      return "TLSv1.1";
    case 3:
      return "TLSv1.2";
    default:
      return "unknown";
    }
  }
  if (iVar1 == 2) {
    return "DTLSv1.0";
  }
  if (iVar1 == 3) {
    return "DTLSv1.2";
  }
  return "unknown (DTLS)";
}
