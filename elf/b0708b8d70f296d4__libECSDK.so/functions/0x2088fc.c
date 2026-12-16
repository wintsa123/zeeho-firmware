// 功能：实现 ECDSA_get_default_method：查询、读取或获取所需数据；调用 ECDSA_OpenSSL，操作全局量 DAT_00372d4c，根据条件分支处理，返回处理结果。
// 名称：ECDSA_get_default_method
// 地址：0x2088fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ECDSA_METHOD * ECDSA_get_default_method(void)

{
  if (DAT_00372d4c == (ECDSA_METHOD *)0x0) {
    DAT_00372d4c = ECDSA_OpenSSL();
    return DAT_00372d4c;
  }
  return DAT_00372d4c;
}
